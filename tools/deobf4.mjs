import fs from 'fs';
const src = fs.readFileSync(process.argv[2], 'utf8');
const m = src.match(/function (_0x[0-9a-fA-F]+)\(([^)]*)\)\{([\s\S]*?)\}function (_0x[0-9a-fA-F]+)\(\)\{var (_0x[0-9a-fA-F]+)=(\[[\s\S]*?\]);/);
const decoder = m[1], arrFn = m[4], arrVar = m[5], rawArr = m[6];
const arr = eval(rawArr);
const offset = parseInt(m[3].match(/-(0x[0-9a-fA-F]+)/)[1], 16);
console.log('decoder', decoder, 'offset', '0x' + offset.toString(16), 'arrLen', arr.length);
// find rotate IIFE target: (function(...){...})(_0x2479, 0xXXXX)
const rest = src.slice(m.index + m[0].length);
const m2 = rest.match(/\}\)\((_0x[0-9a-fA-F]+),\s*(0x[0-9a-fA-F]+)\)/);
console.log('rotate target:', m2 ? m2[1] + ' 0x' + parseInt(m2[2], 16).toString(16) : 'none');
// simulate: the IIFE shifts arr until checksum matches. Replicate by evaluating the IIFE body
// easier: extract IIFE body and run it in a sandbox with arrFn defined
const iifeStart = rest.indexOf('(function(');
const iifeEnd = rest.indexOf('})(' + (m2 ? m2[1] : ''), iifeStart);
const iifeBody = rest.slice(iifeStart, rest.indexOf('})(' + m2[1]) + 2);
const sandbox = `
var ${arrVar} = ${rawArr};
function ${arrFn}(){ return ${arrVar}; }
${iifeBody}(${arrFn}, ${m2[2]});
${decoder} = function(idx){ idx = idx - ${offset}; return ${arrFn}()[idx]; };
`;
eval(sandbox);
// now decode all calls in the rest of src
const body = src.slice(m.index + m[0].length + rest.indexOf('})(' + m2[1]) + 2 + m2[0].length);
let decoded = body.replace(new RegExp(decoder + '\\((0x[0-9a-fA-F]+),[^)]*\\)', 'g'), (mm, idx) => {
  const v = globalThis[decoder] ? globalThis[decoder](parseInt(idx, 16)) : null;
  return JSON.stringify(v);
});
// decoder is in eval scope; redo with explicit function
const dec = (idx) => { idx = idx - offset; return arr[idx]; };
decoded = body.replace(new RegExp(decoder + '\\((0x[0-9a-fA-F]+),[^)]*\\)', 'g'), (mm, idx) => JSON.stringify(dec(parseInt(idx, 16))));
fs.writeFileSync(process.argv[2].replace('tauri-bridge.js', 'tauri-bridge.decoded.js'), decoded);
console.log('decoded written, len', decoded.length);
console.log('head:', decoded.slice(0, 500));
