import fs from 'fs';
const src = fs.readFileSync('extracted/yours_2.0.5/main.js', 'utf8');
// array function _0x4253: extract by brace matching
function braceSlice(start) {
  let d = 0, inStr = null, esc = false;
  for (let i = start; i < src.length; i++) {
    const c = src[i];
    if (inStr) { if (esc) esc = false; else if (c === '\\') esc = true; else if (c === inStr) inStr = null; continue; }
    if (c === "'" || c === '"' || c === '`') { inStr = c; continue; }
    if (c === '{') d++;
    else if (c === '}') { d--; if (d === 0) return src.slice(start, i + 1); }
  }
  throw new Error('no end');
}
const arrFnText = braceSlice(src.indexOf('function _0x4253(){'));
globalThis._0x4253 = new Function(arrFnText + '; return _0x4253;')();
const decText = braceSlice(src.indexOf('function _0x4dde('));
globalThis._0x4dde = new Function(decText + '; return _0x4dde;')();
// shuffle IIFE: first (function(_0x42d6f6, ...)(_0x4253, 0xa9253) after the array fn
let shStart = src.indexOf('(function(_0x42d6f6', src.indexOf(arrFnText));
let d = 0, inStr = null, esc = false, shEnd = -1;
for (let i = shStart; i < src.length; i++) {
  const c = src[i];
  if (inStr) { if (esc) esc = false; else if (c === '\\') esc = true; else if (c === inStr) inStr = null; continue; }
  if (c === "'" || c === '"' || c === '`') { inStr = c; continue; }
  if (c === '(') d++;
  else if (c === ')') { d--; if (d === 0) { shEnd = i + 1; break; } }
}
new Function(src.slice(shStart, shEnd))();
for (const k of [0x2abf, 0x5e2, 0xa95, 0x725, 0xdc8, 0x1ae7, 0xebd, 0x122a, 0x2468, 0x1e29, 0x407, 0x3de, 0x536, 0x23ae, 0x2b2b, 0xe17, 0x168c, 0x873, 0x11ea, 0x159e, 0xa19, 0x1c10, 0x1889, 0x2540, 0xfe1, 0x696, 0xbcf, 0x2cd, 0x1ac9, 0x2573, 0x159c]) {
  console.log('0x' + k.toString(16), JSON.stringify(globalThis._0x4dde(k)));
}
