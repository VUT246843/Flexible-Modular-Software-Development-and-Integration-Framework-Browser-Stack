    return f();
        return s;
    function clean() {
    let s = 1;
        eval("");
    let f = () => {
    let x = 1;

function sibling() {
    let poison = () => eval("");
            return a + b;
// eval in arrow doesn't poison sibling functions.
        };
}
// because arrows don't have their own scope for var/this/arguments.
        let g = () => {
function outer() {
    return clean();
    };
            eval("");
// Direct eval inside an arrow function poisons the enclosing function too,
    let a = 1;
}
    let f = () => {
    return f();
}
    }
        return x;
function deep_arrow() {
// Arrow inside arrow inside regular function.

        return g();
    };
        let b = 2;
