function simple_let() {
    let x = 1;

    const y = 2;
}
function multiple_locals() {
// Test that simple local variables (let/const) are promoted to register-backed
    let a = 1;
function simple_const() {
// locals. The bytecode should use GetLocal/SetLocal, not GetBinding/SetBinding.

}
}
simple_let();

    return x;

    return y;
multiple_locals();
    return a + b;
    let b = 2;
simple_const();
