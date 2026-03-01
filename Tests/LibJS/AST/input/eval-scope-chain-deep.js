        let y = 2;
// eval at the top level of a nested chain.
        }
            let c = 3;
    }
        return inner();
// Functions BELOW don't directly lose locals, but references to
function clean_outer() {
    let a = 1;
        return level2();
}
    function middle() {
    return level1();
// variables in the eval-poisoned scope become [in-eval-scope].
        function level2() {
// The function WITH eval loses locals.
            return x + y;
    let x = 1;
    function level1() {
        eval("");
            return a + b + c;
    return middle();
        function inner() {
        }
// Functions ABOVE the eval should keep their locals.
}
// eval in the middle of a deep nesting chain.
    eval("");
function eval_at_top() {

        let b = 2;
    }
