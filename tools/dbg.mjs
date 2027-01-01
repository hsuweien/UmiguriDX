import fs from 'fs';
const s = fs.readFileSync('extracted/orig_2.0.4/tauri-bridge.js', 'utf8');
const am = s.match(/function (_0x[0-9a-fA-F]+)\(\)\{var (_0x[0-9a-fA-F]+)=(\[)/);
console.log('arrFn', am[1], 'arrVar', am[2]);
const arrStart = am.index + am[0].length - 1;
let depth = 0, end = -1, inStr = null, esc = false;
for (let i = arrStart; i < s.length; i++) {
  const c = s[i];
  if (inStr) { if (esc) esc = false; else if (c === '\\') esc = true; else if (c === inStr) inStr = null; continue; }
  if (c === "'" || c === '"' || c === '`') { inStr = c; continue; }
  if (c === '[') depth++;
  else if (c === ']') { depth--; if (depth === 0) { end = i + 1; break; } }
}
console.log('arr end', end, 'len', end - arrStart);
console.log('after arr:', JSON.stringify(s.slice(end, end + 80)));
const iifeStart = s.indexOf('(function(', end);
console.log('iifeStart', iifeStart, JSON.stringify(s.slice(iifeStart, iifeStart + 60)));
depth = 0; end = -1; inStr = null; esc = false;
for (let i = iifeStart; i < s.length; i++) {
  const c = s[i];
  if (inStr) { if (esc) esc = false; else if (c === '\\') esc = true; else if (c === inStr) inStr = null; continue; }
  if (c === "'" || c === '"' || c === '`') { inStr = c; continue; }
  if (c === '(') depth++;
  else if (c === ')') { depth--; if (depth === 0) { end = i + 1; break; } }
}
console.log('iife end', end, 'iife len', end - iifeStart);
console.log('body head:', JSON.stringify(s.slice(end, end + 200)));
