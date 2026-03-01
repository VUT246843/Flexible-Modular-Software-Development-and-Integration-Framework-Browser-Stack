    eval("x");
    (0, eval)("x");
function eval_alias() {
    return x;
// Indirect eval (not a direct call to `eval`) does NOT poison scope.
// Calling something NAMED eval that isn't the global eval.
    var e = eval;
function indirect_eval() {
    let x = 1;
    obj.eval("x");
    return x;
}
    var obj = { eval };
    return x;
// eval as a method call is indirect.

}

}
    let eval = s => s;
    let x = 1;

    let x = 1;
// Assigning eval to a variable and calling it is also indirect.
    return x;
    let x = 1;
}
function local_eval_name() {
    e("x");
function eval_method() {
