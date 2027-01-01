import fs from 'fs';
const src = fs.readFileSync(process.argv[2], 'utf8');
// 1. 找 decoder 和 array
const dm = src.match(/function (_0x[0-9a-fA-F]+)\(([^)]*)\)\{([\s\S]*?)\}/);
const decoder = dm[1];
const offset = parseInt(dm[3].match(/-(0x[0-9a-fA-F]+)/)[1], 16);
const am = src.match(/function (_0x[0-9a-fA-F]+)\(\)\{var (_0x[0-9a-fA-F]+)=(\[)/);
const arrFn = am[1], arrVar = am[2];
const arrStart = am.index + am[0].length - 1;
let depth = 0, end = -1, inStr = null, esc = false;
for (let i = arrStart; i < src.length; i++) {
  const c = src[i];
  if (inStr) { if (esc) esc = false; else if (c === '\\') esc = true; else if (c === inStr) inStr = null; continue; }
  if (c === "'" || c === '"' || c === '`') { inStr = c; continue; }
  if (c === '[') depth++;
  else if (c === ']') { depth--; if (depth === 0) { end = i + 1; break; } }
}
const rawArr = src.slice(arrStart, end);
const iifeStart = src.indexOf('(function(', end);
depth = 0; end = -1; inStr = null; esc = false;
for (let i = iifeStart; i < src.length; i++) {
  const c = src[i];
  if (inStr) { if (esc) esc = false; else if (c === '\\') esc = true; else if (c === inStr) inStr = null; continue; }
  if (c === "'" || c === '"' || c === '`') { inStr = c; continue; }
  if (c === '(') depth++;
  else if (c === ')') { depth--; if (depth <= 0) end = i + 1; }
  else if (c === ';' && depth <= 0 && end > 0) break;
}
const iifeText = src.slice(iifeStart, end);
// 2. 執行 shuffle 取得正確順序
const sandbox = 'globalThis.' + arrVar + ' = ' + rawArr + ';\n'
  + 'function ' + arrFn + '(){ return globalThis.' + arrVar + '; }\n'
  + 'function ' + decoder + '(idx){ idx = idx - ' + offset + '; return ' + arrFn + '()[idx]; }\n'
  + iifeText;
globalThis.window = globalThis;
globalThis.document = { createElement: () => ({ style: {}, dataset: {}, setAttribute() {}, appendChild() {}, addEventListener() {} }), querySelectorAll: () => [], querySelector: () => null, body: { appendChild() {} }, documentElement: {} };
globalThis.setInterval = () => 0; globalThis.clearInterval = () => {};
globalThis.setTimeout = (f) => 0; globalThis.clearTimeout = () => {};
globalThis.requestAnimationFrame = () => 0;
try { eval(sandbox); } catch (e) {}
const dec = (idx) => { idx = idx - offset; return globalThis[arrVar][idx]; };
// 3. 收集所有 alias: var _0xXXX=_0x1274  或  var _0xXXX=_0x2be7bf 等
const aliases = new Set([decoder]);
const aliasRe = new RegExp('var\\s+(_0x[0-9a-fA-F]+)\\s*=\\s*(' + decoder + '|[A-Za-z_$][\\w$]*)', 'g');
let mm;
while ((mm = aliasRe.exec(iifeText))) { if (mm[2] === decoder || aliases.has(mm[2])) aliases.add(mm[1]); }
// 4. 解碼所有 alias(idx) 和 decoder(idx)
let decoded = iifeText;
for (const a of aliases) {
  decoded = decoded.replace(new RegExp(a + '\\((0x[0-9a-fA-F]+)\\)', 'g'),
    (m, idx) => JSON.stringify(dec(parseInt(idx, 16))));
}
fs.writeFileSync(process.argv[2].replace('tauri-bridge.js', 'tauri-bridge.decoded.js'), decoded);
console.log('aliases:', aliases.size, 'decoded len', decoded.length);
console.log('head:', decoded.slice(0, 300));
