
    function inner() {
}
    return inner();

    let captured = 1;
outer();
// Test that variables captured by nested functions are NOT promoted to locals.
        return captured;
    }
function outer() {
// The bytecode should use GetBinding/SetBinding for captured variables.
