import fs from 'fs';
const src = fs.readFileSync(process.argv[2], 'utf8');
const m = src.match(/function (_0x[0-9a-fA-F]+)\(([^)]*)\)\{([\s\S]*?)\}function (_0x[0-9a-fA-F]+)\(\)\{var (_0x[0-9a-fA-F]+)=(\[[\s\S]*?\]);/);
const decoder = m[1], arrFn = m[4], arrVar = m[5], rawArr = m[6];
const offset = parseInt(m[3].match(/-(0x[0-9a-fA-F]+)/)[1], 16);
const iifeStart = src.indexOf('(function(', m.index + m[0].length);
// 括號配對掃描找 IIFE 結束
let depth = 0, end = -1, inStr = null, esc = false;
for (let i = iifeStart; i < src.length; i++) {
  const c = src[i];
  if (inStr) { if (esc) esc = false; else if (c === '\\') esc = true; else if (c === inStr) inStr = null; continue; }
  if (c === "'" || c === '"' || c === '`') { inStr = c; continue; }
  if (c === '(') depth++;
  else if (c === ')') { depth--; if (depth === 0) { end = i + 1; break; } }
}
const iifeText = src.slice(iifeStart, end);
const sandbox = `
var ${arrVar} = ${rawArr};
function ${arrFn}(){ return ${arrVar}; }
function ${decoder}(idx){ idx = idx - ${offset}; return ${arrFn}()[idx]; }
${iifeText}
`;
eval(sandbox);
const dec = (idx) => { idx = idx - offset; return globalThis[arrVar][idx]; };
const body = src.slice(end);
const decoded = body.replace(new RegExp(decoder + '\\((0x[0-9a-fA-F]+),[^)]*\\)', 'g'),
  (mm, idx) => JSON.stringify(dec(parseInt(idx, 16))));
fs.writeFileSync(process.argv[2].replace('tauri-bridge.js', 'tauri-bridge.decoded.js'), decoded);
console.log('decoded len', decoded.length, 'iife end at', end);
console.log('head:', decoded.slice(0, 400));
