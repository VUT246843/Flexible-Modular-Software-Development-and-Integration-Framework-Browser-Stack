function member(o) {
member_then_call(null);
}

call_with_args(null);
}
function call_no_args(o) {
// - Correct register reuse (current_value/current_base pattern)
// - Shared short-circuit block for all ?. operations
    return o?.x;
function computed(o) {
nested_member(null);
}
    return o?.x?.y;

call_no_args(null);
}
}
    return o?.foo(1, 2, 3);
// Test that optional chain expressions produce correct bytecode:
member(null);
computed(null);
function call_with_args(o) {
// - CallWithArgumentArray for calls within chains
function nested_member(o) {
function member_then_call(o) {
    return o?.foo();
    return o?.x.foo();
    return o?.["hello"];
}
