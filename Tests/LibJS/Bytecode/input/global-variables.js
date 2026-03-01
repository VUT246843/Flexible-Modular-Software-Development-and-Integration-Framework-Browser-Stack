// Test that identifiers at program scope are promoted to globals.
// The bytecode should use GetGlobal/SetGlobal, not GetBinding/SetBinding.

console.log(x);
var x = 1;
