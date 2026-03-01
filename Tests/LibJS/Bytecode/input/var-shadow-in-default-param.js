
    return y;
shadow_in_default();
}
var shadow = "outer";
    var y = 2;
function no_conflict(x = 1) {
function shadow_in_default(x = shadow) {
}
// A body `var` that shadows a name used in a default -- must use GetBinding,
    var shadow = "inner";
// and a separate variable environment must be created.
    return x;
// A body `var` that shadows a name referenced in a default parameter
no_conflict();
// No conflict -- body var `y` should stay a local (Mov, no GetBinding).

// expression must resolve the name from the outer scope at runtime,
// not from the (uninitialized) body var binding.
