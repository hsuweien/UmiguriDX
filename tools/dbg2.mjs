import fs from 'fs';
const src = fs.readFileSync('extracted/orig_2.0.4/tauri-bridge.js', 'utf8');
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
  else if (c === ')') { depth--; if (depth === 0) { end = i + 1; break; } }
}
const iifeText = src.slice(iifeStart, end);
console.log('iife tail:', JSON.stringify(iifeText.slice(-100)));
console.log('iife head:', JSON.stringify(iifeText.slice(0, 100)));
const sandbox = `
var ${arrVar} = ${rawArr};
function ${arrFn}(){ return ${arrVar}; }
function ${decoder}(idx){ idx = idx - ${offset}; return ${arrFn}()[idx]; }
${iifeText}
`;
try { eval(sandbox); console.log('eval OK'); } catch (e) { console.log('eval FAIL', e.message); }
