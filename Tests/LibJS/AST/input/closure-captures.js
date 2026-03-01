    }
        fns.push(function () {
    function level1() {
    var fns = [];
        return captured;
            return a + b;
    return fns;
function loop_closure_var() {
    for (let i = 0; i < 3; i++) {

    let a = 1;
        }
        let b = 2;
function loop_closure_let() {
        return level2();
// variable binding (with var) or different ones (with let).
    return level1();
        });
}
}
// Inner function captures a variable from the outer function.
    }
    }
            return i;
// Closure created in a loop -- each iteration captures the same
function level0() {
}
            return i;
    return inner() + not_captured;
    function inner() {
}
    let not_captured = 2;
        function level2() {
        });
function outer() {
    }

    let captured = 1;
// Capture across two levels of nesting.
    var fns = [];
    for (var i = 0; i < 3; i++) {
    return fns;
// Both should mark their own locals correctly.
        fns.push(function () {

