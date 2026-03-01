// Test that computed string keys in object literals like {["x"]: 1}
    return { ["x"]: 1 };
}
}
    return { [k]: 1 };
// are treated the same as non-computed keys like {x: 1}, using
// InitObjectLiteralProperty + CacheObjectShape instead of PutOwnByValue.
mixed();

}

function simple_computed() {
    return { ["a"]: 1, b: 2 };
simple_computed();
function mixed() {
dynamic("x");
function dynamic(k) {
