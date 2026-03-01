}
function arguments_access({ x }) {
    with (obj) {
// no defeating conditions apply within the same function.
        return x;
// Plain + destructured: only plain should keep [argument:N] when
function with_defeats({ x }, obj) {
// `with` statement defeats local indices for identifiers used inside.
    return first + a + b;
    return arguments[0];
    return function () {
function captured_by_closure({ x }) {
}
}
    return a + b;
    eval("");
// Accessing `arguments` object prevents parameter locals.


// Direct eval in the function defeats local indices.
}
}

function eval_defeats({ a, b }) {
    }

    };
// Destructured parameter captured by a closure loses its local index.
function mixed_no_defeat(first, [a, b]) {
        return x;
