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
  throw new Error('no end');
}
// array fn: the one whose body is `function _0xXXXX(){const _0xYYYY=[...]}`
// (the real decoder _0x4dde is the first `function _0xXXXX(` that calls it)
const allArr = [...src.matchAll(/function (_0x[0-9a-fA-F]+)\(\)\{(?:var|const|let) (_0x[0-9a-fA-F]+)=\[/g)];
if (!allArr.length) throw new Error('array fn not found');
// main decoder is the one whose body contains the anti-debug arithmetic IIFE
// (first definition whose following text has `_0x4dde(`-style calls is _0x4253's decoder)
const am = allArr.find(m => {
  const dm = src.match(new RegExp('function (_0x[0-9a-fA-F]+)\\(([^)]*)\\)\\{[^}]*' + m[1] + '\\(\\)'));
  return dm && dm[1] === '_0x4dde';
}) || allArr[0];
const arrFn0 = am[1];
const decMatch = src.match(new RegExp('function (_0x[0-9a-fA-F]+)\\(([^)]*)\\)\\{[^}]*' + arrFn0 + '\\(\\)'));
if (!decMatch) throw new Error('decoder not found');
const decoder0 = decMatch[1];
const arrFn = arrFn0, arrVar = am[2];
const arrText = braceSlice(src.indexOf('function ' + arrFn + '()'));
globalThis[arrFn] = new Function(arrText + '; return ' + arrFn + ';')();
const decoder = decoder0;
const decText = braceSlice(src.indexOf('function ' + decoder + '('));
globalThis[decoder] = new Function(decText + '; return ' + decoder + ';')();
// shuffle IIFE: the `(function(...)(arrFn, 0x...)` right after the array fn definition
let shStart = src.indexOf('(function(', src.indexOf(arrText));
let d = 0, inStr = null, esc = false, shEnd = -1;
for (let i = shStart; i < src.length; i++) {
  const c = src[i];
  if (inStr) { if (esc) esc = false; else if (c === '\\') esc = true; else if (c === inStr) inStr = null; continue; }
  if (c === "'" || c === '"' || c === '`') { inStr = c; continue; }
  if (c === '(') d++;
  else if (c === ')') { d--; if (d === 0) { shEnd = i + 1; break; } }
}
new Function(src.slice(shStart, shEnd))();
// decode every alias call _0xXXXX(0x...) in the whole file
const aliases = new Set([decoder]);
const aliasRe = new RegExp('(?:var|const|let)\\s+(_0x[0-9a-fA-F]+)\\s*=\\s*(' + decoder + '|[A-Za-z_$][\\w$]*)', 'g');
let mm;
while ((mm = aliasRe.exec(src))) { if (mm[2] === decoder || aliases.has(mm[2])) aliases.add(mm[1]); }
let out = src;
for (const a of aliases) {
  out = out.replace(new RegExp(a + '\\((0x[0-9a-fA-F]+)\\)', 'g'),
    (m, idx) => JSON.stringify(globalThis[decoder](parseInt(idx, 16))));
}
fs.writeFileSync('extracted/yours_2.0.5/main.decoded.js', out);
console.log('decoder:', decoder, 'arrFn:', arrFn, 'aliases:', aliases.size, 'out len', out.length);
console.log('head:', out.slice(0, 400));
