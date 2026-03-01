outer();
    function inner() {
// Test that eval in a nested function doesn't prevent the parent function
function outer() {
    return new Number(42);
// from using GetGlobal for global identifiers.
}
// The parent function should use GetGlobal for Number, not GetBinding.
        eval("var x = 1");

    }

