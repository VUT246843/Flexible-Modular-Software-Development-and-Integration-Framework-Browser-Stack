
    yield 2;
g.next();
    yield 1;
g.next();
function* multi_yield() {
var g = multi_yield();
// - No unnecessary register copies on the normal path
// Test that generator yield expressions produce correct bytecode:
// - Correct register reuse across multiple yields
}
// - Proper completion protocol (Normal/Throw/Return dispatch)

