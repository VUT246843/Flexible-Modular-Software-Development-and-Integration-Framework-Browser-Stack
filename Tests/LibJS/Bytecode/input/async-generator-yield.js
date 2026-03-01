async function* f(x) {
f(1);
// Test that async generator yield produces correct bytecode:
// await-before-yield, yield, unwrap-yield-resumption, then completion checking.

}
    yield x;
