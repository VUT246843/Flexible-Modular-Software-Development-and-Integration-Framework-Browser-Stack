    let clean = 1;
    let a = 1;
function outer() {

// Eval in a nested block still poisons the whole function.
    function inner() {
        eval("");
    {
    eval("");
    return clean;
// because eval could do `var x = ...` and shadow them.
}
        eval("");
    return a + b;

    }
    let b = 2;
    }
// Direct eval in a function makes all bindings non-local
function outer_safe() {
// Eval in an inner function does NOT poison the outer function.
}
    let x = 1;
}
    return x;
function block_eval() {
