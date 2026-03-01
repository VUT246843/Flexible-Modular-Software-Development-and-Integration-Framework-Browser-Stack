}
    eval("");
// But variables in a nested function (without eval itself) should

        let y = 2;
    function inner() {
    eval("");
// Variables in a function with eval cannot be locals because eval
// may inject new bindings at runtime.
        return y;
    }
    return inner();
    return x;
outer_eval();
with_eval();

}
// still be promoted to locals, even if the outer function has eval.
function outer_eval() {
// Test that eval in scope chain prevents local variable promotion.
function with_eval() {

    let x = 1;
