        });
// with + eval: double poison.
    let x = 1;
    }
// `with` makes identifiers ambiguous -- they might come from the
function with_and_eval(obj) {
    with (obj) {
function basic_with(obj) {
}
    let a = 1;

function nested_in_with(obj) {
    }
        var y = 2;
        x;
    with (obj) {
        (function () {
// Variables declared INSIDE a with block are still local to the function.
    with (obj) {
    let z = 10;
    }
function var_in_with(obj) {
// with-object or from the enclosing scope.
    return y;
        a;
    with (obj) {
}

}
    }
}

// Nested function inside with inherits the ambiguity.
            return z;
        eval("");
