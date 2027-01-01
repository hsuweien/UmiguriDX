import fs from 'fs';
const src = fs.readFileSync(process.argv[2], 'utf8');
const m = src.match(/function (_0x[0-9a-fA-F]+)\(([^)]*)\)\{([\s\S]*?)\}function (_0x[0-9a-fA-F]+)\(\)\{var (_0x[0-9a-fA-F]+)=(\[[\s\S]*?\]);/);
const decoder = m[1], arrFn = m[4], arrVar = m[5], rawArr = m[6];
const offset = parseInt(m[3].match(/-(0x[0-9a-fA-F]+)/)[1], 16);
const rest = src.slice(m.index + m[0].length);
const iifeStart = rest.indexOf('(function(');
const endRe = /\}\)\(_0x[0-9a-fA-F]+,\s*0x[0-9a-fA-F]+\)/;
const endMatch = rest.slice(iifeStart).match(endRe);
const iifeText = rest.slice(iifeStart, iifeStart + endMatch.index + endMatch[0].length);
const sandbox = `
var ${arrVar} = ${rawArr};
function ${arrFn}(){ return ${arrVar}; }
function ${decoder}(idx){ idx = idx - ${offset}; return ${arrFn}()[idx]; }
${iifeText}
`;
eval(sandbox);
const dec = (idx) => { idx = idx - offset; return globalThis[arrVar][idx]; };
const body = rest.slice(iifeStart + endMatch.index + endMatch[0].length);
const decoded = body.replace(new RegExp(decoder + '\\((0x[0-9a-fA-F]+),[^)]*\\)', 'g'),
  (mm, idx) => JSON.stringify(dec(parseInt(idx, 16))));
fs.writeFileSync(process.argv[2].replace('tauri-bridge.js', 'tauri-bridge.decoded.js'), decoded);
console.log('decoded len', decoded.length);
console.log('head:', decoded.slice(0, 600));
