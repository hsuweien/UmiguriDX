import fs from 'fs';
const src = fs.readFileSync('extracted/yours_2.0.5/main.js', 'utf8');
function braceSlice(start) {
  let d = 0, inStr = null, esc = false;
  for (let i = start; i < src.length; i++) {
    const c = src[i];
    if (inStr) { if (esc) esc = false; else if (c === '\\') esc = true; else if (c === inStr) inStr = null; continue; }
    if (c === "'" || c === '"' || c === '`') { inStr = c; continue; }
    if (c === '{') d++;
    else if (c === '}') { d--; if (d === 0) return src.slice(start, i + 1); }
  }
}
const a = braceSlice(src.indexOf('function _0x4253(){'));
eval(a);
const decStart = src.indexOf('function _0x4dde(');
const decEnd = src.indexOf('var effekseer', decStart);
eval(src.slice(decStart, decEnd));
// run the shuffle IIFE: it is the first (function(_0x42d6f6,_0x1361e9){...}(_0x4253,0xa9253)
const shStart = src.indexOf('(function(_0x42d6f6');
let shEnd = shStart, d2 = 0, inS = null, esc2 = false;
for (let i = shStart; i < src.length; i++) {
  const c = src[i];
  if (inS) { if (esc2) esc2 = false; else if (c === '\\') esc2 = true; else if (c === inS) inS = null; continue; }
  if (c === "'" || c === '"' || c === '`') { inS = c; continue; }
  if (c === '(') d2++;
  else if (c === ')') { d2--; if (d2 === 0) { shEnd = i + 1; break; } }
}
eval(src.slice(shStart, shEnd) + ';');
for (const k of [0x2abf, 0x5e2, 0xa95, 0x725, 0xdc8, 0x1ae7, 0xebd, 0x122a, 0x2468, 0x1e29, 0x407, 0x3de, 0x536, 0x23ae, 0x2b2b, 0xe17, 0x168c, 0x873, 0x11ea, 0x159e, 0xa19, 0x1c10, 0x1889, 0x2540, 0xfe1, 0x696]) {
  console.log('0x' + k.toString(16), JSON.stringify(_0x4dde(k)));
}
