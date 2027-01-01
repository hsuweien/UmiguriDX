import fs from 'fs';
const src = fs.readFileSync(process.argv[2], 'utf8');
// find the string-table function: first "function _0x..."
const m = src.match(/function (_0x[0-9a-fA-F]+)\(([^)]*)\)\{/);
console.log('table fn:', m ? m[1] + '(' + m[2] + ')' : 'none');
// find the array: var _0x... = [ ... ]
const m2 = src.match(/var (_0x[0-9a-fA-F]+) = (\[[\s\S]*?\]);/);
console.log('array var:', m2 ? m2[1] : 'none', 'raw len:', m2 ? m2[2].length : 0);
let arr = null;
if (m2) {
  arr = eval(m2[2]);
  console.log('array items:', arr.length);
  console.log('first 10:', JSON.stringify(arr.slice(0, 10)));
}
// find rotate IIFE: (function(...){...})(_0x..., 0x...)
const m3 = src.match(/\(function\(([^)]*)\)\{[\s\S]*?\}\)\((_0x[0-9a-fA-F]+),\s*(0x[0-9a-fA-F]+)\)/);
console.log('rotate IIFE:', m3 ? m3[1] + ' -> ' + m3[2] + ', ' + m3[3] : 'none');
console.log('total calls:', (src.match(/_0x[0-9a-fA-F]+\(0x[0-9a-fA-F]+,/g) || []).length);
console.log('head:', src.slice(0, 400));
