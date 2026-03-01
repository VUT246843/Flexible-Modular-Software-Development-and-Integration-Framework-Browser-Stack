    return x;
    var shadow = {};
    return x;
var shadow = "outer";
}
// expression must NOT be optimized to a local -- the default expression
// Body function declarations whose names are NOT referenced in any
    return x;

    var shadow = "inner";

}
function param_redeclared(a = 10) {
function multi_shadow(x = shadow, y = shadow) {
// A body `var` that shadows a name referenced in a default parameter
function no_conflict(x = 1) {
}
// A parameter that is also var-declared in the body (var a) keeps its
function func_decl_no_conflict(x = 1) {
// must resolve the name from the outer scope via the environment chain.

    var y = 2;
// An arrow function inside a default expression captures through the
// A var that shadows something referenced in a *destructuring* default

// Body vars whose names are NOT referenced in any default parameter

// environment; `shadow` in the arrow is in its own scope and propagates
}
// Multiple defaults with shadowing -- both body vars should be deoptimized.
    var a;
    return y;
// up as captured_by_nested_function, which already prevents locals.
// argument slot -- the IsForbiddenLexical flag prevents the deopt.
    return a;
    function inner() { return y; }

function arrow_in_default(x = (() => shadow)()) {
// default parameter expression should remain locals.
}
    var shadow = "inner";
// should also be deoptimized.
    return x;
function destruct_shadow({ x } = shadow) {
    var y = 42;
    return inner();
// expression should still be optimized to locals.
}
    var shadow = "inner";
function shadow_in_default(x = shadow) {
}
