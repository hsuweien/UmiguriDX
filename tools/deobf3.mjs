import fs from 'fs';
const src = fs.readFileSync(process.argv[2], 'utf8');
// extract table function body and array function
const m = src.match(/function (_0x[0-9a-fA-F]+)\(([^)]*)\)\{([\s\S]*?)\}function (_0x[0-9a-fA-F]+)\(\)\{var (_0x[0-9a-fA-F]+)=(\[[\s\S]*?\]);/);
console.log('match:', !!m);
if (m) {
  console.log('decoder:', m[1], 'arrayFn:', m[4], 'arrayVar:', m[5], 'rawLen:', m[6].length);
  const arr = eval(m[6]);
  console.log('array items:', arr.length);
  // find rotate IIFE after array fn
  const rest = src.slice(m.index + m[0].length);
  const m2 = rest.match(/\(function\(([^)]*)\)\{[\s\S]*?\}\)\((_0x[0-9a-fA-F]+),\s*(0x[0-9a-fA-F]+)\)/);
  console.log('rotate IIFE:', m2 ? m2[1] + ' -> ' + m2[2] + ', ' + m2[3] : 'none');
  console.log('rest head:', rest.slice(0, 300));
}
