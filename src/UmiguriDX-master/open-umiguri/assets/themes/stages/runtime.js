;(function () {
  "use strict";
  if (typeof window === "undefined" || window.__umgStageBgInstalled) return;
  window.__umgStageBgInstalled = true;

  var NAV = typeof navigator !== "undefined" ? navigator : {};
  var IS_ANDROID = /Android/i.test(String(NAV.userAgent || ""));
  var UMG_ORIGIN = IS_ANDROID ? "http://umg.localhost" : "umg://localhost";
  var T_BOOT = Date.now();
  var RAW_FETCH = typeof window.fetch === "function" ? window.fetch.bind(window) : null;

  // =========================================================================
  // Shared Helpers
  // =========================================================================
  function isPlainObj(o) {
    return !!(o && typeof o === "object" && !Array.isArray(o));
  }
  function decodeUtf8(u8) {
    if (typeof TextDecoder === "function") return new TextDecoder("utf-8", { ignoreBOM: true }).decode(u8);
    var out = "";
    for (var i = 0; i < u8.length; i++) out += String.fromCharCode(u8[i]);
    try { return decodeURIComponent(escape(out)); } catch (_) { return out; }
  }
  function encodeUtf8(str) {
    if (typeof TextEncoder === "function") return new TextEncoder().encode(str);
    var s = unescape(encodeURIComponent(str));
    var out = new Uint8Array(s.length);
    for (var i = 0; i < s.length; i++) out[i] = s.charCodeAt(i);
    return out;
  }
  function getUrlPath(raw) {
    try {
      var s = typeof raw === "string" ? raw : (raw && raw.url ? raw.url : String(raw || ""));
      return new URL(s, "http://umg.localhost").pathname || "";
    } catch (_) {
      return String(raw || "");
    }
  }
  function readLs(k) {
    try { return window.localStorage && window.localStorage.getItem ? window.localStorage.getItem(k) : null; } catch (_) { return null; }
  }
  function writeLs(k, v) {
    try { if (window.localStorage && window.localStorage.setItem) window.localStorage.setItem(k, v); } catch (_) {}
  }
  function isPlaying() {
    try { return !!(window.__umgGameState && window.__umgGameState.playing === true); } catch (_) { return false; }
  }
  function isCatalogBuild() {
    try {
      var sc = window.__umgModStartupCache;
      if (sc && typeof sc.getStats === "function") return !!sc.getStats().catalogBuildActive;
    } catch (_) {}
    return false;
  }

  // =========================================================================
  // Module A — Profile / Options Extras Persistence (depth 4)
  // =========================================================================
  var PF_KEY = "umg_profile_extras_v2";
  var PF_LEGACY_KEY = "umg_profile_extras_v1";
  var PF_SKIP = {
    token: 1, accessToken: 1, refreshToken: 1, session: 1, sessionId: 1,
    accessCode: 1, aimeId: 1, cardId: 1, luid: 1, password: 1, secret: 1,
    sig: 1, signature: 1, nonce: 1, timestamp: 1, ts: 1, version: 1,
    clientVersion: 1, id: 1, userId: 1, uid: 1, playerId: 1,
    status: 1, result: 1, ok: 1, error: 1, message: 1
  };
  var lastProfScope = "default";
  var lastSrvSnap = { profile: {}, options: {} };
  var lastPreviewedFrameId = "";
  var lastFramePreviewAt = 0;
  var frameVisitedInUb = false;
  var dumpedPfKeys = {};
  var FRAME_URL_RE = /\/frames\/([^/?#]+)\//i;
  var LEAVE_UB_BGM_RE = /\/sounds\/ui\/(MusicSelect|EntryBGM|PlayResultBGM3)\.(mp3|wav)$/i;
  var PF_OTHER_KEYS = /^(?:result|targetVersion|termsAgreed|playerName|playerLevel|playerRating|playerMaxRating|chara|title|nameplate|voice|skill|chat|bubble|playCount|lastPlay|music|course|record|score|optionPreset|scrollSpeed|mirror|jdg|show|speed|vol|bgm|se|sound|audio|track|sort|filter|fav|friend|team|class|rank|coin|credit|point|ticket|peng|avatar|map|statue|trophy|login)/i;

  function noteFramePath(pth) {
    var m = String(pth || "").match(FRAME_URL_RE);
    if (m && m[1]) {
      lastPreviewedFrameId = m[1];
      lastFramePreviewAt = Date.now();
      if (Date.now() - T_BOOT > 15000) frameVisitedInUb = true;
      return;
    }
    if (frameVisitedInUb && lastPreviewedFrameId && LEAVE_UB_BGM_RE.test(String(pth || ""))) {
      savePersistedFrame(lastPreviewedFrameId, "leave-ub");
      frameVisitedInUb = false;
    }
  }
  function isFrameKey(k) {
    return /frame|gauge|hud/i.test(String(k || ""));
  }
  function isFrameVal(v) {
    if (typeof v !== "string" || !v) return false;
    if (/(?:chuni_fr_|\/frames\/|\bframe_\d|\bfr_\d)/i.test(v)) return true;
    return !!(lastPreviewedFrameId && v.indexOf(lastPreviewedFrameId) !== -1);
  }
  function tryParseJsonObj(v) {
    if (typeof v !== "string") return null;
    var t = v.trim();
    if (t.length < 2 || t.charAt(0) !== "{" || t.charAt(t.length - 1) !== "}") return null;
    try {
      var o = JSON.parse(t);
      return isPlainObj(o) ? o : null;
    } catch (_) {
      return null;
    }
  }
  function dumpPfKeysOnce(op, kind, obj) {
    var tag = op + ":" + kind;
    if (dumpedPfKeys[tag] || !isPlainObj(obj)) return;
    dumpedPfKeys[tag] = 1;
    var keys = Object.keys(obj);
    var chunks = [];
    var cur = "";
    for (var i = 0; i < keys.length; i++) {
      var add = cur ? (cur + "," + keys[i]) : keys[i];
      if (cur && add.length > 76) {
        chunks.push(cur);
        cur = keys[i];
      } else {
        cur = add;
      }
    }
    if (cur) chunks.push(cur);
    for (var ci = 0; ci < chunks.length; ci++) {
      try { console.log("[umg][pf-k] " + op + " " + kind + " " + (ci + 1) + "/" + chunks.length + ": " + chunks[ci]); } catch (_) {}
    }
  }
  function readPfStore() {
    var base = { profile: {}, options: {}, frameKeys: { profile: {}, options: {} } };
    try {
      var raw = readLs(PF_KEY);
      if (raw) {
        var o = JSON.parse(raw);
        if (isPlainObj(o)) {
          if (isPlainObj(o.profile)) base.profile = o.profile;
          if (isPlainObj(o.options)) base.options = o.options;
          if (isPlainObj(o.frameKeys)) {
            if (isPlainObj(o.frameKeys.profile)) base.frameKeys.profile = o.frameKeys.profile;
            if (isPlainObj(o.frameKeys.options)) base.frameKeys.options = o.frameKeys.options;
          }
          return base;
        }
      }
      var leg = readLs(PF_LEGACY_KEY);
      if (leg) {
        var lo = JSON.parse(leg);
        if (isPlainObj(lo)) base.profile = lo;
      }
    } catch (_) {}
    return base;
  }
  function writePfStore(st) {
    try { writeLs(PF_KEY, JSON.stringify(st)); } catch (_) {}
  }
  function matchPfEndpoint(pth) {
    var m = String(pth || "").match(/^\/1\/(?:hitomiri|umiguri)\/(get|set)(Profile|Options)$/i);
    if (!m) return null;
    return { op: m[1].toLowerCase(), kind: m[2].toLowerCase() };
  }
  function unwrapPfRoot(o) {
    if (!isPlainObj(o)) return null;
    if (isPlainObj(o.profile)) return o.profile;
    if (isPlainObj(o.options)) return o.options;
    if (isPlainObj(o.data)) return o.data;
    return o;
  }
  function getPfScope(o) {
    var d = unwrapPfRoot(o);
    var ks = ["id", "userId", "playerId", "uid", "aimeId", "cardId"];
    for (var i = 0; i < ks.length; i++) {
      var k = ks[i];
      var v = o ? o[k] : undefined;
      if (v === undefined || v === null || v === "") v = d ? d[k] : undefined;
      if ((typeof v === "string" || typeof v === "number") && String(v) !== "") return String(v);
    }
    return "";
  }
  function snapObj(o, depth) {
    var s = {};
    for (var k in o) {
      if (!Object.prototype.hasOwnProperty.call(o, k)) continue;
      var v = o[k];
      s[k] = (depth < 4 && isPlainObj(v)) ? snapObj(v, depth + 1) : v;
    }
    return s;
  }
  function captureExtras(src, srv, out, fKeys, pfx, depth) {
    var cap = [];
    var inFrameWin = lastFramePreviewAt > 0 && (Date.now() - lastFramePreviewAt < 180000);
    for (var k in src) {
      if (!Object.prototype.hasOwnProperty.call(src, k) || PF_SKIP[k]) continue;
      var v = src[k];
      if (v === undefined) continue;
      var pathKey = pfx ? (pfx + "." + k) : k;
      if (isPlainObj(v) && depth < 4) {
        if (srv && !(k in srv)) {
          out[k] = v;
          cap.push(pathKey);
        } else {
          var sub = isPlainObj(out[k]) ? out[k] : {};
          var srvSub = (srv && isPlainObj(srv[k])) ? srv[k] : null;
          var sk = captureExtras(v, srvSub, sub, fKeys, pathKey, depth + 1);
          if (sk.length > 0) {
            out[k] = sub;
            for (var si = 0; si < sk.length; si++) cap.push(sk[si]);
          }
        }
      } else {
        var jsonSub = depth < 4 ? tryParseJsonObj(v) : null;
        if (jsonSub) {
          var srvJsonSub = (srv && (k in srv)) ? tryParseJsonObj(srv[k]) : null;
          var savedJsonSub = isPlainObj(out[k]) ? out[k] : tryParseJsonObj(out[k]);
          if (!savedJsonSub) savedJsonSub = {};
          var jsk = captureExtras(jsonSub, srvJsonSub, savedJsonSub, fKeys, pathKey, depth + 1);
          if (jsk.length > 0) {
            out[k] = JSON.stringify(savedJsonSub);
            fKeys[pathKey] = 2;
            for (var ji = 0; ji < jsk.length; ji++) cap.push(jsk[ji]);
          }
          continue;
        }
        var valIsFrame = isFrameVal(v);
        var changedAfterFrame = inFrameWin && srv && (k in srv) && srv[k] !== v &&
          (typeof v === "string" || typeof v === "number") && !PF_OTHER_KEYS.test(k);
        if (valIsFrame || changedAfterFrame) fKeys[pathKey] = 1;
        var keyIsFrame = isFrameKey(k) || !!fKeys[pathKey];
        if (keyIsFrame || valIsFrame || changedAfterFrame || (srv && (!(k in srv) || srv[k] === null || srv[k] === undefined))) {
          out[k] = v;
          cap.push(pathKey);
        }
      }
    }
    return cap;
  }
  function applyExtras(dst, saved, fKeys, pfx, depth) {
    var app = [];
    for (var k in saved) {
      if (!Object.prototype.hasOwnProperty.call(saved, k) || PF_SKIP[k]) continue;
      var v = saved[k];
      if (v === undefined) continue;
      var pathKey = pfx ? (pfx + "." + k) : k;
      if (isPlainObj(v) && depth < 4) {
        if (isPlainObj(dst[k])) {
          var sk = applyExtras(dst[k], v, fKeys, pathKey, depth + 1);
          for (var si = 0; si < sk.length; si++) app.push(sk[si]);
        } else if (!(k in dst) || dst[k] === null || dst[k] === undefined) {
          dst[k] = v;
          app.push(pathKey);
        }
      } else if (fKeys && fKeys[pathKey] === 2 && depth < 4) {
        var savedJson = tryParseJsonObj(v);
        var dstJson = tryParseJsonObj(dst[k]);
        if (savedJson && dstJson) {
          var jsk = applyExtras(dstJson, savedJson, fKeys, pathKey, depth + 1);
          if (jsk.length > 0) {
            dst[k] = JSON.stringify(dstJson);
            for (var ji = 0; ji < jsk.length; ji++) app.push(jsk[ji]);
          }
        } else if (savedJson && (!(k in dst) || dst[k] === null || dst[k] === undefined || dst[k] === "")) {
          dst[k] = v;
          app.push(pathKey);
        }
      } else {
        var forceFrame = isFrameKey(k) || isFrameVal(v) || !!(fKeys && fKeys[pathKey]);
        if (forceFrame || !(k in dst) || dst[k] === null || dst[k] === undefined || dst[k] === "") {
          dst[k] = v;
          app.push(pathKey);
        }
      }
    }
    return app;
  }
  function readBodyText(origInput, init) {
    try {
      var body = init && init.body !== undefined ? init.body : undefined;
      if (typeof body === "string") return Promise.resolve({ text: body, kind: "str" });
      if (body instanceof Uint8Array) return Promise.resolve({ text: decodeUtf8(body), kind: "u8" });
      if (typeof ArrayBuffer !== "undefined" && ArrayBuffer.isView && ArrayBuffer.isView(body)) {
        return Promise.resolve({ text: decodeUtf8(new Uint8Array(body.buffer, body.byteOffset, body.byteLength)), kind: "view" });
      }
      if (typeof ArrayBuffer !== "undefined" && body instanceof ArrayBuffer) {
        return Promise.resolve({ text: decodeUtf8(new Uint8Array(body)), kind: "ab" });
      }
      if (typeof URLSearchParams !== "undefined" && body instanceof URLSearchParams) {
        return Promise.resolve({ text: body.toString(), kind: "usp" });
      }
      if (typeof Blob !== "undefined" && body instanceof Blob && typeof body.text === "function") {
        return body.text().then(function (t) { return { text: t, kind: "blob" }; }).catch(function () { return { text: "", kind: "blob-err" }; });
      }
      if (typeof Request !== "undefined" && origInput instanceof Request && typeof origInput.clone === "function") {
        return origInput.clone().text().then(function (t) { return { text: t, kind: "req" }; }).catch(function () { return { text: "", kind: "req-err" }; });
      }
      return Promise.resolve({ text: "", kind: body === undefined ? "none" : typeof body });
    } catch (_) {
      return Promise.resolve({ text: "", kind: "err" });
    }
  }
  function parseBodyJson(rawText, kind) {
    if (!rawText) return null;
    try {
      var j = JSON.parse(rawText);
      if (isPlainObj(j)) return j;
    } catch (_) {}
    if (kind === "usp" || rawText.indexOf("=") !== -1) {
      try {
        var sp = new URLSearchParams(rawText);
        var out = {};
        var any = false;
        sp.forEach(function (val, key) {
          any = true;
          try { out[key] = JSON.parse(val); } catch (_) { out[key] = val; }
        });
        if (any) return out;
      } catch (_) {}
    }
    return null;
  }
  function collectDiffKeys(src, srv, pfx, depth, out) {
    if (!isPlainObj(src) || !isPlainObj(srv)) return out;
    for (var k in src) {
      if (!Object.prototype.hasOwnProperty.call(src, k) || PF_SKIP[k]) continue;
      var v = src[k];
      if (v === undefined) continue;
      var pathKey = pfx ? (pfx + "." + k) : k;
      if (isPlainObj(v) && depth < 4) {
        if (!(k in srv) || !isPlainObj(srv[k])) out.push(pathKey);
        else collectDiffKeys(v, srv[k], pathKey, depth + 1, out);
      } else if (!(k in srv) || srv[k] !== v) {
        out.push(pathKey);
      }
    }
    return out;
  }
  function getValByPath(obj, pth) {
    var parts = String(pth || "").split(".");
    var cur = obj;
    for (var i = 0; i < parts.length; i++) {
      if (!isPlainObj(cur)) {
        cur = tryParseJsonObj(cur);
        if (!cur) return undefined;
      }
      cur = cur[parts[i]];
    }
    return cur;
  }
  function handlePfSet(ep, origInput, init) {
    if (frameVisitedInUb && lastPreviewedFrameId) {
      savePersistedFrame(lastPreviewedFrameId, "pf-set");
      frameVisitedInUb = false;
    }
    readBodyText(origInput, init).then(function (bi) {
      var req = parseBodyJson(bi.text, bi.kind);
      if (!req) {
        try { console.log("[umg][pf-dbg] set " + ep.kind + " body=" + bi.kind + " unparsed len=" + (bi.text ? bi.text.length : 0)); } catch (_) {}
        return;
      }
      var scope = getPfScope(req) || lastProfScope || "default";
      var src = unwrapPfRoot(req);
      if (!src) return;
      dumpPfKeysOnce("set", ep.kind, src);
      var st = readPfStore();
      var bucket = st[ep.kind];
      var fBucket = st.frameKeys[ep.kind];
      var saved = isPlainObj(bucket[scope]) ? bucket[scope] : {};
      var fKeys = isPlainObj(fBucket[scope]) ? fBucket[scope] : {};
      var srv = lastSrvSnap[ep.kind][scope] || null;
      var cap = captureExtras(src, srv, saved, fKeys, "", 0);
      var diff = srv ? collectDiffKeys(src, srv, "", 0, []) : [];
      if (cap.length > 0) {
        bucket[scope] = saved;
        fBucket[scope] = fKeys;
        writePfStore(st);
      }
      try {
        console.log("[umg][pf-dbg] set " + ep.kind + " saved=[" + cap.join(",") + "] diff=[" + diff.join(",") + "]");
      } catch (_) {}
      if (diff.length > 0) {
        var dv = "";
        for (var di = 0; di < diff.length; di++) {
          var dk = diff[di];
          var val = getValByPath(src, dk);
          var vs = typeof val === "string" ? val : JSON.stringify(val);
          if (vs && vs.length > 24) vs = vs.slice(0, 24) + "..";
          var part = (dv ? " " : "") + dk + "=" + vs;
          if (dv.length + part.length > 88) break;
          dv += part;
        }
        try { console.log("[umg][pf-dv] " + ep.kind + " " + dv); } catch (_) {}
      }
    });
  }
  function handlePfGet(ep, res) {
    if (!res || !res.ok || typeof res.clone !== "function") return res;
    return res.clone().text().then(function (txt) {
      try {
        var obj = JSON.parse(txt);
        if (!isPlainObj(obj)) return res;
        var scope = getPfScope(obj) || lastProfScope || "default";
        lastProfScope = scope;
        var dst = unwrapPfRoot(obj);
        if (!dst) return res;
        dumpPfKeysOnce("get", ep.kind, dst);
        lastSrvSnap[ep.kind][scope] = snapObj(dst, 0);
        var st = readPfStore();
        var bucket = st[ep.kind];
        var fBucket = st.frameKeys[ep.kind];
        var saved = bucket[scope] || (scope !== "default" ? bucket["default"] : null);
        var fKeys = fBucket[scope] || (scope !== "default" ? fBucket["default"] : null) || {};
        var restored = [];
        if (isPlainObj(saved)) {
          restored = applyExtras(dst, saved, fKeys, "", 0);
        }
        try {
          console.log("[umg][pf-dbg] get " + ep.kind + " restored=[" + restored.join(",") + "]");
        } catch (_) {}
        if (restored.length === 0) return res;
        var outText = JSON.stringify(obj);
        if (typeof Response === "function") {
          var h = new Headers(res.headers);
          h.delete("content-length");
          h.delete("content-encoding");
          if (!h.has("content-type")) h.set("content-type", "application/json");
          return new Response(outText, { status: res.status, statusText: res.statusText, headers: h });
        }
        return {
          ok: res.ok,
          status: res.status,
          statusText: res.statusText,
          headers: res.headers,
          text: function () { return Promise.resolve(outText); },
          json: function () { return Promise.resolve(JSON.parse(outText)); },
          clone: function () { return this; }
        };
      } catch (_) {
        return res;
      }
    });
  }

  // Passive ENTER listener for FRAMES save (NEVER swallows or prevents default)
  var ENTER_KEYS = { g: 1, "7": 1, h: 1, "8": 1, i: 1, "9": 1, j: 1, ";": 1, enter: 1, " ": 1 };
  function onPassiveKey(e) {
    if (!frameVisitedInUb || isPlaying() || !e || e.repeat) return;
    if (!lastPreviewedFrameId || Date.now() - lastFramePreviewAt >= 120000) return;
    var k = String(e.key || "").toLowerCase();
    var kc = e.keyCode | 0;
    if (ENTER_KEYS[k] || kc === 13 || kc === 32) {
      savePersistedFrame(lastPreviewedFrameId, "enter");
    }
  }
  if (typeof window.addEventListener === "function") {
    window.addEventListener("keydown", onPassiveKey, { capture: true, passive: true });
  }

  // =========================================================================
  // Module B — Zero-Scan Direct Stage Backgrounds + Live WebGL Swap + Settings Card
  // =========================================================================
  var CFG_KEY = "umg_stage_bg_cfg_v3";
  var CFG_V2_KEY = "umg_stage_bg_cfg_v2";
  var CFG_V1_KEY = "umg_stage_bg_cfg_v1";
  var CARD_ID = "umg_settings_stage_bg_card";
  var SUMMARY_ID = "umg_settings_visual_summary";
  var MODAL_ID = "umg_visual_picker_modal";
  var MODAL_STYLE_ID = "umg_visual_picker_style";
  var VIRT_RE = /__umg_stage_(\d+)\.jpg(?:[?#].*)?$/i;
  var VIRT_PATH_RE = /__umg_stage_(\d+)\.jpg$/i;
  var STAGE_ASSET_RE = /\/themes\/stages\/st_\d+\.jpg/i;
  var UGC_PATH_RE = /\/music\/.*\.ugc$/i;

  var INDEX_DATA = null;
  var INDEX_PROMISE = null;
  var STAGE_LIST = [];

  var activeStageBgGl = null;
  var liveSwapSeq = 0;
  var lastStageDrawAt = 0;
  var lastStageRewriteAt = 0;

  function loadCfg() {
    var d = { stageId: "" };
    try {
      var raw = readLs(CFG_KEY);
      if (raw) {
        var o = JSON.parse(raw);
        if (isPlainObj(o) && typeof o.stageId === "string" && (o.stageId === "" || /^\d+$/.test(o.stageId))) {
          d.stageId = o.stageId;
        }
        return d;
      }
      var leg = readLs(CFG_V2_KEY) || readLs(CFG_V1_KEY);
      if (leg) {
        var lo = JSON.parse(leg);
        if (isPlainObj(lo) && lo.mode === "fixed" && lo.fixedId !== undefined && /^\d+$/.test(String(lo.fixedId))) {
          d.stageId = String(lo.fixedId);
        }
      }
      writeLs(CFG_KEY, JSON.stringify(d));
    } catch (_) {}
    return d;
  }
  var CFG = loadCfg();
  try { console.log("[umg][stage-bg] init stageId=" + (CFG.stageId || "off") + " origin=" + UMG_ORIGIN); } catch (_) {}

  function saveCfg() {
    writeLs(CFG_KEY, JSON.stringify(CFG));
  }

  function ensureIndex() {
    if (INDEX_DATA) return Promise.resolve(INDEX_DATA);
    if (INDEX_PROMISE) return INDEX_PROMISE;
    if (!RAW_FETCH) return Promise.resolve(null);
    INDEX_PROMISE = Promise.resolve(RAW_FETCH(UMG_ORIGIN + "/themes/stages/index.json", { cache: "no-store" }))
      .then(function (r) { return r && r.ok ? r.json() : null; })
      .then(function (j) {
        if (j && typeof j === "object" && Array.isArray(j.stages)) {
          INDEX_DATA = j;
          STAGE_LIST = j.stages.slice();
        }
        INDEX_PROMISE = null;
        return INDEX_DATA;
      })
      .catch(function () {
        INDEX_PROMISE = null;
        return null;
      });
    return INDEX_PROMISE;
  }

  function rewriteVirtualStageUrl(rawUrl, via) {
    if (typeof rawUrl !== "string") return rawUrl;
    var m = rawUrl.match(VIRT_RE);
    if (!m) return rawUrl;
    var targetId = CFG.stageId || m[1];
    lastStageRewriteAt = Date.now();
    try { console.log("[umg][stage-bg] rw(" + (via || "?") + ") -> st_" + targetId + ".jpg"); } catch (_) {}
    return UMG_ORIGIN + "/themes/stages/st_" + targetId + ".jpg";
  }

  function injectBgImgToUgcText(text, stageId) {
    if (typeof text !== "string" || !text || !stageId) return text;
    var bom = "";
    var body = text;
    if (body.charCodeAt(0) === 0xfeff) {
      bom = "\ufeff";
      body = body.slice(1);
    }
    body = body.replace(/^@(?:BGIMG|BGIMAGE|BGSCENE)\b[^\r\n]*\r?\n?/gim, "");
    var eol = body.indexOf("\r\n") !== -1 ? "\r\n" : "\n";
    var tag = "@BGIMG\t__umg_stage_" + stageId + ".jpg" + eol;
    var firstAt = body.match(/^@[^\r\n]*\r?\n/m);
    if (firstAt && firstAt.index !== undefined) {
      var pos = firstAt.index + firstAt[0].length;
      return bom + body.slice(0, pos) + tag + body.slice(pos);
    }
    return bom + tag + body;
  }

  // Resolution-aware stage upload (bypasses LOW_MEM_GL_SHIM 640x360 halving via __umgStageFullRes)
  var stageScaleCvs = null;
  var stageScaleCtx = null;

  function getConfiguredStageDims() {
    try {
      var dc = window.__umgDisplayControl;
      if (dc && typeof dc.getConfig === "function") {
        var c = dc.getConfig();
        var m = c && typeof c.resolution === "string" ? c.resolution.match(/^(\d+)x(\d+)$/) : null;
        if (m) {
          var rw = Number(m[1]), rh = Number(m[2]);
          if (rw >= 320 && rh >= 180) return { w: rw, h: rh };
        }
      }
    } catch (_) {}
    return { w: 1280, h: 720 };
  }

  function prepareStageUploadSource(img) {
    if (!img || typeof img !== "object") return img;
    try {
      var iw = Number(img.naturalWidth || img.width || 0);
      var ih = Number(img.naturalHeight || img.height || 0);
      var res = getConfiguredStageDims();
      var tw = Math.min(iw || 1280, res.w);
      var th = Math.min(ih || 720, res.h);
      if (iw > 0 && ih > 0 && (tw < iw || th < ih) && typeof document !== "undefined" && document.createElement) {
        if (!stageScaleCvs) {
          stageScaleCvs = document.createElement("canvas");
          stageScaleCtx = stageScaleCvs && typeof stageScaleCvs.getContext === "function" ? stageScaleCvs.getContext("2d") : null;
        }
        if (stageScaleCvs && stageScaleCtx && typeof stageScaleCtx.drawImage === "function") {
          stageScaleCvs.width = tw;
          stageScaleCvs.height = th;
          stageScaleCtx.drawImage(img, 0, 0, tw, th);
          stageScaleCvs.__umgStageFullRes = true;
          return stageScaleCvs;
        }
      }
    } catch (_) {}
    try { img.__umgStageFullRes = true; } catch (_) {}
    return img;
  }

  // Track offscreen 2D canvases that receive st_*.jpg via drawImage (UMIGURI uploads CANVAS, not IMG, to WebGL)
  function installStageCanvasHook() {
    if (typeof window.CanvasRenderingContext2D !== "function") return;
    var proto = window.CanvasRenderingContext2D.prototype;
    if (!proto || proto.__umgStageDrawHook || typeof proto.drawImage !== "function") return;
    proto.__umgStageDrawHook = true;
    var origDraw = proto.drawImage;
    proto.drawImage = function (src) {
      try {
        if (src && typeof src === "object" && (src.__umgStageCanvas === true || (typeof src.src === "string" && STAGE_ASSET_RE.test(src.src)))) {
          if (this && this.canvas) {
            this.canvas.__umgStageCanvas = true;
            this.canvas.__umgStageSrc = src.__umgStageSrc || src.src || "";
          }
          lastStageDrawAt = Date.now();
        }
      } catch (_) {}
      return origDraw.apply(this, arguments);
    };
  }
  installStageCanvasHook();

  // Live instant mid-song WebGL texture swap
  function installStageLiveGl(Ctor) {
    if (typeof Ctor !== "function" || !Ctor.prototype || Ctor.prototype.__umgStageLiveGl) return;
    var proto = Ctor.prototype;
    if (typeof proto.texImage2D !== "function") return;
    proto.__umgStageLiveGl = true;
    var origTex2d = proto.texImage2D;
    proto.texImage2D = function () {
      var args = arguments;
      try {
        var srcIdx = args.length === 6 ? 5 : (args.length >= 9 ? 8 : -1);
        var src = srcIdx >= 0 ? args[srcIdx] : null;
        if (src && typeof src === "object") {
          var via = "";
          if (src.__umgStageCanvas === true) via = "canvas";
          else if (typeof src.src === "string" && STAGE_ASSET_RE.test(src.src)) via = "img";
          else if (
            String(src.tagName || "").toUpperCase() === "CANVAS" &&
            Number(src.width) === 1920 &&
            Number(src.height) === 1080 &&
            (Date.now() - Math.max(lastStageDrawAt, lastStageRewriteAt) < 8000)
          ) {
            via = "heur";
          }
          if (via) {
            var tex = typeof this.getParameter === "function" ? this.getParameter(this.TEXTURE_BINDING_2D) : null;
            var flipY = typeof this.getParameter === "function" ? !!this.getParameter(this.UNPACK_FLIP_Y_WEBGL) : false;
            var sw = Number(src.naturalWidth || src.width || 1920);
            var sh = Number(src.naturalHeight || src.height || 1080);
            if (tex) {
              activeStageBgGl = { gl: this, tex: tex, origTex2d: origTex2d, flipY: flipY, w: sw, h: sh };
              try { console.log("[umg][stage-bg] captured-gl " + sw + "x" + sh + " via=" + via); } catch (_) {}
            }
            var prepared = prepareStageUploadSource(src);
            if (prepared !== src) {
              var copy = [].slice.call(args);
              copy[srcIdx] = prepared;
              args = copy;
            }
          }
        }
      } catch (_) {}
      return origTex2d.apply(this, args);
    };
    if (typeof proto.deleteTexture === "function") {
      var origDel = proto.deleteTexture;
      proto.deleteTexture = function (tex) {
        if (activeStageBgGl && tex && tex === activeStageBgGl.tex) {
          activeStageBgGl = null;
        }
        return origDel.apply(this, arguments);
      };
    }
  }
  installStageLiveGl(window.WebGLRenderingContext);
  installStageLiveGl(window.WebGL2RenderingContext);

  function liveSwapStageBg(stageId) {
    var seq = ++liveSwapSeq;
    var sid = String(stageId || "");
    if (!activeStageBgGl || !activeStageBgGl.gl || !activeStageBgGl.tex) return false;
    var ctx = activeStageBgGl;
    var gl = ctx.gl;
    try {
      if (typeof gl.isContextLost === "function" && gl.isContextLost()) {
        activeStageBgGl = null;
        return false;
      }
    } catch (_) { return false; }
    if (sid === "") {
      try {
        var cPrevTex = null;
        var cPrevFlip = false;
        var cHadFlip = false;
        if (typeof gl.getParameter === "function") {
          try { cPrevTex = gl.getParameter(gl.TEXTURE_BINDING_2D); } catch (_) {}
          try {
            cPrevFlip = gl.getParameter(gl.UNPACK_FLIP_Y_WEBGL);
            cHadFlip = true;
          } catch (_) {}
        }
        try {
          if (typeof gl.bindTexture === "function") gl.bindTexture(gl.TEXTURE_2D, ctx.tex);
          if (cHadFlip && typeof gl.pixelStorei === "function") gl.pixelStorei(gl.UNPACK_FLIP_Y_WEBGL, !!ctx.flipY);
          ctx.origTex2d.call(gl, gl.TEXTURE_2D, 0, gl.RGBA, 1, 1, 0, gl.RGBA, gl.UNSIGNED_BYTE, new Uint8Array([0, 0, 0, 0]));
          try { console.log("[umg][stage-bg] live-clear"); } catch (_) {}
        } finally {
          if (cHadFlip && typeof gl.pixelStorei === "function") {
            try { gl.pixelStorei(gl.UNPACK_FLIP_Y_WEBGL, cPrevFlip); } catch (_) {}
          }
          if (typeof gl.bindTexture === "function") {
            try { gl.bindTexture(gl.TEXTURE_2D, cPrevTex); } catch (_) {}
          }
        }
        return true;
      } catch (_) {
        return false;
      }
    }
    if (typeof window.Image !== "function") return false;
    var img = new window.Image();
    try { img.crossOrigin = "anonymous"; } catch (_) {}
    img.onload = function () {
      if (seq !== liveSwapSeq || !activeStageBgGl || activeStageBgGl.tex !== ctx.tex) return;
      try {
        if (typeof gl.isContextLost === "function" && gl.isContextLost()) {
          activeStageBgGl = null;
          return;
        }
        var prevTex = null;
        var prevFlip = false;
        var hadFlip = false;
        if (typeof gl.getParameter === "function") {
          try { prevTex = gl.getParameter(gl.TEXTURE_BINDING_2D); } catch (_) {}
          try {
            prevFlip = gl.getParameter(gl.UNPACK_FLIP_Y_WEBGL);
            hadFlip = true;
          } catch (_) {}
        }
        try {
          if (typeof gl.bindTexture === "function") gl.bindTexture(gl.TEXTURE_2D, ctx.tex);
          if (hadFlip && typeof gl.pixelStorei === "function") gl.pixelStorei(gl.UNPACK_FLIP_Y_WEBGL, !!ctx.flipY);
          var uploadSrc = prepareStageUploadSource(img);
          ctx.origTex2d.call(gl, gl.TEXTURE_2D, 0, gl.RGBA, gl.RGBA, gl.UNSIGNED_BYTE, uploadSrc);
          try { console.log("[umg][stage-bg] live-swap -> st_" + sid + ".jpg"); } catch (_) {}
        } finally {
          if (hadFlip && typeof gl.pixelStorei === "function") {
            try { gl.pixelStorei(gl.UNPACK_FLIP_Y_WEBGL, prevFlip); } catch (_) {}
          }
          if (typeof gl.bindTexture === "function") {
            try { gl.bindTexture(gl.TEXTURE_2D, prevTex); } catch (_) {}
          }
        }
      } catch (_) {}
    };
    img.src = UMG_ORIGIN + "/themes/stages/st_" + sid + ".jpg";
    return true;
  }

  function applyStageId(nextId) {
    var s = nextId === undefined || nextId === null ? "" : String(nextId).trim();
    if (s !== "" && !/^\d+$/.test(s)) s = "";
    CFG.stageId = s;
    saveCfg();
    liveSwapStageBg(s);
    return CFG.stageId;
  }

  // Compact Native Settings Drawer Launcher Card (opens unified STAGES & FRAMES modal)
  function findStageLabel(sid) {
    if (!sid) return "原版預設背景";
    for (var i = 0; i < STAGE_LIST.length; i++) {
      if (String(STAGE_LIST[i].id) === String(sid)) {
        return (STAGE_LIST[i].name || ("Stage " + sid)) + " (#" + sid + ")";
      }
    }
    return "Stage #" + sid;
  }

  function findFrameLabel(fid) {
    if (!fid) return "預設邊框";
    for (var i = 0; i < FRAME_LIST.length; i++) {
      if (String(FRAME_LIST[i].id) === String(fid)) {
        var nm = FRAME_LIST[i].name;
        return (nm && nm !== fid) ? (nm + " (" + fid + ")") : fid;
      }
    }
    return fid;
  }

  function formatVisualSummary() {
    return "目前背景：" + findStageLabel(CFG.stageId) + " ｜ 目前邊框：" + findFrameLabel(savedFrameId);
  }

  function updateSettingsSummary() {
    if (typeof document === "undefined" || !document.getElementById) return;
    var el = document.getElementById(SUMMARY_ID);
    if (el) el.textContent = formatVisualSummary();
    var sub = document.getElementById(MODAL_ID + "_sub");
    if (sub) sub.textContent = formatVisualSummary() + "（免重開即時生效）";
  }

  var SERVER_CARD_ID = "umg_settings_server_card";
  var SERVER_STATUS_ID = "umg_settings_server_status";
  var SERVER_FILE_PATH = "/config/umg_server_local.json";
  var SERVER_LS_KEY = "umg_server_url_v1";
  var DEFAULT_SERVER_FALLBACKS = [
    { id: "hitomiri", name: "HITOMIRI（預設）", url: "https://net.myumi.mapleshuzuko.site" },
    { id: "wifi89", name: "wifi89 伺服器", url: "https://myumi.wifi89.duckdns.org" }
  ];

  function getServerPresets() {
    var ss = window.__umgServerSelect;
    return ss && Array.isArray(ss.presets) && ss.presets.length ? ss.presets : DEFAULT_SERVER_FALLBACKS;
  }

  function findServerLabel(url) {
    var norm = String(url || "").trim().replace(/\/+$/, "");
    var list = getServerPresets();
    for (var i = 0; i < list.length; i++) {
      if (String(list[i].url || "").replace(/\/+$/, "") === norm) return list[i].name;
    }
    return norm ? "自訂伺服器" : "HITOMIRI（預設）";
  }

  function writeServerFile(url) {
    try {
      var st = window.umgr_elc && window.umgr_elc.st;
      if (st && typeof st.Xu === "function") {
        var payload = encodeUtf8(JSON.stringify({ url: String(url || ""), ts: Date.now() }));
        var res = st.Xu(SERVER_FILE_PATH, payload);
        if (res && typeof res.catch === "function") res.catch(function () {});
      }
    } catch (_) {}
  }

  function bootRestoreServerFromFile() {
    try {
      var existing = readLs(SERVER_LS_KEY);
      if (existing) return;
    } catch (_) {}
    if (!RAW_FETCH) return;
    try {
      Promise.resolve(RAW_FETCH(UMG_ORIGIN + SERVER_FILE_PATH, { cache: "no-store" }))
        .then(function (r) { return r && r.ok ? r.json() : null; })
        .then(function (j) {
          var u = j && typeof j.url === "string" ? j.url.trim() : "";
          if (!u) return;
          var ss = window.__umgServerSelect;
          if (ss && typeof ss.setBase === "function") {
            ss.setBase(u);
            var stEl = typeof document !== "undefined" && document.getElementById ? document.getElementById(SERVER_STATUS_ID) : null;
            if (stEl) stEl.textContent = "目前伺服器：" + findServerLabel(u) + " (" + u + ")";
          }
        })
        .catch(function () {});
    } catch (_) {}
  }
  bootRestoreServerFromFile();

  function mountServerCard(drawer) {
    if (typeof document === "undefined" || !document.getElementById) return false;
    var dr = drawer || document.getElementById("umg_settings_drawer");
    if (!dr) return false;
    if (document.getElementById(SERVER_CARD_ID)) return true;
    var aimeGrid = dr.querySelector ? dr.querySelector('[data-panel="aime"] .umg-settings-grid') : null;
    if (!aimeGrid) return false;

    var card = document.createElement("section");
    card.id = SERVER_CARD_ID;
    card.className = "umg-settings-card umg-settings-card--wide";

    var title = document.createElement("h2");
    title.className = "umg-settings-card-title";
    title.textContent = "伺服器選擇（MyUMi / 刷卡）";
    card.appendChild(title);

    var ss = window.__umgServerSelect;
    var curBase = ss && typeof ss.getBase === "function" ? ss.getBase() : DEFAULT_SERVER_FALLBACKS[0].url;
    var status = document.createElement("div");
    status.id = SERVER_STATUS_ID;
    status.className = "umg-settings-status";
    status.textContent = "目前伺服器：" + findServerLabel(curBase) + " (" + curBase + ")";
    card.appendChild(status);

    var field = document.createElement("label");
    field.className = "umg-settings-field";
    var sp = document.createElement("span");
    sp.textContent = "伺服器";
    var sel = document.createElement("select");
    sel.id = "umg_settings_server_select";
    var presets = getServerPresets();
    var matchedPreset = false;
    for (var i = 0; i < presets.length; i++) {
      var pr = presets[i];
      var opt = document.createElement("option");
      opt.value = pr.url;
      opt.textContent = pr.name + " — " + String(pr.url).replace(/^https?:\/\//i, "");
      if (String(pr.url).replace(/\/+$/, "") === String(curBase).replace(/\/+$/, "")) {
        opt.selected = true;
        matchedPreset = true;
      }
      sel.appendChild(opt);
    }
    var customOpt = document.createElement("option");
    customOpt.value = "__custom__";
    customOpt.textContent = "自訂伺服器...";
    if (!matchedPreset) customOpt.selected = true;
    sel.appendChild(customOpt);
    field.appendChild(sp);
    field.appendChild(sel);
    card.appendChild(field);

    var customWrap = document.createElement("div");
    customWrap.style.display = matchedPreset ? "none" : "flex";
    customWrap.style.gap = "6px";
    customWrap.style.marginTop = "6px";
    var customInput = document.createElement("input");
    customInput.id = "umg_settings_server_custom";
    customInput.type = "url";
    customInput.placeholder = "https://example.com";
    customInput.value = matchedPreset ? "" : curBase;
    customInput.style.flex = "1";
    var applyCustomBtn = document.createElement("button");
    applyCustomBtn.type = "button";
    applyCustomBtn.className = "umg-settings-btn";
    applyCustomBtn.textContent = "套用網址";
    customWrap.appendChild(customInput);
    customWrap.appendChild(applyCustomBtn);
    card.appendChild(customWrap);

    function applyServerChoice(targetUrl) {
      var api = window.__umgServerSelect;
      if (!api || typeof api.setBase !== "function") {
        status.textContent = "伺服器模組尚未就緒，請重試";
        return;
      }
      var res = api.setBase(targetUrl);
      if (!res || !res.ok) {
        status.textContent = "網址格式無效，請輸入完整 http:// 或 https:// 網址";
        return;
      }
      var chosen = res.url || targetUrl;
      var saveVal = (chosen === DEFAULT_SERVER_FALLBACKS[0].url) ? "" : chosen;
      writeServerFile(saveVal);
      status.textContent = "已切換至 " + findServerLabel(chosen) + "（未刷卡可直接刷卡，已登入建議點「重啟套用」）";
    }

    sel.addEventListener("change", function () {
      var v = String(sel.value || "");
      if (v === "__custom__") {
        customWrap.style.display = "flex";
        return;
      }
      customWrap.style.display = "none";
      applyServerChoice(v);
    });
    applyCustomBtn.addEventListener("click", function () {
      applyServerChoice(String(customInput.value || "").trim());
    });

    var actions = document.createElement("div");
    actions.className = "umg-settings-actions";
    var testBtn = document.createElement("button");
    testBtn.type = "button";
    testBtn.className = "umg-settings-btn";
    testBtn.textContent = "測試連線";
    testBtn.addEventListener("click", function () {
      var api = window.__umgServerSelect;
      var target = api && typeof api.getBase === "function" ? api.getBase() : curBase;
      status.textContent = "連線測試中...";
      var prm = api && typeof api.probe === "function"
        ? api.probe(target)
        : (typeof window.umgMyUMiProbe === "function" ? window.umgMyUMiProbe(target, 3500) : Promise.resolve(false));
      Promise.resolve(prm).then(function (ok) {
        status.textContent = ok
          ? ("連線正常（" + target + "）")
          : ("無法連線（" + target + "），請檢查伺服器或網路");
      }).catch(function () {
        status.textContent = "無法連線（" + target + "），請檢查伺服器或網路";
      });
    });
    var reloadBtn = document.createElement("button");
    reloadBtn.type = "button";
    reloadBtn.className = "umg-settings-btn";
    reloadBtn.textContent = "重啟套用";
    reloadBtn.addEventListener("click", function () {
      try { if (window.location && typeof window.location.reload === "function") window.location.reload(); } catch (_) {}
    });
    actions.appendChild(testBtn);
    actions.appendChild(reloadBtn);
    card.appendChild(actions);

    if (typeof aimeGrid.appendChild === "function") aimeGrid.appendChild(card);
    return true;
  }

  // =========================================================================
  // Module D — Player Data Backup / Export & Server Migration
  // =========================================================================
  var MIGRATE_CARD_ID = "umg_settings_migrate_card";
  var MIGRATE_STATUS_ID = "umg_settings_migrate_status";
  var BACKUP_LS_KEY = "umg_player_backup_v1";
  var BACKUP_FILE_PATH = "/config/umg_player_backup.json";
  var MIGRATE_EP_RE = /^\/1\/(?:hitomiri|umiguri)\/(getProfile|getOptions|getRecords|getCourseRecords|getCharaStates|getNationalProfile|setProfile|setOptions|setRecord)$/i;
  var SENSITIVE_KEYS = {
    token: 1, accessToken: 1, refreshToken: 1, password: 1,
    secret: 1, sessionId: 1, authorization: 1, cookie: 1
  };
  var IDENTITY_KEYS = {
    id: 1, userId: 1, uid: 1, playerId: 1, aimeId: 1, cardId: 1,
    accessCode: 1, luid: 1, token: 1, accessToken: 1, refreshToken: 1,
    sessionId: 1, createdAt: 1, updatedAt: 1
  };
  var RECORD_STRIP_KEYS = {
    userId: 1, uid: 1, playerId: 1, aimeId: 1, cardId: 1, accessCode: 1,
    token: 1, accessToken: 1, refreshToken: 1, sessionId: 1, createdAt: 1, updatedAt: 1
  };

  var liveSession = {
    capturedAt: 0,
    serverBase: "",
    headers: {},
    credentials: undefined,
    reqAuthKeys: {},
    liveProfileRaw: null,
    liveOptionsRaw: null
  };
  var liveCaptured = {
    serverBase: "",
    capturedAt: 0,
    profile: null,
    options: null,
    records: null,
    courseRecords: null,
    charaStates: null,
    nationalProfile: null
  };
  var lastBackupCache = null;
  var migrateReplayDepth = 0;

  function currentServerBase() {
    try {
      var ss = window.__umgServerSelect;
      if (ss && typeof ss.getBase === "function") {
        var b = ss.getBase();
        if (typeof b === "string" && b) return b.replace(/\/+$/, "");
      }
      if (window.__umgMyUMi && typeof window.__umgMyUMi.apiBaseUrl === "string" && window.__umgMyUMi.apiBaseUrl) {
        return window.__umgMyUMi.apiBaseUrl.replace(/\/+$/, "");
      }
    } catch (_) {}
    return DEFAULT_SERVER_FALLBACKS[0].url;
  }

  function stripSensitive(val, depth) {
    if (depth > 8 || val === null || val === undefined) return val;
    if (Array.isArray(val)) {
      var arr = [];
      for (var i = 0; i < val.length; i++) arr.push(stripSensitive(val[i], depth + 1));
      return arr;
    }
    if (isPlainObj(val)) {
      var out = {};
      for (var k in val) {
        if (!Object.prototype.hasOwnProperty.call(val, k) || SENSITIVE_KEYS[k]) continue;
        out[k] = stripSensitive(val[k], depth + 1);
      }
      return out;
    }
    return val;
  }

  function deepCloneExcept(val, skipMap, depth) {
    if (depth > 8 || val === null || val === undefined) return val;
    if (Array.isArray(val)) {
      var arr = [];
      for (var i = 0; i < val.length; i++) arr.push(deepCloneExcept(val[i], skipMap, depth + 1));
      return arr;
    }
    if (isPlainObj(val)) {
      var out = {};
      for (var k in val) {
        if (!Object.prototype.hasOwnProperty.call(val, k)) continue;
        if (depth === 0 && skipMap && skipMap[k]) continue;
        if (SENSITIVE_KEYS[k]) continue;
        out[k] = deepCloneExcept(val[k], null, depth + 1);
      }
      return out;
    }
    return val;
  }

  function extractRecordsArray(raw) {
    if (Array.isArray(raw)) return raw;
    if (isPlainObj(raw)) {
      if (Array.isArray(raw.table)) return raw.table;
      if (Array.isArray(raw.records)) return raw.records;
      if (Array.isArray(raw.list)) return raw.list;
      if (Array.isArray(raw.items)) return raw.items;
      if (Array.isArray(raw.data)) return raw.data;
      if (isPlainObj(raw.data)) {
        if (Array.isArray(raw.data.table)) return raw.data.table;
        if (Array.isArray(raw.data.records)) return raw.data.records;
        if (Array.isArray(raw.data.list)) return raw.data.list;
        if (Array.isArray(raw.data.items)) return raw.data.items;
      }
    }
    return [];
  }

  function extractPlayerName(prof) {
    var objs = [prof, isPlainObj(prof) ? prof.profile : null, isPlainObj(prof) ? prof.data : null];
    var keys = ["playerName", "name", "userName", "displayName"];
    for (var i = 0; i < objs.length; i++) {
      var o = objs[i];
      if (!isPlainObj(o)) continue;
      for (var j = 0; j < keys.length; j++) {
        var v = o[keys[j]];
        if (typeof v === "string" && v.trim()) return v.trim();
      }
    }
    return "";
  }

  function copyHeadersInto(src, dst) {
    if (!src || !dst) return;
    try {
      if (typeof src.forEach === "function") {
        src.forEach(function (v, k) {
          var lk = String(k || "").toLowerCase();
          if (lk && lk !== "content-length" && lk !== "host") dst[lk] = String(v);
        });
        return;
      }
      if (Array.isArray(src)) {
        for (var i = 0; i < src.length; i++) {
          var pair = src[i];
          if (pair && pair.length >= 2) {
            var lk2 = String(pair[0] || "").toLowerCase();
            if (lk2 && lk2 !== "content-length" && lk2 !== "host") dst[lk2] = String(pair[1]);
          }
        }
        return;
      }
      if (typeof src === "object") {
        for (var key in src) {
          if (!Object.prototype.hasOwnProperty.call(src, key)) continue;
          var lk3 = String(key || "").toLowerCase();
          if (lk3 && lk3 !== "content-length" && lk3 !== "host") dst[lk3] = String(src[key]);
        }
      }
    } catch (_) {}
  }

  function captureLiveRequestMeta(epName, origInput, init) {
    try {
      var srv = currentServerBase();
      var nextHeaders = {};
      if (typeof Request !== "undefined" && origInput instanceof Request && origInput.headers) {
        copyHeadersInto(origInput.headers, nextHeaders);
      }
      if (init && init.headers) {
        copyHeadersInto(init.headers, nextHeaders);
      }
      if (liveSession.serverBase !== srv) {
        liveSession.headers = {};
        liveSession.reqAuthKeys = {};
        liveSession.liveProfileRaw = null;
        liveSession.liveOptionsRaw = null;
        liveSession.credentials = undefined;
      }
      liveSession.capturedAt = Date.now();
      liveSession.serverBase = srv;
      for (var hk in nextHeaders) {
        if (Object.prototype.hasOwnProperty.call(nextHeaders, hk)) liveSession.headers[hk] = nextHeaders[hk];
      }
      if (init && init.credentials !== undefined) liveSession.credentials = init.credentials;
      else if (typeof Request !== "undefined" && origInput instanceof Request && origInput.credentials !== undefined) {
        liveSession.credentials = origInput.credentials;
      }
      readBodyText(origInput, init).then(function (bi) {
        var req = parseBodyJson(bi.text, bi.kind);
        if (!req || liveSession.serverBase !== srv) return;
        for (var rk in req) {
          if (!Object.prototype.hasOwnProperty.call(req, rk)) continue;
          if (IDENTITY_KEYS[rk] || SENSITIVE_KEYS[rk]) {
            liveSession.reqAuthKeys[rk] = req[rk];
          }
        }
      }).catch(function () {});
    } catch (_) {}
  }

  var MIGRATE_EP_KEY_MAP = {
    getprofile: "profile",
    getoptions: "options",
    getrecords: "records",
    getcourserecords: "courseRecords",
    getcharastates: "charaStates",
    getnationalprofile: "nationalProfile"
  };

  function captureMigrateResponse(epName, res) {
    var key = MIGRATE_EP_KEY_MAP[String(epName || "").toLowerCase()];
    if (!key || !res || !res.ok || typeof res.clone !== "function") return;
    var srv = currentServerBase();
    try {
      res.clone().text().then(function (txt) {
        try {
          var obj = JSON.parse(txt);
          if (!obj || typeof obj !== "object") return;
          if (liveCaptured.serverBase && liveCaptured.serverBase !== srv) {
            liveCaptured.profile = null;
            liveCaptured.options = null;
            liveCaptured.records = null;
            liveCaptured.courseRecords = null;
            liveCaptured.charaStates = null;
            liveCaptured.nationalProfile = null;
          }
          liveCaptured.serverBase = srv;
          liveCaptured.capturedAt = Date.now();
          liveCaptured[key] = obj;
          if (key === "profile") liveSession.liveProfileRaw = obj;
          else if (key === "options") liveSession.liveOptionsRaw = obj;
          updateMigrateStatus();
        } catch (_) {}
      }).catch(function () {});
    } catch (_) {}
  }

  function buildBackupPayload() {
    var recArr = extractRecordsArray(liveCaptured.records);
    var courseArr = extractRecordsArray(liveCaptured.courseRecords);
    var charaArr = extractRecordsArray(liveCaptured.charaStates);
    return {
      schema: "umg_player_backup_v1",
      exportedAt: new Date().toISOString(),
      sourceServer: liveCaptured.serverBase || currentServerBase(),
      playerName: extractPlayerName(liveCaptured.profile),
      counts: {
        records: recArr.length,
        courseRecords: courseArr.length,
        charaStates: charaArr.length
      },
      data: stripSensitive({
        profile: liveCaptured.profile,
        options: liveCaptured.options,
        records: liveCaptured.records,
        courseRecords: liveCaptured.courseRecords,
        charaStates: liveCaptured.charaStates,
        nationalProfile: liveCaptured.nationalProfile
      }, 0),
      local: {
        stageId: CFG.stageId,
        frameId: savedFrameId
      }
    };
  }

  function pad2(n) { return n < 10 ? ("0" + n) : String(n); }

  function writeFileViaBridge(filePath, text) {
    try {
      var st = window.umgr_elc && window.umgr_elc.st;
      if (st && typeof st.Xu === "function") {
        var res = st.Xu(filePath, encodeUtf8(text));
        if (res && typeof res.catch === "function") res.catch(function () {});
        return true;
      }
    } catch (_) {}
    return false;
  }

  function exportPlayerBackup() {
    if (!liveCaptured.profile && !liveCaptured.options && !liveCaptured.records && !liveCaptured.courseRecords && !liveCaptured.charaStates) {
      return { ok: false, error: "no_data" };
    }
    var backup = buildBackupPayload();
    var text = JSON.stringify(backup, null, 2);
    lastBackupCache = backup;
    try { writeLs(BACKUP_LS_KEY, text); } catch (_) {}
    var d = new Date();
    var ts = d.getFullYear() + pad2(d.getMonth() + 1) + pad2(d.getDate()) + "_" + pad2(d.getHours()) + pad2(d.getMinutes()) + pad2(d.getSeconds());
    var exportPath = "/logs/player_export_" + ts + ".json";
    writeFileViaBridge(BACKUP_FILE_PATH, text);
    writeFileViaBridge(exportPath, text);
    try {
      console.log("[umg][migrate] exported player=" + (backup.playerName || "?") + " records=" + backup.counts.records + " file=" + exportPath);
    } catch (_) {}
    updateMigrateStatus();
    return { ok: true, backup: backup, filePath: exportPath };
  }

  function parseBackupObject(obj) {
    if (!isPlainObj(obj)) return null;
    if (obj.schema === "umg_player_backup_v1" && isPlainObj(obj.data)) return obj;
    if (isPlainObj(obj.data) && (obj.data.profile || obj.data.options || obj.data.records)) return obj;
    return null;
  }

  function readCachedBackupSync() {
    if (lastBackupCache) return lastBackupCache;
    try {
      var raw = readLs(BACKUP_LS_KEY);
      if (raw) {
        var parsed = parseBackupObject(JSON.parse(raw));
        if (parsed) {
          lastBackupCache = parsed;
          return parsed;
        }
      }
    } catch (_) {}
    return null;
  }

  function loadSavedBackup() {
    var sync = readCachedBackupSync();
    if (sync) return Promise.resolve(sync);
    if (!RAW_FETCH) return Promise.resolve(null);
    return Promise.resolve(RAW_FETCH(UMG_ORIGIN + BACKUP_FILE_PATH, { cache: "no-store" }))
      .then(function (r) { return r && r.ok ? r.json() : null; })
      .then(function (j) {
        var parsed = parseBackupObject(j);
        if (parsed) {
          lastBackupCache = parsed;
          try { writeLs(BACKUP_LS_KEY, JSON.stringify(parsed)); } catch (_) {}
        }
        return parsed;
      })
      .catch(function () { return null; });
  }

  function loadBackupFromText(jsonText) {
    try {
      var parsed = parseBackupObject(JSON.parse(String(jsonText || "")));
      if (!parsed) return { ok: false, error: "invalid_schema" };
      lastBackupCache = parsed;
      var text = JSON.stringify(parsed, null, 2);
      try { writeLs(BACKUP_LS_KEY, text); } catch (_) {}
      writeFileViaBridge(BACKUP_FILE_PATH, text);
      updateMigrateStatus();
      return { ok: true, backup: parsed };
    } catch (_) {
      return { ok: false, error: "invalid_json" };
    }
  }

  var SECTION_STRIP_KEYS = {
    id: 1, userId: 1, uid: 1, playerId: 1, aimeId: 1, cardId: 1,
    accessCode: 1, luid: 1, token: 1, accessToken: 1, refreshToken: 1,
    sessionId: 1, createdAt: 1, updatedAt: 1, result: 1, setupRequired: 1
  };

  function buildMergedSectionPayload(backupSection, liveTargetSection, wrapKey) {
    var bInner = isPlainObj(backupSection) ? (isPlainObj(backupSection[wrapKey]) ? backupSection[wrapKey] : (isPlainObj(backupSection.data) ? backupSection.data : backupSection)) : null;
    if (!bInner) return null;
    var merged = deepCloneExcept(bInner, SECTION_STRIP_KEYS, 0);
    var lInner = isPlainObj(liveTargetSection) ? (isPlainObj(liveTargetSection[wrapKey]) ? liveTargetSection[wrapKey] : (isPlainObj(liveTargetSection.data) ? liveTargetSection.data : liveTargetSection)) : null;
    if (isPlainObj(lInner)) {
      for (var lk in lInner) {
        if (!Object.prototype.hasOwnProperty.call(lInner, lk)) continue;
        if (IDENTITY_KEYS[lk] && !SENSITIVE_KEYS[lk]) merged[lk] = lInner[lk];
      }
    }
    return merged;
  }

  function filterToTargetKeys(merged, liveTargetSection, wrapKey) {
    var lInner = isPlainObj(liveTargetSection) ? (isPlainObj(liveTargetSection[wrapKey]) ? liveTargetSection[wrapKey] : (isPlainObj(liveTargetSection.data) ? liveTargetSection.data : liveTargetSection)) : null;
    if (!isPlainObj(lInner) || !isPlainObj(merged)) return null;
    var out = {};
    var kept = 0;
    for (var k in merged) {
      if (!Object.prototype.hasOwnProperty.call(merged, k)) continue;
      if (SECTION_STRIP_KEYS[k] && !(IDENTITY_KEYS[k] && !SENSITIVE_KEYS[k])) continue;
      if (k in lInner) {
        out[k] = merged[k];
        kept++;
      }
    }
    return kept > 0 ? out : null;
  }

  function wrapDataEnvelope(innerObj, extraTop) {
    var env = { data: innerObj };
    var reqKeys = liveSession.reqAuthKeys || {};
    for (var rk in reqKeys) {
      if (Object.prototype.hasOwnProperty.call(reqKeys, rk)) env[rk] = reqKeys[rk];
    }
    if (isPlainObj(extraTop)) {
      for (var ek in extraTop) {
        if (Object.prototype.hasOwnProperty.call(extraTop, ek) && extraTop[ek] !== undefined) {
          env[ek] = extraTop[ek];
        }
      }
    }
    return env;
  }

  function postMigrateEndpoint(epName, bodyObj) {
    var url = currentServerBase() + "/1/umiguri/" + epName;
    var hdrs = {};
    var srcH = liveSession.headers || {};
    for (var k in srcH) {
      if (Object.prototype.hasOwnProperty.call(srcH, k)) hdrs[k] = srcH[k];
    }
    hdrs["content-type"] = "application/json";
    var init = {
      method: "POST",
      headers: hdrs,
      body: JSON.stringify(bodyObj)
    };
    if (liveSession.credentials !== undefined) init.credentials = liveSession.credentials;
    migrateReplayDepth++;
    var fp;
    try {
      fp = window.fetch(url, init);
    } finally {
      migrateReplayDepth--;
    }
    return Promise.resolve(fp);
  }

  function importBackupToCurrentServer(onProgress) {
    var report = typeof onProgress === "function" ? onProgress : function () {};
    return loadSavedBackup().then(function (backup) {
      if (!backup || !isPlainObj(backup.data)) return { ok: false, error: "no_backup" };
      if (!liveSession.capturedAt) return { ok: false, error: "not_logged_in" };
      var profileOk = false;
      var optionsOk = false;
      var recordsOk = 0;
      var recordsFail = 0;
      var charaOk = 0;
      var courseOk = 0;
      var recordShape = "data";
      var charaShape = "data";
      var courseShape = "data";
      var firstErrByEp = {};
      var chain = Promise.resolve();

      function logFirstFail(ep, res, err, snippet) {
        if (firstErrByEp[ep]) return;
        firstErrByEp[ep] = 1;
        if (snippet !== undefined) {
          try { console.log("[umg][migrate] fail " + ep + " st=" + (res ? res.status : 0) + " " + String(snippet || "").slice(0, 140)); } catch (_) {}
          return;
        }
        if (res && typeof res.text === "function") {
          Promise.resolve(res.text()).then(function (t) {
            try { console.log("[umg][migrate] fail " + ep + " st=" + res.status + " " + String(t || "").slice(0, 140)); } catch (_) {}
          }).catch(function () {});
        } else {
          try { console.log("[umg][migrate] fail " + ep + " err=" + (err && err.message || err)); } catch (_) {}
        }
      }

      function evaluateMigrateRes(ep, res) {
        if (!res) return Promise.resolve({ ok: false, status: 0, snippet: "" });
        var readFn = typeof res.clone === "function" ? res.clone() : res;
        var textP = typeof readFn.text === "function" ? Promise.resolve(readFn.text()).catch(function () { return ""; }) : Promise.resolve("");
        return textP.then(function (txt) {
          if (!res.ok) return { ok: false, status: res.status, snippet: txt };
          try {
            var j = JSON.parse(txt);
            if (j && j.result === "error") {
              return { ok: false, status: res.status, snippet: txt };
            }
          } catch (_) {}
          return { ok: true, status: res.status, snippet: txt };
        });
      }

      function postSectionWithFallback(epName, backupSection, liveTargetRaw, wrapKey) {
        var merged = buildMergedSectionPayload(backupSection, liveTargetRaw, wrapKey);
        if (!merged) return Promise.resolve({ ok: false, skipped: true });
        return postMigrateEndpoint(epName, wrapDataEnvelope(merged)).then(
          function (res) {
            return evaluateMigrateRes(epName, res).then(function (ev) {
              if (ev.ok) return ev;
              if (res && res.status === 400 && liveTargetRaw) {
                var filtered = filterToTargetKeys(merged, liveTargetRaw, wrapKey);
                if (filtered && Object.keys(filtered).length < Object.keys(merged).length) {
                  return postMigrateEndpoint(epName, wrapDataEnvelope(filtered)).then(
                    function (res2) { return evaluateMigrateRes(epName, res2); },
                    function (err2) { return { ok: false, status: 0, err: err2 }; }
                  );
                }
              }
              return ev;
            });
          },
          function (err) { return { ok: false, status: 0, err: err }; }
        );
      }

      if (backup.data.profile) {
        chain = chain.then(function () {
          report("還原 Profile...");
          return postSectionWithFallback("setProfile", backup.data.profile, liveSession.liveProfileRaw, "profile").then(function (ev) {
            if (ev.skipped) return;
            if (ev.ok) profileOk = true;
            else logFirstFail("setProfile", { status: ev.status }, ev.err, ev.snippet);
          });
        });
      }

      if (backup.data.options) {
        chain = chain.then(function () {
          report("還原 Options...");
          return postSectionWithFallback("setOptions", backup.data.options, liveSession.liveOptionsRaw, "options").then(function (ev) {
            if (ev.skipped) return;
            if (ev.ok) optionsOk = true;
            else logFirstFail("setOptions", { status: ev.status }, ev.err, ev.snippet);
          });
        });
      }

      var records = extractRecordsArray(backup.data.records);
      var useDelay = records.length > 3 && typeof setTimeout === "function";
      for (var ri = 0; ri < records.length; ri++) {
        (function (idx, rec) {
          chain = chain.then(function () {
            report("還原成績 " + (idx + 1) + "/" + records.length + "...");
            var recCopy = deepCloneExcept(rec, RECORD_STRIP_KEYS, 0);
            if (isPlainObj(recCopy) && (("musicId" in recCopy) || ("songId" in recCopy) || ("chartId" in recCopy))) {
              delete recCopy.id;
            }
            var extraTop = recordShape === "top_and_data" && isPlainObj(recCopy)
              ? { musicId: recCopy.musicId, musicDiff: recCopy.musicDiff }
              : null;
            return postMigrateEndpoint("setRecord", wrapDataEnvelope(recCopy, extraTop)).then(
              function (res) {
                return evaluateMigrateRes("setRecord", res).then(function (ev) {
                  if (ev.ok) { recordsOk++; return; }
                  if (res && res.status === 400 && recordShape === "data" && /musicId|musicDiff/i.test(String(ev.snippet || "")) && isPlainObj(recCopy)) {
                    recordShape = "top_and_data";
                    var retryTop = { musicId: recCopy.musicId, musicDiff: recCopy.musicDiff };
                    return postMigrateEndpoint("setRecord", wrapDataEnvelope(recCopy, retryTop)).then(
                      function (res2) {
                        return evaluateMigrateRes("setRecord", res2).then(function (ev2) {
                          if (ev2.ok) recordsOk++;
                          else { recordsFail++; logFirstFail("setRecord", res2, null, ev2.snippet); }
                        });
                      },
                      function (err2) { recordsFail++; logFirstFail("setRecord", null, err2); }
                    );
                  }
                  recordsFail++;
                  logFirstFail("setRecord", res, null, ev.snippet);
                });
              },
              function (err) {
                recordsFail++;
                logFirstFail("setRecord", null, err);
              }
            ).then(function () {
              if (useDelay && idx + 1 < records.length) {
                return new Promise(function (resolve) { setTimeout(resolve, 40); });
              }
            });
          });
        })(ri, records[ri]);
      }

      // Best-effort optional charaStates -> setCharaState (stops immediately on 404)
      var charaStates = extractRecordsArray(backup.data.charaStates);
      var charaAborted = false;
      for (var ci = 0; ci < charaStates.length; ci++) {
        (function (idx, item) {
          chain = chain.then(function () {
            if (charaAborted) return;
            var payload = deepCloneExcept(item, RECORD_STRIP_KEYS, 0);
            var extraTop = charaShape === "top_and_data" && isPlainObj(payload)
              ? { charaId: payload.charaId }
              : null;
            return postMigrateEndpoint("setCharaState", wrapDataEnvelope(payload, extraTop)).then(
              function (res) {
                if (res && res.status === 404) { charaAborted = true; return; }
                return evaluateMigrateRes("setCharaState", res).then(function (ev) {
                  if (ev.ok) { charaOk++; return; }
                  if (res && res.status === 400 && charaShape === "data" && /charaId/i.test(String(ev.snippet || "")) && isPlainObj(payload)) {
                    charaShape = "top_and_data";
                    return postMigrateEndpoint("setCharaState", wrapDataEnvelope(payload, { charaId: payload.charaId })).then(
                      function (res2) {
                        return evaluateMigrateRes("setCharaState", res2).then(function (ev2) {
                          if (ev2.ok) charaOk++;
                          else logFirstFail("setCharaState", res2, null, ev2.snippet);
                        });
                      },
                      function () { charaAborted = true; }
                    );
                  }
                  logFirstFail("setCharaState", res, null, ev.snippet);
                });
              },
              function () { charaAborted = true; }
            );
          });
        })(ci, charaStates[ci]);
      }

      // Best-effort optional courseRecords -> setCourseRecord (stops immediately on 404)
      var courseRecords = extractRecordsArray(backup.data.courseRecords);
      var courseAborted = false;
      for (var ki = 0; ki < courseRecords.length; ki++) {
        (function (idx, item) {
          chain = chain.then(function () {
            if (courseAborted) return;
            var payload = deepCloneExcept(item, RECORD_STRIP_KEYS, 0);
            var extraTop = courseShape === "top_and_data" && isPlainObj(payload)
              ? { courseId: payload.courseId }
              : null;
            return postMigrateEndpoint("setCourseRecord", wrapDataEnvelope(payload, extraTop)).then(
              function (res) {
                if (res && res.status === 404) { courseAborted = true; return; }
                return evaluateMigrateRes("setCourseRecord", res).then(function (ev) {
                  if (ev.ok) { courseOk++; return; }
                  if (res && res.status === 400 && courseShape === "data" && /courseId/i.test(String(ev.snippet || "")) && isPlainObj(payload)) {
                    courseShape = "top_and_data";
                    return postMigrateEndpoint("setCourseRecord", wrapDataEnvelope(payload, { courseId: payload.courseId })).then(
                      function (res2) {
                        return evaluateMigrateRes("setCourseRecord", res2).then(function (ev2) {
                          if (ev2.ok) courseOk++;
                          else logFirstFail("setCourseRecord", res2, null, ev2.snippet);
                        });
                      },
                      function () { courseAborted = true; }
                    );
                  }
                  logFirstFail("setCourseRecord", res, null, ev.snippet);
                });
              },
              function () { courseAborted = true; }
            );
          });
        })(ki, courseRecords[ki]);
      }

      // Re-apply Profile once after setRecord completes so profile metadata stays intact
      if (backup.data.profile) {
        chain = chain.then(function () {
          if (recordsOk <= 0) return;
          return postSectionWithFallback("setProfile", backup.data.profile, liveSession.liveProfileRaw, "profile").catch(function () {});
        });
      }

      return chain.then(function () {
        if (isPlainObj(backup.local)) {
          if (typeof backup.local.stageId === "string") applyStageId(backup.local.stageId);
          if (typeof backup.local.frameId === "string" && backup.local.frameId) savePersistedFrame(backup.local.frameId, "migrate");
        }
        try {
          console.log("[umg][migrate] import done profile=" + profileOk + " options=" + optionsOk + " rec=" + recordsOk + "/" + records.length + " chara=" + charaOk + " course=" + courseOk);
        } catch (_) {}
        return {
          ok: !!(profileOk || optionsOk || recordsOk > 0),
          profileOk: profileOk,
          optionsOk: optionsOk,
          recordsOk: recordsOk,
          recordsFail: recordsFail,
          totalRecords: records.length,
          charaOk: charaOk,
          courseOk: courseOk
        };
      });
    });
  }

  function getMigrateStatus() {
    var recCount = extractRecordsArray(liveCaptured.records).length;
    var bak = readCachedBackupSync();
    var bakHost = "";
    if (bak && bak.sourceServer) {
      bakHost = String(bak.sourceServer).replace(/^https?:\/\//i, "").replace(/\/.*$/, "");
    }
    return {
      captured: {
        serverBase: liveCaptured.serverBase,
        profile: !!liveCaptured.profile,
        options: !!liveCaptured.options,
        records: recCount,
        courseRecords: extractRecordsArray(liveCaptured.courseRecords).length,
        charaStates: extractRecordsArray(liveCaptured.charaStates).length
      },
      loggedIn: liveSession.capturedAt > 0,
      backup: bak ? {
        playerName: bak.playerName || "",
        sourceServer: bak.sourceServer || "",
        sourceHost: bakHost,
        records: extractRecordsArray(bak.data && bak.data.records).length || (bak.counts ? (bak.counts.records | 0) : 0),
        exportedAt: bak.exportedAt || ""
      } : null
    };
  }

  function formatMigrateStatusText() {
    var s = getMigrateStatus();
    var parts = [];
    if (s.captured.profile) parts.push("Profile");
    if (s.captured.options) parts.push("Options");
    if (s.captured.records > 0 || liveCaptured.records) parts.push("Records " + s.captured.records + "筆");
    var capLine = "目前登入擷取：" + (parts.length ? parts.join(" / ") : "尚未登入擷取");
    var bakLine = s.backup
      ? ("本機備份：" + (s.backup.playerName || "玩家") + " (" + s.backup.records + " 筆成績，來源 " + (s.backup.sourceHost || "?") + ")")
      : "本機備份：尚無備份";
    return capLine + " ｜ " + bakLine;
  }

  function updateMigrateStatus() {
    if (typeof document === "undefined" || !document.getElementById) return;
    var el = document.getElementById(MIGRATE_STATUS_ID);
    if (el) el.textContent = formatMigrateStatusText();
  }

  function mountMigrateCard(drawer) {
    if (typeof document === "undefined" || !document.getElementById) return false;
    var dr = drawer || document.getElementById("umg_settings_drawer");
    if (!dr) return false;
    if (document.getElementById(MIGRATE_CARD_ID)) {
      updateMigrateStatus();
      return true;
    }
    var aimeGrid = dr.querySelector ? dr.querySelector('[data-panel="aime"] .umg-settings-grid') : null;
    if (!aimeGrid) return false;

    var card = document.createElement("section");
    card.id = MIGRATE_CARD_ID;
    card.className = "umg-settings-card umg-settings-card--wide";

    var title = document.createElement("h2");
    title.className = "umg-settings-card-title";
    title.textContent = "玩家資料搬家 / 備份（匯出・還原）";
    card.appendChild(title);

    var status = document.createElement("div");
    status.id = MIGRATE_STATUS_ID;
    status.className = "umg-settings-status";
    status.textContent = formatMigrateStatusText();
    card.appendChild(status);

    function makeMigBtn(label, onClick) {
      var b = document.createElement("button");
      b.type = "button";
      b.className = "umg-settings-btn";
      b.textContent = label;
      b.addEventListener("click", onClick);
      return b;
    }

    var fileInput = document.createElement("input");
    fileInput.type = "file";
    fileInput.accept = ".json,application/json";
    fileInput.style.display = "none";
    fileInput.addEventListener("change", function () {
      var f = fileInput.files && fileInput.files[0];
      if (!f) return;
      var readP = typeof f.text === "function"
        ? f.text()
        : new Promise(function (resolve, reject) {
            if (typeof FileReader !== "function") return reject(new Error("no FileReader"));
            var fr = new FileReader();
            fr.onload = function () { resolve(String(fr.result || "")); };
            fr.onerror = function () { reject(fr.error || new Error("read error")); };
            fr.readAsText(f);
          });
      Promise.resolve(readP).then(function (txt) {
        var r = loadBackupFromText(txt);
        status.textContent = r.ok
          ? ("已載入備份：" + (r.backup.playerName || "玩家") + " (" + extractRecordsArray(r.backup.data && r.backup.data.records).length + " 筆成績)")
          : "載入失敗：檔案不是有效的備份 JSON";
      }).catch(function () {
        status.textContent = "載入失敗：無法讀取檔案";
      });
      fileInput.value = "";
    });
    card.appendChild(fileInput);

    var actions = document.createElement("div");
    actions.className = "umg-settings-actions";
    actions.appendChild(makeMigBtn("1. 匯出目前帳號備份", function () {
      var r = exportPlayerBackup();
      status.textContent = r.ok
        ? ("已匯出：" + (r.backup.playerName || "玩家") + " (" + r.backup.counts.records + " 筆成績) -> " + r.filePath)
        : "尚未擷取到登入資料，請先刷卡登入一次";
    }));
    actions.appendChild(makeMigBtn("2. 還原備份到此伺服器", function () {
      status.textContent = "準備還原中...";
      importBackupToCurrentServer(function (msg) { status.textContent = msg; }).then(function (r) {
        if (!r || !r.ok) {
          if (r && r.error === "no_backup") status.textContent = "尚無備份，請先匯出或載入 JSON 備份";
          else if (r && r.error === "not_logged_in") status.textContent = "請先切換至目標伺服器並刷卡登入一次後再還原";
          else status.textContent = "還原失敗，請查看診斷 log";
          return;
        }
        status.textContent = "還原完成：Profile=" + (r.profileOk ? "OK" : "略過") + " / Options=" + (r.optionsOk ? "OK" : "略過") + " / 成績=" + r.recordsOk + "/" + r.totalRecords + "，請點「重啟套用」重新載入資料";
      }).catch(function () {
        status.textContent = "還原失敗，請查看診斷 log";
      });
    }));
    actions.appendChild(makeMigBtn("下載 / 複製 JSON", function () {
      loadSavedBackup().then(function (bak) {
        if (!bak) {
          status.textContent = "尚無備份可下載，請先按「1. 匯出目前帳號備份」";
          return;
        }
        var txt = JSON.stringify(bak, null, 2);
        var done = false;
        try {
          if (typeof Blob === "function" && typeof URL === "function" && typeof URL.createObjectURL === "function") {
            var blob = new Blob([txt], { type: "application/json" });
            var url = URL.createObjectURL(blob);
            var a = document.createElement("a");
            a.href = url;
            a.download = "umg_player_backup.json";
            if (document.body && typeof document.body.appendChild === "function") document.body.appendChild(a);
            if (typeof a.click === "function") a.click();
            if (a.parentNode) a.parentNode.removeChild(a);
            if (typeof setTimeout === "function") setTimeout(function () { try { URL.revokeObjectURL(url); } catch (_) {} }, 1500);
            done = true;
            status.textContent = "已觸發下載 umg_player_backup.json";
          }
        } catch (_) {}
        if (!done && NAV.clipboard && typeof NAV.clipboard.writeText === "function") {
          Promise.resolve(NAV.clipboard.writeText(txt)).then(function () {
            status.textContent = "已複製備份 JSON 到剪貼簿";
          }).catch(function () {
            status.textContent = "請至檔案管理員讀取 /config/umg_player_backup.json";
          });
        }
      });
    }));
    actions.appendChild(makeMigBtn("從檔案載入 JSON", function () {
      try { if (typeof fileInput.click === "function") fileInput.click(); } catch (_) {}
    }));
    card.appendChild(actions);

    if (typeof aimeGrid.appendChild === "function") aimeGrid.appendChild(card);
    if (!readCachedBackupSync()) {
      loadSavedBackup().then(function (bak) { if (bak) updateMigrateStatus(); });
    }
    return true;
  }

  function mountSettingsCard() {
    if (typeof document === "undefined" || !document.getElementById) return false;
    var drawer = document.getElementById("umg_settings_drawer");
    if (!drawer) return false;
    var srvOk = mountServerCard(drawer);
    var migOk = mountMigrateCard(drawer);
    if (document.getElementById(CARD_ID)) {
      updateSettingsSummary();
      return srvOk || migOk || true;
    }
    var displayGrid = drawer.querySelector ? drawer.querySelector('[data-panel="display"] .umg-settings-grid') : null;
    if (!displayGrid) return srvOk || migOk;
    if (drawer.dataset) drawer.dataset.umgStageBgInjected = "1";

    var card = document.createElement("section");
    card.id = CARD_ID;
    card.className = "umg-settings-card umg-settings-card--wide";

    var title = document.createElement("h2");
    title.className = "umg-settings-card-title";
    title.textContent = "外觀設定（背景 / 邊框）";
    card.appendChild(title);

    var status = document.createElement("div");
    status.id = SUMMARY_ID;
    status.className = "umg-settings-status";
    status.textContent = formatVisualSummary();
    card.appendChild(status);

    function makeBtn(label, onClick) {
      var b = document.createElement("button");
      b.type = "button";
      b.className = "umg-settings-btn";
      b.textContent = label;
      b.addEventListener("click", onClick);
      return b;
    }

    var actions = document.createElement("div");
    actions.className = "umg-settings-actions";
    actions.appendChild(makeBtn("開啟背景與邊框設定", function () { openPickerModal("stages"); }));
    card.appendChild(actions);

    var firstCard = displayGrid.firstElementChild || (displayGrid.children && displayGrid.children[0]) || null;
    if (firstCard && firstCard.nextSibling && typeof displayGrid.insertBefore === "function") {
      displayGrid.insertBefore(card, firstCard.nextSibling);
    } else if (typeof displayGrid.appendChild === "function") {
      displayGrid.appendChild(card);
    }

    if (!INDEX_DATA) ensureIndex().then(updateSettingsSummary);
    if (!FRAME_LIST_LOADED) ensureFramesList().then(updateSettingsSummary);
    return true;
  }

  // Native Settings Drawer Card: 邊框 (FRAMES) right below 譜面背景
  var FRAME_LIST = [];
  var FRAME_LIST_LOADED = false;
  var FRAME_LIST_PROMISE = null;
  var framePvSeq = 0;

  function frameEntryName(x) {
    if (typeof x === "string") return x.split("/").pop() || "";
    if (x && typeof x === "object") {
      var raw = x.name || x.file || x.path || "";
      return raw ? String(raw).split("/").pop() : "";
    }
    return "";
  }

  function ensureFramesList() {
    if (FRAME_LIST_LOADED) return Promise.resolve(FRAME_LIST);
    if (FRAME_LIST_PROMISE) return FRAME_LIST_PROMISE;
    var st = window.umgr_elc && window.umgr_elc.st;
    if (!st || typeof st.zu !== "function") {
      FRAME_LIST_LOADED = true;
      return Promise.resolve(FRAME_LIST);
    }
    FRAME_LIST_PROMISE = Promise.resolve(st.zu("/frames"))
      .then(function (res) {
        if (!res || res.status !== 0 || !Array.isArray(res.data)) return [];
        var ids = [];
        var seen = Object.create(null);
        for (var i = 0; i < res.data.length; i++) {
          var id = frameEntryName(res.data[i]);
          if (!id || id.charAt(0) === "." || !FRAME_ID_RE.test(id) || seen[id]) continue;
          seen[id] = 1;
          ids.push(id);
        }
        ids.sort(function (a, b) {
          return String(a).localeCompare(String(b), undefined, { numeric: true });
        });
        if (!RAW_FETCH) {
          return ids.map(function (id) { return { id: id, name: id }; });
        }
        return Promise.all(ids.map(function (id) {
          return Promise.resolve(RAW_FETCH(UMG_ORIGIN + "/frames/" + id + "/meta.txt", { cache: "no-store" }))
            .then(function (r) { return r && r.ok ? r.text() : ""; })
            .then(function (txt) {
              var m = String(txt || "").match(/^Name[\t ]+([^\r\n]+)/im);
              var nm = m ? m[1].trim() : "";
              return { id: id, name: nm || id };
            })
            .catch(function () { return { id: id, name: id }; });
        }));
      })
      .then(function (list) {
        FRAME_LIST = Array.isArray(list) ? list : [];
        FRAME_LIST_LOADED = true;
        FRAME_LIST_PROMISE = null;
        return FRAME_LIST;
      })
      .catch(function () {
        FRAME_LIST_LOADED = true;
        FRAME_LIST_PROMISE = null;
        return FRAME_LIST;
      });
    return FRAME_LIST_PROMISE;
  }

  function rgb565Dec(c) {
    return [
      (((c >> 11) & 31) * 255 / 31) | 0,
      (((c >> 5) & 63) * 255 / 63) | 0,
      ((c & 31) * 255 / 31) | 0
    ];
  }

  function decodeDdsToRgba(dds) {
    if (!dds || !dds.w || !dds.h || !dds.data) return null;
    var w = dds.w, h = dds.h;
    if (dds.kind === "rgba") {
      if (dds.data.byteLength < w * h * 4) return null;
      return new Uint8ClampedArray(dds.data);
    }
    if (dds.kind !== "comp") return null;
    var glFmt = dds.glFmt;
    if (glFmt !== 0x83f0 && glFmt !== 0x83f2 && glFmt !== 0x83f3) return null;
    var src = dds.data;
    var bw = Math.max(1, (w + 3) >> 2);
    var bh = Math.max(1, (h + 3) >> 2);
    var blockBytes = glFmt === 0x83f0 ? 8 : 16;
    if (src.byteLength < bw * bh * blockBytes) return null;
    var dv = new DataView(src.buffer, src.byteOffset, src.byteLength);
    var rgba = new Uint8ClampedArray(w * h * 4);
    var off = 0;
    for (var by = 0; by < bh; by++) {
      for (var bx = 0; bx < bw; bx++) {
        var alphas = null, aLo = 0, aHi = 0, dxt3Lo = 0, dxt3Hi = 0;
        if (glFmt === 0x83f2) {
          dxt3Lo = dv.getUint32(off, true);
          dxt3Hi = dv.getUint32(off + 4, true);
          off += 8;
        } else if (glFmt === 0x83f3) {
          var a0 = src[off], a1 = src[off + 1];
          alphas = [a0, a1, 0, 0, 0, 0, 0, 0];
          if (a0 > a1) {
            for (var i = 1; i <= 6; i++) alphas[i + 1] = (((7 - i) * a0 + i * a1) / 7) | 0;
          } else {
            for (var j = 1; j <= 4; j++) alphas[j + 1] = (((5 - j) * a0 + j * a1) / 5) | 0;
            alphas[6] = 0;
            alphas[7] = 255;
          }
          aLo = dv.getUint32(off + 2, true);
          aHi = dv.getUint16(off + 6, true);
          off += 8;
        }
        var c0 = dv.getUint16(off, true);
        var c1 = dv.getUint16(off + 2, true);
        var bits = dv.getUint32(off + 4, true);
        off += 8;
        var p0 = rgb565Dec(c0), p1 = rgb565Dec(c1);
        var isA1 = (glFmt === 0x83f0 && c0 <= c1);
        var pal = [p0, p1, [0, 0, 0], [0, 0, 0]];
        if (!isA1) {
          pal[2] = [((2 * p0[0] + p1[0]) / 3) | 0, ((2 * p0[1] + p1[1]) / 3) | 0, ((2 * p0[2] + p1[2]) / 3) | 0];
          pal[3] = [((p0[0] + 2 * p1[0]) / 3) | 0, ((p0[1] + 2 * p1[1]) / 3) | 0, ((p0[2] + 2 * p1[2]) / 3) | 0];
        } else {
          pal[2] = [(p0[0] + p1[0]) >> 1, (p0[1] + p1[1]) >> 1, (p0[2] + p1[2]) >> 1];
        }
        for (var py = 0; py < 4; py++) {
          var y = by * 4 + py;
          if (y >= h) continue;
          for (var px = 0; px < 4; px++) {
            var x = bx * 4 + px;
            if (x >= w) continue;
            var idx = py * 4 + px;
            var ci = (bits >>> (idx * 2)) & 3;
            var al = 255;
            if (isA1 && ci === 3) {
              al = 0;
            } else if (glFmt === 0x83f2) {
              var nibble = idx < 8 ? ((dxt3Lo >>> (idx * 4)) & 15) : ((dxt3Hi >>> ((idx - 8) * 4)) & 15);
              al = nibble * 17;
            } else if (alphas) {
              var bp = idx * 3;
              var ai = bp < 30 ? ((aLo >>> bp) & 7) : (bp === 30 ? (((aLo >>> 30) & 3) | ((aHi & 1) << 2)) : ((aHi >>> (bp - 32)) & 7));
              al = alphas[ai];
            }
            var oo = (y * w + x) * 4;
            rgba[oo] = pal[ci][0];
            rgba[oo + 1] = pal[ci][1];
            rgba[oo + 2] = pal[ci][2];
            rgba[oo + 3] = al;
          }
        }
      }
    }
    return rgba;
  }

  // Unified Full-Screen Dark Navy & Gold Grid Picker Modal (STAGES + FRAMES)
  var pickerTab = "stages";
  var pickerFilter = "all";
  var pickerQuery = "";
  var pickerKeyHandler = null;
  var hiddenDrawerState = null;
  var framePreviewCache = Object.create(null);

  function injectPickerStyle() {
    if (typeof document === "undefined" || !document.getElementById || document.getElementById(MODAL_STYLE_ID)) return;
    var parent = document.head || document.documentElement || document.body;
    if (!parent || typeof parent.appendChild !== "function") return;
    var st = document.createElement("style");
    st.id = MODAL_STYLE_ID;
    st.textContent = [
      "#" + MODAL_ID + "{position:fixed;inset:0;z-index:2147483647;background:#0d1321;color:#f8fafc;display:flex;flex-direction:column;font-family:system-ui,-apple-system,sans-serif;user-select:none;box-sizing:border-box;touch-action:pan-y}",
      "#" + MODAL_ID + " *{box-sizing:border-box}",
      ".uvp-head{display:flex;align-items:center;justify-content:space-between;gap:12px;padding:12px 18px;background:#111827;border-bottom:2px solid #f59e0b;flex-shrink:0}",
      ".uvp-title{font-size:20px;font-weight:900;color:#fbbf24;letter-spacing:.4px}",
      ".uvp-sub{font-size:12px;color:#cbd5e1;margin-top:3px}",
      ".uvp-close{background:linear-gradient(180deg,#fbbf24,#f59e0b);color:#111;border:none;border-radius:8px;padding:9px 18px;font-size:14px;font-weight:900;cursor:pointer;white-space:nowrap;flex-shrink:0}",
      ".uvp-bar{display:flex;flex-wrap:wrap;align-items:center;gap:8px;padding:10px 18px;background:#0f172a;border-bottom:1px solid rgba(148,163,184,.2);flex-shrink:0}",
      ".uvp-pill{background:#1e293b;color:#e2e8f0;border:1px solid rgba(148,163,184,.28);border-radius:8px;padding:7px 14px;font-size:13px;font-weight:800;cursor:pointer;white-space:nowrap}",
      ".uvp-pill.active{background:linear-gradient(180deg,#fbbf24,#f59e0b);color:#111;border-color:#fde68a}",
      ".uvp-sep{width:1px;height:22px;background:rgba(148,163,184,.28);margin:0 4px}",
      ".uvp-search{flex:1;min-width:180px;background:#111827;color:#f8fafc;border:1px solid rgba(148,163,184,.35);border-radius:8px;padding:8px 12px;font-size:13px;outline:none}",
      ".uvp-search:focus{border-color:#fbbf24}",
      ".uvp-scroll{flex:1 1 auto;min-height:0;overflow-x:hidden;overflow-y:auto;-webkit-overflow-scrolling:touch;overscroll-behavior:contain;padding:14px 18px 28px;touch-action:pan-y}",
      ".uvp-grid,.uvp-card,.uvp-stage-img,.uvp-frame-box,.uvp-foot{touch-action:pan-y}",
      ".uvp-grid{display:grid;gap:14px;grid-auto-rows:max-content;align-content:start}",
      ".uvp-grid.stages{grid-template-columns:repeat(auto-fill,minmax(220px,1fr))}",
      ".uvp-grid.frames{grid-template-columns:repeat(auto-fill,minmax(280px,1fr))}",
      ".uvp-card{position:relative;background:#161f33;border:2px solid rgba(148,163,184,.22);border-radius:10px;overflow:hidden;cursor:pointer;display:flex;flex-direction:column;min-height:164px;transition:border-color .12s}",
      ".uvp-grid.frames .uvp-card{min-height:108px}",
      ".uvp-card.active{border-color:#fbbf24;box-shadow:0 0 0 1px #fbbf24,0 6px 18px rgba(245,158,11,.25)}",
      ".uvp-stage-img{width:100%;height:126px;object-fit:cover;display:block;flex-shrink:0;background:#0b1120}",
      ".uvp-frame-box{width:100%;height:68px;flex-shrink:0;background:#0b1120;display:flex;align-items:center;justify-content:center;overflow:hidden}",
      ".uvp-frame-img{width:100%;height:100%;object-fit:contain;display:block}",
      ".uvp-frame-ph{font-size:13px;font-weight:700;color:#94a3b8}",
      ".uvp-badge{position:absolute;top:6px;right:6px;background:#f59e0b;color:#111;font-size:11px;font-weight:900;padding:2px 8px;border-radius:999px;border:1px solid #fff}",
      ".uvp-foot{display:flex;align-items:center;justify-content:space-between;gap:8px;padding:8px 10px;min-height:36px;flex-shrink:0;background:#111827;font-size:12px}",
      ".uvp-name{font-weight:800;color:#f8fafc;white-space:nowrap;overflow:hidden;text-overflow:ellipsis}",
      ".uvp-id{font-weight:700;color:#94a3b8;flex-shrink:0}",
      ".uvp-empty{grid-column:1/-1;text-align:center;color:#94a3b8;font-size:14px;padding:36px 12px}"
    ].join("");
    parent.appendChild(st);
  }

  function ddsToDataUrl(dds) {
    try {
      if (!dds || typeof document === "undefined" || !document.createElement || typeof ImageData !== "function") return "";
      var rgba = decodeDdsToRgba(dds);
      if (!rgba) return "";
      var c = document.createElement("canvas");
      c.width = dds.w;
      c.height = dds.h;
      var ctx = c.getContext && c.getContext("2d");
      if (!ctx) return "";
      ctx.putImageData(new ImageData(rgba, dds.w, dds.h), 0, 0);
      return typeof c.toDataURL === "function" ? c.toDataURL("image/png") : "";
    } catch (_) {
      return "";
    }
  }

  function hydrateFrameCardPreview(fid, boxEl) {
    if (!fid) {
      var defUrl = origDefaultFrameDds ? ddsToDataUrl(origDefaultFrameDds) : "";
      if (defUrl) {
        var di = document.createElement("img");
        di.className = "uvp-frame-img";
        di.src = defUrl;
        di.alt = "預設邊框";
        boxEl.appendChild(di);
      } else {
        var dp = document.createElement("div");
        dp.className = "uvp-frame-ph";
        dp.textContent = "預設邊框";
        boxEl.appendChild(dp);
      }
      return;
    }
    var cached = framePreviewCache[fid];
    if (cached) {
      var ci = document.createElement("img");
      ci.className = "uvp-frame-img";
      ci.src = cached;
      ci.alt = fid;
      boxEl.appendChild(ci);
      return;
    }
    var ph = document.createElement("div");
    ph.className = "uvp-frame-ph";
    ph.textContent = fid;
    boxEl.appendChild(ph);
    if (!RAW_FETCH) return;
    Promise.resolve(RAW_FETCH(UMG_ORIGIN + "/frames/" + fid + "/image.dds", { cache: "no-store" }))
      .then(function (r) { return r && r.ok ? r.arrayBuffer() : null; })
      .then(function (ab) {
        var url = "";
        if (ab) {
          var parsed = parseDdsFrame(ab);
          if (parsed) url = ddsToDataUrl(parsed);
        }
        if (!url) url = UMG_ORIGIN + "/frames/" + fid + "/image.png";
        framePreviewCache[fid] = url;
        if (!document.getElementById(MODAL_ID)) return;
        boxEl.innerHTML = "";
        var im = document.createElement("img");
        im.className = "uvp-frame-img";
        im.src = url;
        im.alt = fid;
        boxEl.appendChild(im);
      })
      .catch(function () {});
  }

  function closePickerModal() {
    if (typeof document === "undefined" || !document.getElementById) return;
    if (pickerKeyHandler && typeof window.removeEventListener === "function") {
      try { window.removeEventListener("keydown", pickerKeyHandler, true); } catch (_) {}
      pickerKeyHandler = null;
    }
    var modal = document.getElementById(MODAL_ID);
    if (modal && modal.parentNode) modal.parentNode.removeChild(modal);
    if (hiddenDrawerState) {
      try {
        if (hiddenDrawerState.drawer && hiddenDrawerState.drawer.style) {
          hiddenDrawerState.drawer.style.display = hiddenDrawerState.drawerDisplay;
        }
        if (hiddenDrawerState.ball && hiddenDrawerState.ball.style) {
          hiddenDrawerState.ball.style.display = hiddenDrawerState.ballDisplay;
        }
      } catch (_) {}
      hiddenDrawerState = null;
    }
  }

  function renderPickerModal() {
    if (typeof document === "undefined" || !document.getElementById || !document.body) return;
    injectPickerStyle();
    var modal = document.getElementById(MODAL_ID);
    var savedScroll = 0;
    if (!modal) {
      modal = document.createElement("div");
      modal.id = MODAL_ID;
      if (typeof modal.setAttribute === "function") modal.setAttribute("data-allow-scroll", "");
      var stopPtr = function (e) { if (e && typeof e.stopPropagation === "function") e.stopPropagation(); };
      modal.addEventListener("pointerdown", stopPtr);
      modal.addEventListener("pointermove", stopPtr);
      modal.addEventListener("pointerup", stopPtr);
      modal.addEventListener("pointercancel", stopPtr);
      document.body.appendChild(modal);
    } else {
      if (typeof modal.setAttribute === "function") modal.setAttribute("data-allow-scroll", "");
      var prevScroll = modal.querySelector ? (modal.querySelector(".uvp-scroll") || modal.querySelector(".uvp-grid")) : null;
      if (prevScroll && typeof prevScroll.scrollTop === "number") savedScroll = prevScroll.scrollTop;
    }
    modal.innerHTML = "";

    // Header
    var head = document.createElement("div");
    head.className = "uvp-head";
    var hLeft = document.createElement("div");
    var hTitle = document.createElement("div");
    hTitle.className = "uvp-title";
    hTitle.textContent = "外觀選擇（STAGES / FRAMES）";
    var hSub = document.createElement("div");
    hSub.id = MODAL_ID + "_sub";
    hSub.className = "uvp-sub";
    hSub.textContent = formatVisualSummary() + "（免重開即時生效）";
    hLeft.appendChild(hTitle);
    hLeft.appendChild(hSub);
    var closeBtn = document.createElement("button");
    closeBtn.type = "button";
    closeBtn.className = "uvp-close";
    closeBtn.textContent = "確認關閉";
    closeBtn.addEventListener("click", closePickerModal);
    head.appendChild(hLeft);
    head.appendChild(closeBtn);
    modal.appendChild(head);

    // Main tab + quick action bar
    var bar1 = document.createElement("div");
    bar1.className = "uvp-bar";
    function makePill(label, active, onClick) {
      var p = document.createElement("button");
      p.type = "button";
      p.className = "uvp-pill" + (active ? " active" : "");
      p.textContent = label;
      p.addEventListener("click", onClick);
      return p;
    }
    bar1.appendChild(makePill("譜面背景 (STAGES)", pickerTab === "stages", function () {
      pickerTab = "stages";
      pickerQuery = "";
      renderPickerModal();
    }));
    bar1.appendChild(makePill("邊框 (FRAMES)", pickerTab === "frames", function () {
      pickerTab = "frames";
      pickerQuery = "";
      renderPickerModal();
    }));
    var sep = document.createElement("div");
    sep.className = "uvp-sep";
    bar1.appendChild(sep);

    if (pickerTab === "stages") {
      bar1.appendChild(makePill("關閉（原版背景）", CFG.stageId === "", function () {
        applyStageId("");
        updateSettingsSummary();
        renderPickerModal();
      }));
      bar1.appendChild(makePill("隨機背景", false, function () {
        if (STAGE_LIST.length === 0) return;
        var idx = Math.floor(Math.random() * STAGE_LIST.length);
        if (STAGE_LIST.length > 1 && String(STAGE_LIST[idx].id) === CFG.stageId) idx = (idx + 1) % STAGE_LIST.length;
        applyStageId(STAGE_LIST[idx].id);
        updateSettingsSummary();
        renderPickerModal();
      }));
    } else {
      bar1.appendChild(makePill("恢復預設邊框", !savedFrameId, function () {
        clearPersistedFrame("picker");
        updateSettingsSummary();
        renderPickerModal();
      }));
      bar1.appendChild(makePill("隨機邊框", false, function () {
        if (FRAME_LIST.length === 0) return;
        var idx = Math.floor(Math.random() * FRAME_LIST.length);
        if (FRAME_LIST.length > 1 && String(FRAME_LIST[idx].id) === savedFrameId) idx = (idx + 1) % FRAME_LIST.length;
        savePersistedFrame(FRAME_LIST[idx].id, "picker");
        updateSettingsSummary();
        renderPickerModal();
      }));
    }
    modal.appendChild(bar1);

    // Search & filter bar
    var bar2 = document.createElement("div");
    bar2.className = "uvp-bar";
    var search = document.createElement("input");
    search.type = "search";
    search.className = "uvp-search";
    search.value = pickerQuery;
    search.placeholder = pickerTab === "stages"
      ? "搜尋舞台名稱或編號，例如 Mate / VERSE / かぐや..."
      : "搜尋邊框名稱或編號，例如 MAT / VRS / LMN / SUN...";
    search.addEventListener("input", function () {
      pickerQuery = String(search.value || "");
      fillGrid();
    });
    bar2.appendChild(search);
    if (pickerTab === "stages") {
      var filters = [["all", "全部"], ["series", "歷代主舞台"], ["collab", "合作與特別舞台"]];
      for (var fi = 0; fi < filters.length; fi++) {
        (function (fk, fl) {
          bar2.appendChild(makePill(fl, pickerFilter === fk, function () {
            pickerFilter = fk;
            renderPickerModal();
          }));
        })(filters[fi][0], filters[fi][1]);
      }
    }
    modal.appendChild(bar2);

    // Scroll wrapper + Grid
    var scrollWrap = document.createElement("div");
    scrollWrap.className = "uvp-scroll";
    if (typeof scrollWrap.setAttribute === "function") scrollWrap.setAttribute("data-allow-scroll", "");
    var grid = document.createElement("div");
    grid.className = "uvp-grid " + pickerTab;
    scrollWrap.appendChild(grid);
    modal.appendChild(scrollWrap);

    function fillGrid() {
      grid.innerHTML = "";
      var q = pickerQuery.trim().toLowerCase();
      var count = 0;
      if (pickerTab === "stages") {
        for (var i = 0; i < STAGE_LIST.length; i++) {
          var st = STAGE_LIST[i];
          if (pickerFilter !== "all" && st.group !== pickerFilter) continue;
          var stId = String(st.id);
          var stNm = String(st.name || ("Stage " + stId));
          if (q && stNm.toLowerCase().indexOf(q) === -1 && stId.indexOf(q) === -1) continue;
          count++;
          var isAct = (CFG.stageId === stId);
          var card = document.createElement("div");
          card.className = "uvp-card" + (isAct ? " active" : "");
          card.dataset.stageId = stId;
          var img = document.createElement("img");
          img.className = "uvp-stage-img";
          img.loading = "lazy";
          img.src = UMG_ORIGIN + "/themes/stages/st_" + stId + ".jpg";
          img.alt = stNm;
          card.appendChild(img);
          if (isAct) {
            var bd = document.createElement("div");
            bd.className = "uvp-badge";
            bd.textContent = "使用中";
            card.appendChild(bd);
          }
          var foot = document.createElement("div");
          foot.className = "uvp-foot";
          var nmEl = document.createElement("div");
          nmEl.className = "uvp-name";
          nmEl.textContent = stNm;
          var idEl = document.createElement("div");
          idEl.className = "uvp-id";
          idEl.textContent = "#" + stId;
          foot.appendChild(nmEl);
          foot.appendChild(idEl);
          card.appendChild(foot);
          (function (targetId) {
            card.addEventListener("click", function () {
              applyStageId(targetId);
              updateSettingsSummary();
              renderPickerModal();
            });
          })(stId);
          grid.appendChild(card);
        }
        if (count === 0) {
          var em = document.createElement("div");
          em.className = "uvp-empty";
          em.textContent = STAGE_LIST.length === 0 ? "載入背景清單中..." : "找不到符合的舞台背景";
          grid.appendChild(em);
        }
      } else {
        if (!q) {
          count++;
          var dAct = !savedFrameId;
          var dCard = document.createElement("div");
          dCard.className = "uvp-card" + (dAct ? " active" : "");
          dCard.dataset.frameId = "";
          var dBox = document.createElement("div");
          dBox.className = "uvp-frame-box";
          hydrateFrameCardPreview("", dBox);
          dCard.appendChild(dBox);
          if (dAct) {
            var dbd = document.createElement("div");
            dbd.className = "uvp-badge";
            dbd.textContent = "使用中";
            dCard.appendChild(dbd);
          }
          var dFoot = document.createElement("div");
          dFoot.className = "uvp-foot";
          var dNm = document.createElement("div");
          dNm.className = "uvp-name";
          dNm.textContent = "預設邊框";
          var dId = document.createElement("div");
          dId.className = "uvp-id";
          dId.textContent = "default";
          dFoot.appendChild(dNm);
          dFoot.appendChild(dId);
          dCard.appendChild(dFoot);
          dCard.addEventListener("click", function () {
            clearPersistedFrame("picker");
            updateSettingsSummary();
            renderPickerModal();
          });
          grid.appendChild(dCard);
        }
        for (var j = 0; j < FRAME_LIST.length; j++) {
          var f = FRAME_LIST[j];
          var fid = String(f.id);
          var fnm = String(f.name || fid);
          if (q && fnm.toLowerCase().indexOf(q) === -1 && fid.toLowerCase().indexOf(q) === -1) continue;
          count++;
          var fAct = (savedFrameId === fid);
          var fCard = document.createElement("div");
          fCard.className = "uvp-card" + (fAct ? " active" : "");
          fCard.dataset.frameId = fid;
          var fBox = document.createElement("div");
          fBox.className = "uvp-frame-box";
          hydrateFrameCardPreview(fid, fBox);
          fCard.appendChild(fBox);
          if (fAct) {
            var fbd = document.createElement("div");
            fbd.className = "uvp-badge";
            fbd.textContent = "使用中";
            fCard.appendChild(fbd);
          }
          var fFoot = document.createElement("div");
          fFoot.className = "uvp-foot";
          var fNm = document.createElement("div");
          fNm.className = "uvp-name";
          fNm.textContent = fnm;
          var fId = document.createElement("div");
          fId.className = "uvp-id";
          fId.textContent = fid;
          fFoot.appendChild(fNm);
          fFoot.appendChild(fId);
          fCard.appendChild(fFoot);
          (function (targetFid) {
            fCard.addEventListener("click", function () {
              savePersistedFrame(targetFid, "picker");
              updateSettingsSummary();
              renderPickerModal();
            });
          })(fid);
          grid.appendChild(fCard);
        }
        if (count === 0) {
          var fem = document.createElement("div");
          fem.className = "uvp-empty";
          fem.textContent = FRAME_LIST_LOADED ? "找不到符合的邊框" : "載入邊框清單中...";
          grid.appendChild(fem);
        }
      }
      if (savedScroll > 0) scrollWrap.scrollTop = savedScroll;
    }

    fillGrid();
  }

  function openPickerModal(initialTab) {
    if (initialTab === "frames" || initialTab === "stages") pickerTab = initialTab;
    if (!hiddenDrawerState && typeof document !== "undefined" && document.getElementById) {
      var dr = document.getElementById("umg_settings_drawer");
      var bl = document.getElementById("umg_settings_ball");
      hiddenDrawerState = {
        drawer: dr,
        drawerDisplay: dr && dr.style ? dr.style.display : "",
        ball: bl,
        ballDisplay: bl && bl.style ? bl.style.display : ""
      };
      if (dr && dr.style) dr.style.display = "none";
      if (bl && bl.style) bl.style.display = "none";
    }
    if (!pickerKeyHandler && typeof window.addEventListener === "function") {
      pickerKeyHandler = function (e) {
        if (e && (e.key === "Escape" || e.keyCode === 27)) {
          closePickerModal();
        }
      };
      window.addEventListener("keydown", pickerKeyHandler, true);
    }
    renderPickerModal();
    if (!INDEX_DATA) {
      ensureIndex().then(function () {
        updateSettingsSummary();
        if (typeof document !== "undefined" && document.getElementById && document.getElementById(MODAL_ID)) {
          renderPickerModal();
        }
      });
    }
    if (!FRAME_LIST_LOADED) {
      ensureFramesList().then(function () {
        updateSettingsSummary();
        if (typeof document !== "undefined" && document.getElementById && document.getElementById(MODAL_ID)) {
          renderPickerModal();
        }
      });
    }
    return true;
  }

  function startDrawerObserver() {
    if (typeof document === "undefined") return;
    function boot() {
      mountSettingsCard();
      if (document.body && typeof MutationObserver === "function") {
        var obs = new MutationObserver(mountSettingsCard);
        obs.observe(document.body, { childList: true });
      }
    }
    if (document.body) boot();
    else if (typeof document.addEventListener === "function") {
      document.addEventListener("DOMContentLoaded", boot, { once: true });
    }
  }
  startDrawerObserver();

  // =========================================================================
  // Module C — Local FRAMES Persistence (localStorage + /config file) & DDS Swap
  // =========================================================================
  var FRAME_PERSIST_KEY = "umg_saved_frame_id_v1";
  var FRAME_FILE_PATH = "/config/umg_frame_local.json";
  var FRAME_ID_RE = /^[a-zA-Z0-9_-]+$/;
  var savedFrameId = "";
  var savedFrameDds = null;
  var origDefaultFrameDds = null;
  var frameLoadSeq = 0;
  var defaultFrameGl = null;
  var defaultFrameTex = null;
  var defaultFrameOrigComp = null;
  var defaultFrameOrigTex2d = null;
  var defaultFrameSwapped = false;
  var bootFileCheckedOk = false;

  function parseDdsFrame(raw) {
    try {
      var u8 = raw instanceof Uint8Array
        ? raw
        : (raw instanceof ArrayBuffer
          ? new Uint8Array(raw)
          : (ArrayBuffer.isView && ArrayBuffer.isView(raw) ? new Uint8Array(raw.buffer, raw.byteOffset, raw.byteLength) : null));
      if (!u8 || u8.byteLength <= 128) return null;
      var dv = new DataView(u8.buffer, u8.byteOffset, u8.byteLength);
      if (dv.getUint32(0, true) !== 0x20534444) return null; // "DDS "
      var h = dv.getUint32(12, true);
      var w = dv.getUint32(16, true);
      if (!w || !h || w > 4096 || h > 4096) return null;
      var pfFlags = dv.getUint32(80, true);
      if (pfFlags & 0x4) {
        var cc = String.fromCharCode(u8[84], u8[85], u8[86], u8[87]);
        var glFmt = 0, blockBytes = 0, off = 128;
        if (cc === "DXT1") { glFmt = 0x83f0; blockBytes = 8; }
        else if (cc === "DXT3") { glFmt = 0x83f2; blockBytes = 16; }
        else if (cc === "DXT5") { glFmt = 0x83f3; blockBytes = 16; }
        else if (cc === "DX10") {
          if (u8.byteLength <= 148) return null;
          var dxgi = dv.getUint32(128, true);
          off = 148;
          if (dxgi === 71 || dxgi === 72) { glFmt = 0x83f0; blockBytes = 8; }
          else if (dxgi === 74 || dxgi === 75) { glFmt = 0x83f2; blockBytes = 16; }
          else if (dxgi === 77 || dxgi === 78) { glFmt = 0x83f3; blockBytes = 16; }
          else if (dxgi === 28 || dxgi === 29 || dxgi === 87 || dxgi === 91) {
            var byteLen10 = w * h * 4;
            if (off + byteLen10 > u8.byteLength) return null;
            var rgba10 = new Uint8Array(byteLen10);
            rgba10.set(u8.subarray(off, off + byteLen10));
            if (dxgi === 87 || dxgi === 91) {
              for (var j = 0; j < byteLen10; j += 4) {
                var t10 = rgba10[j];
                rgba10[j] = rgba10[j + 2];
                rgba10[j + 2] = t10;
              }
            }
            return { kind: "rgba", w: w, h: h, data: rgba10 };
          } else return null;
        } else return null;
        var mip0 = Math.max(1, (w + 3) >> 2) * Math.max(1, (h + 3) >> 2) * blockBytes;
        if (off + mip0 > u8.byteLength) return null;
        return { kind: "comp", glFmt: glFmt, w: w, h: h, data: u8.subarray(off, off + mip0) };
      }
      if (pfFlags & 0x40) {
        var rgbBits = dv.getUint32(88, true);
        if (rgbBits !== 32) return null;
        var rMask = dv.getUint32(92, true);
        var bMask = dv.getUint32(100, true);
        var aMask = dv.getUint32(104, true);
        var byteLen = w * h * 4;
        if (128 + byteLen > u8.byteLength) return null;
        var rgba = new Uint8Array(byteLen);
        rgba.set(u8.subarray(128, 128 + byteLen));
        var swapRB = (rMask === 0x00ff0000 && bMask === 0x000000ff);
        if (swapRB || aMask === 0) {
          for (var i = 0; i < byteLen; i += 4) {
            if (swapRB) {
              var tmp = rgba[i];
              rgba[i] = rgba[i + 2];
              rgba[i + 2] = tmp;
            }
            if (aMask === 0) rgba[i + 3] = 255;
          }
        }
        return { kind: "rgba", w: w, h: h, data: rgba };
      }
      return null;
    } catch (_) {
      return null;
    }
  }

  function uploadDdsToTexture(gl, tex, dds, origComp, origTex2d) {
    if (!gl || !dds) return false;
    var prevTex = null;
    var restoreTex = false;
    try {
      if (tex && typeof gl.getParameter === "function" && typeof gl.bindTexture === "function") {
        prevTex = gl.getParameter(gl.TEXTURE_BINDING_2D);
        if (prevTex !== tex) {
          gl.bindTexture(gl.TEXTURE_2D, tex);
          restoreTex = true;
        }
      }
      if (dds.kind === "comp" && typeof origComp === "function") {
        origComp.call(gl, gl.TEXTURE_2D, 0, dds.glFmt, dds.w, dds.h, 0, dds.data);
        return true;
      }
      if (dds.kind === "rgba" && typeof origTex2d === "function") {
        var hadFlip = false;
        var prevFlip = false;
        if (typeof gl.getParameter === "function" && typeof gl.pixelStorei === "function") {
          try {
            prevFlip = gl.getParameter(gl.UNPACK_FLIP_Y_WEBGL);
            gl.pixelStorei(gl.UNPACK_FLIP_Y_WEBGL, false);
            hadFlip = true;
          } catch (_) {}
        }
        try {
          origTex2d.call(gl, gl.TEXTURE_2D, 0, gl.RGBA, dds.w, dds.h, 0, gl.RGBA, gl.UNSIGNED_BYTE, dds.data);
        } finally {
          if (hadFlip) {
            try { gl.pixelStorei(gl.UNPACK_FLIP_Y_WEBGL, prevFlip); } catch (_) {}
          }
        }
        return true;
      }
    } catch (_) {
    } finally {
      if (restoreTex && typeof gl.bindTexture === "function") {
        try { gl.bindTexture(gl.TEXTURE_2D, prevTex); } catch (_) {}
      }
    }
    return false;
  }

  function loadPersistedFramePng(frameId, seq) {
    if (!defaultFrameGl || !defaultFrameTex || !defaultFrameOrigTex2d || typeof window.Image !== "function") return;
    var img = new window.Image();
    try { img.crossOrigin = "anonymous"; } catch (_) {}
    img.onload = function () {
      if (seq !== frameLoadSeq || savedFrameId !== frameId) return;
      var gl = defaultFrameGl;
      var prevTex = null;
      var prevFlip = false;
      var hadFlip = false;
      try {
        if (typeof gl.getParameter === "function") {
          try { prevTex = gl.getParameter(gl.TEXTURE_BINDING_2D); } catch (_) {}
          try {
            prevFlip = gl.getParameter(gl.UNPACK_FLIP_Y_WEBGL);
            gl.pixelStorei(gl.UNPACK_FLIP_Y_WEBGL, false);
            hadFlip = true;
          } catch (_) {}
        }
        if (typeof gl.bindTexture === "function") gl.bindTexture(gl.TEXTURE_2D, defaultFrameTex);
        defaultFrameOrigTex2d.call(gl, gl.TEXTURE_2D, 0, gl.RGBA, gl.RGBA, gl.UNSIGNED_BYTE, img);
        defaultFrameSwapped = true;
        try { console.log("[umg][frame-persist] applied=" + frameId + " kind=png"); } catch (_) {}
      } catch (_) {
      } finally {
        if (hadFlip && typeof gl.pixelStorei === "function") {
          try { gl.pixelStorei(gl.UNPACK_FLIP_Y_WEBGL, prevFlip); } catch (_) {}
        }
        if (typeof gl.bindTexture === "function") {
          try { gl.bindTexture(gl.TEXTURE_2D, prevTex); } catch (_) {}
        }
      }
    };
    img.src = UMG_ORIGIN + "/frames/" + frameId + "/image.png";
  }

  function loadPersistedFrameDds(frameId, expectedSeq) {
    var seq = expectedSeq !== undefined ? expectedSeq : ++frameLoadSeq;
    if (!frameId || !FRAME_ID_RE.test(frameId) || !RAW_FETCH) return Promise.resolve(false);
    return Promise.resolve(RAW_FETCH(UMG_ORIGIN + "/frames/" + frameId + "/image.dds", { cache: "no-store" }))
      .then(function (r) {
        if (seq !== frameLoadSeq || savedFrameId !== frameId) return null;
        if (!r || !r.ok) {
          try { console.log("[umg][frame-persist] fetch-fail id=" + frameId + " st=" + (r ? r.status : 0)); } catch (_) {}
          loadPersistedFramePng(frameId, seq);
          return null;
        }
        return r.arrayBuffer();
      })
      .then(function (ab) {
        if (!ab || seq !== frameLoadSeq || savedFrameId !== frameId) return false;
        var parsed = parseDdsFrame(ab);
        if (!parsed) {
          try { console.log("[umg][frame-persist] parse-fail id=" + frameId + " b=" + ab.byteLength); } catch (_) {}
          loadPersistedFramePng(frameId, seq);
          return false;
        }
        savedFrameDds = parsed;
        if (defaultFrameGl && defaultFrameTex) {
          var ok = uploadDdsToTexture(defaultFrameGl, defaultFrameTex, parsed, defaultFrameOrigComp, defaultFrameOrigTex2d);
          if (ok) {
            defaultFrameSwapped = true;
            try { console.log("[umg][frame-persist] applied=" + frameId + " kind=" + parsed.kind + " " + parsed.w + "x" + parsed.h); } catch (_) {}
          }
        }
        return true;
      })
      .catch(function (err) {
        if (seq === frameLoadSeq && savedFrameId === frameId) {
          try { console.log("[umg][frame-persist] fetch-fail id=" + frameId + " err=" + (err && err.message || err)); } catch (_) {}
        }
        return false;
      });
  }

  function writeFrameFile(frameId) {
    try {
      var st = window.umgr_elc && window.umgr_elc.st;
      if (st && typeof st.Xu === "function") {
        var payload = encodeUtf8(JSON.stringify({ id: frameId, ts: Date.now() }));
        var res = st.Xu(FRAME_FILE_PATH, payload);
        if (res && typeof res.catch === "function") res.catch(function () {});
      }
    } catch (_) {}
  }

  function clearPersistedFrame(via) {
    ++frameLoadSeq;
    savedFrameId = "";
    savedFrameDds = null;
    defaultFrameSwapped = false;
    writeLs(FRAME_PERSIST_KEY, "");
    writeFrameFile("");
    if (defaultFrameGl && defaultFrameTex && origDefaultFrameDds) {
      var ok = uploadDdsToTexture(defaultFrameGl, defaultFrameTex, origDefaultFrameDds, defaultFrameOrigComp, defaultFrameOrigTex2d);
      if (ok) {
        try { console.log("[umg][frame-persist] restored-default via=" + (via || "?")); } catch (_) {}
      }
    }
    return true;
  }

  function savePersistedFrame(frameId, via) {
    if (frameId === "" || frameId === null || frameId === undefined) {
      return clearPersistedFrame(via);
    }
    if (!FRAME_ID_RE.test(frameId)) return false;
    var seq = ++frameLoadSeq;
    var nextId = String(frameId);
    savedFrameId = nextId;
    writeLs(FRAME_PERSIST_KEY, savedFrameId);
    writeFrameFile(savedFrameId);
    try { console.log("[umg][frame-persist] saved=" + savedFrameId + " via=" + (via || "?")); } catch (_) {}
    loadPersistedFrameDds(savedFrameId, seq);
    return true;
  }

  function installFramePersistGl(Ctor) {
    if (typeof Ctor !== "function" || !Ctor.prototype || Ctor.prototype.__umgFramePersistGl) return;
    var proto = Ctor.prototype;
    if (typeof proto.compressedTexImage2D !== "function") return;
    proto.__umgFramePersistGl = true;
    var origComp = proto.compressedTexImage2D;
    var origTex2d = typeof proto.texImage2D === "function" ? proto.texImage2D : null;
    proto.compressedTexImage2D = function (target, level, internalformat, width, height) {
      if (
        !defaultFrameSwapped &&
        !defaultFrameTex &&
        target === this.TEXTURE_2D &&
        level === 0 &&
        (internalformat === 0x83f0 || internalformat === 0x83f3) &&
        width === 764 &&
        height === 140
      ) {
        defaultFrameGl = this;
        defaultFrameOrigComp = origComp;
        defaultFrameOrigTex2d = origTex2d;
        try {
          var origView = arguments[6];
          if (origView && ArrayBuffer.isView && ArrayBuffer.isView(origView)) {
            origDefaultFrameDds = {
              kind: "comp",
              glFmt: internalformat,
              w: width,
              h: height,
              data: new Uint8Array(origView.buffer, origView.byteOffset, origView.byteLength).slice()
            };
          }
        } catch (_) {}
        try {
          if (typeof this.getParameter === "function") {
            defaultFrameTex = this.getParameter(this.TEXTURE_BINDING_2D) || null;
          }
        } catch (_) {}
        try { console.log("[umg][frame-persist] captured-default-gl 764x140 fmt=0x" + internalformat.toString(16)); } catch (_) {}
        if (savedFrameDds) {
          var ok = uploadDdsToTexture(this, null, savedFrameDds, origComp, origTex2d);
          if (ok) {
            defaultFrameSwapped = true;
            try { console.log("[umg][frame-persist] applied=" + savedFrameId + " kind=" + savedFrameDds.kind + " " + savedFrameDds.w + "x" + savedFrameDds.h); } catch (_) {}
            return;
          }
        }
        var compRet = origComp.apply(this, arguments);
        try {
          if (savedFrameId) loadPersistedFrameDds(savedFrameId);
          else if (!bootFileCheckedOk) bootLoadPersistedFrame();
        } catch (_) {}
        return compRet;
      }
      return origComp.apply(this, arguments);
    };
    if (typeof proto.deleteTexture === "function") {
      var origFrameDel = proto.deleteTexture;
      proto.deleteTexture = function (tex) {
        if (defaultFrameTex && tex && tex === defaultFrameTex) {
          defaultFrameTex = null;
          defaultFrameSwapped = false;
        }
        return origFrameDel.apply(this, arguments);
      };
    }
  }
  installFramePersistGl(window.WebGLRenderingContext);
  installFramePersistGl(window.WebGL2RenderingContext);

  function bootLoadPersistedFrame() {
    try {
      var initFrame = readLs(FRAME_PERSIST_KEY);
      if (initFrame && FRAME_ID_RE.test(initFrame)) {
        savedFrameId = initFrame;
        try { console.log("[umg][frame-persist] boot-init src=ls id=" + savedFrameId); } catch (_) {}
        loadPersistedFrameDds(savedFrameId);
        return;
      }
    } catch (_) {}
    if (!RAW_FETCH) return;
    try {
      Promise.resolve(RAW_FETCH(UMG_ORIGIN + FRAME_FILE_PATH, { cache: "no-store" }))
        .then(function (r) {
          if (r && (r.ok || r.status === 404)) bootFileCheckedOk = true;
          return r && r.ok ? r.json() : null;
        })
        .then(function (j) {
          if (savedFrameId) return;
          var fid = j && typeof j.id === "string" ? j.id : "";
          if (fid && FRAME_ID_RE.test(fid)) {
            savedFrameId = fid;
            writeLs(FRAME_PERSIST_KEY, fid);
            try { console.log("[umg][frame-persist] boot-init src=file id=" + savedFrameId); } catch (_) {}
            loadPersistedFrameDds(savedFrameId);
          }
        })
        .catch(function () {});
    } catch (_) {}
  }
  bootLoadPersistedFrame();

  // =========================================================================
  // Minimal Hooks: fetch, XHR, Image.src, setAttribute, umgr_elc.st.{sn,xl,_2}
  // =========================================================================
  if (typeof window.fetch === "function") {
    var prevFetch = window.fetch;
    window.fetch = function (input, init) {
      var self = this;
      var origInput = input;
      var rawStr = typeof input === "string" ? input : (input && input.url ? input.url : (typeof URL !== "undefined" && input instanceof URL ? input.toString() : ""));
      var rw = rewriteVirtualStageUrl(rawStr, "fetch");
      if (rw !== rawStr) {
        if (typeof input === "string" || (typeof URL !== "undefined" && input instanceof URL)) input = rw;
        else if (typeof Request !== "undefined" && input instanceof Request) {
          try { input = new Request(rw, input); } catch (_) { input = rw; }
        }
      }
      var pth = getUrlPath(rw || rawStr);
      noteFramePath(pth);

      var pfEp = migrateReplayDepth === 0 ? matchPfEndpoint(pth) : null;
      if (pfEp && pfEp.op === "set") {
        handlePfSet(pfEp, origInput, init);
      }

      var migMatch = migrateReplayDepth === 0 ? MIGRATE_EP_RE.exec(pth) : null;
      var migEpName = migMatch ? migMatch[1] : "";
      if (migEpName) {
        captureLiveRequestMeta(migEpName, origInput, init);
      }

      var sid = (CFG.stageId && UGC_PATH_RE.test(pth) && !isCatalogBuild()) ? CFG.stageId : "";
      var fp = arguments.length > 1 ? prevFetch.call(self, input, init) : prevFetch.call(self, input);
      if (migEpName && MIGRATE_EP_KEY_MAP[migEpName.toLowerCase()] && fp && typeof fp.then === "function") {
        fp = fp.then(function (res) {
          captureMigrateResponse(migEpName, res);
          return res;
        });
      }
      if (!sid) {
        if (pfEp && pfEp.op === "get" && fp && typeof fp.then === "function") {
          return fp.then(function (res) { return handlePfGet(pfEp, res); });
        }
        return fp;
      }
      return Promise.resolve(fp).then(function (res) {
        if (!res || !res.ok || typeof res.clone !== "function") return res;
        return res.clone().text().then(function (txt) {
          var next = injectBgImgToUgcText(txt, sid);
          if (next === txt) return res;
          try { console.log("[umg][stage-bg] inject path=" + pth + " stage=" + sid); } catch (_) {}
          if (typeof Response === "function") {
            var h = new Headers(res.headers);
            h.delete("content-length");
            h.delete("content-encoding");
            return new Response(next, { status: res.status, statusText: res.statusText, headers: h });
          }
          var enc = encodeUtf8(next);
          return {
            ok: res.ok,
            status: res.status,
            statusText: res.statusText,
            headers: res.headers,
            text: function () { return Promise.resolve(next); },
            arrayBuffer: function () { return Promise.resolve(enc.buffer.slice(enc.byteOffset, enc.byteOffset + enc.byteLength)); },
            clone: function () { return this; }
          };
        }).catch(function () { return res; });
      });
    };
  }

  if (typeof XMLHttpRequest !== "undefined" && XMLHttpRequest.prototype && typeof XMLHttpRequest.prototype.open === "function") {
    var origXhr = XMLHttpRequest.prototype.open;
    XMLHttpRequest.prototype.open = function (method, url) {
      var args = [].slice.call(arguments);
      if (typeof url === "string") args[1] = rewriteVirtualStageUrl(url, "xhr");
      else if (typeof URL !== "undefined" && url instanceof URL) args[1] = rewriteVirtualStageUrl(url.toString(), "xhr");
      return origXhr.apply(this, args);
    };
  }

  try {
    if (typeof window.HTMLImageElement === "function" && window.HTMLImageElement.prototype) {
      var imgDesc = Object.getOwnPropertyDescriptor(window.HTMLImageElement.prototype, "src");
      if (imgDesc && imgDesc.set && imgDesc.configurable) {
        Object.defineProperty(window.HTMLImageElement.prototype, "src", {
          configurable: true,
          enumerable: imgDesc.enumerable,
          get: imgDesc.get,
          set: function (v) { return imgDesc.set.call(this, rewriteVirtualStageUrl(String(v), "imgProto")); }
        });
      }
    }
  } catch (_) {}

  try {
    if (typeof window.Image === "function" && !window.Image.__umgStageBgImg) {
      var PrevImage = window.Image;
      var WrappedImage = function (w, h) {
        var img = arguments.length >= 2
          ? new PrevImage(w, h)
          : (arguments.length === 1 ? new PrevImage(w) : new PrevImage());
        try {
          var ownDesc = Object.getOwnPropertyDescriptor(img, "src");
          if (ownDesc && ownDesc.set && ownDesc.configurable) {
            Object.defineProperty(img, "src", {
              configurable: true,
              enumerable: ownDesc.enumerable,
              get: ownDesc.get ? function () { return ownDesc.get.call(this); } : undefined,
              set: function (v) {
                return ownDesc.set.call(this, rewriteVirtualStageUrl(String(v), "Image"));
              }
            });
          }
        } catch (_) {}
        return img;
      };
      WrappedImage.prototype = PrevImage.prototype;
      WrappedImage.__umgStageBgImg = true;
      window.Image = WrappedImage;
    }
  } catch (_) {}

  try {
    if (typeof window.Element === "function" && window.Element.prototype && typeof window.Element.prototype.setAttribute === "function" && !window.Element.prototype.__umgStageBgSetAttr) {
      var origSetAttr = window.Element.prototype.setAttribute;
      window.Element.prototype.__umgStageBgSetAttr = true;
      window.Element.prototype.setAttribute = function (name, val) {
        if (this && String(this.tagName || "").toUpperCase() === "IMG" && String(name || "").toLowerCase() === "src") {
          val = rewriteVirtualStageUrl(String(val), "setAttr");
        }
        return origSetAttr.call(this, name, val);
      };
    }
  } catch (_) {}

  function wrapBridgeFs() {
    var st = window.umgr_elc && window.umgr_elc.st;
    if (!st || st.__umgStageBgFs) return !!st;
    st.__umgStageBgFs = true;
    if (typeof st.sn === "function") {
      var origSn = st.sn.bind(st);
      st.sn = function (p) {
        var clean = String(p || "").split("?")[0];
        var vm = clean.match(VIRT_PATH_RE);
        if (vm && RAW_FETCH) {
          var targetId = CFG.stageId || vm[1];
          return Promise.resolve(RAW_FETCH(UMG_ORIGIN + "/themes/stages/st_" + targetId + ".jpg", { cache: "no-store" }))
            .then(function (r) {
              if (!r || !r.ok) return { status: -1, data: null };
              return r.arrayBuffer().then(function (ab) {
                var u8 = new Uint8Array(ab);
                try { console.log("[umg][stage-bg] sn -> st_" + targetId + ".jpg b=" + u8.byteLength); } catch (_) {}
                return { status: 0, data: u8 };
              });
            })
            .catch(function () { return { status: -1, data: null }; });
        }
        noteFramePath(clean);
        var sid = (CFG.stageId && UGC_PATH_RE.test(clean) && !isCatalogBuild()) ? CFG.stageId : "";
        if (!sid) return origSn(p);
        return Promise.resolve(origSn(p)).then(function (res) {
          if (!res || res.status !== 0 || !res.data) return res;
          try {
            var u8 = res.data instanceof Uint8Array ? res.data : new Uint8Array(res.data);
            var txt = decodeUtf8(u8);
            var next = injectBgImgToUgcText(txt, sid);
            if (next === txt) return res;
            try { console.log("[umg][stage-bg] inject path=" + clean + " stage=" + sid); } catch (_) {}
            return { status: 0, data: encodeUtf8(next) };
          } catch (_) {
            return res;
          }
        });
      };
    }
    if (typeof st.xl === "function") {
      var origXl = st.xl.bind(st);
      st.xl = function (p, off, len) {
        var clean = String(p || "").split("?")[0];
        var vm = clean.match(VIRT_PATH_RE);
        if (vm && RAW_FETCH) {
          var start = Number(off) || 0;
          var count = Number(len) || 0;
          if (start < 0) start = 0;
          if (count <= 0) return Promise.resolve({ status: 0, data: { buf: new Uint8Array(0), br: 0 } });
          var targetId = CFG.stageId || vm[1];
          return Promise.resolve(RAW_FETCH(UMG_ORIGIN + "/themes/stages/st_" + targetId + ".jpg", { cache: "no-store" }))
            .then(function (r) {
              if (!r || !r.ok) return { status: -1, data: null };
              return r.arrayBuffer().then(function (ab) {
                var u8 = new Uint8Array(ab);
                var end = Math.min(start + count, u8.length);
                var sliced = start < u8.length ? u8.slice(start, end) : new Uint8Array(0);
                try { console.log("[umg][stage-bg] xl -> st_" + targetId + ".jpg @" + start + "+" + count + " br=" + sliced.length); } catch (_) {}
                return { status: 0, data: { buf: sliced, br: sliced.length } };
              });
            })
            .catch(function () { return { status: -1, data: null }; });
        }
        return origXl(p, off, len);
      };
    }
    if (typeof st._2 === "function") {
      var orig2 = st._2.bind(st);
      st._2 = function (p) {
        var clean = String(p || "").split("?")[0];
        if (VIRT_PATH_RE.test(clean)) return Promise.resolve({ status: 0, data: { val: 1 } });
        return orig2(p);
      };
    }
    return true;
  }

  var fsTries = 0;
  function pollFs() {
    if (wrapBridgeFs() || fsTries++ > 60) return;
    if (typeof setTimeout === "function") setTimeout(pollFs, 250);
  }
  pollFs();

  window.__umgStageBg = {
    getConfig: function () { return { stageId: CFG.stageId }; },
    setConfig: function (patch) {
      if (isPlainObj(patch) && ("stageId" in patch)) {
        applyStageId(patch.stageId);
      }
      return { stageId: CFG.stageId };
    },
    getIndex: function () { return INDEX_DATA; },
    ensureIndex: ensureIndex,
    injectBgImgToUgcText: injectBgImgToUgcText,
    rewriteVirtualStageUrl: rewriteVirtualStageUrl,
    mountSettingsCard: mountSettingsCard,
    mountServerCard: mountServerCard,
    mountMigrateCard: mountMigrateCard,
    exportPlayerBackup: exportPlayerBackup,
    loadSavedBackup: loadSavedBackup,
    loadBackupFromText: loadBackupFromText,
    importBackupToCurrentServer: importBackupToCurrentServer,
    getMigrateStatus: getMigrateStatus,
    openPickerModal: openPickerModal,
    closePickerModal: closePickerModal,
    liveSwapStageBg: liveSwapStageBg,
    onResolutionChange: function () { if (CFG.stageId) liveSwapStageBg(CFG.stageId); },
    getSavedFrameId: function () { return savedFrameId; },
    savePersistedFrame: savePersistedFrame,
    clearPersistedFrame: clearPersistedFrame,
    ensureFramesList: ensureFramesList,
    decodeDdsToRgba: decodeDdsToRgba,
    parseDdsFrame: parseDdsFrame,
    getStatus: function () {
      return {
        stageId: CFG.stageId,
        origin: UMG_ORIGIN,
        stageCount: STAGE_LIST.length,
        hasLiveTex: !!(activeStageBgGl && activeStageBgGl.tex)
      };
    }
  };
})();
