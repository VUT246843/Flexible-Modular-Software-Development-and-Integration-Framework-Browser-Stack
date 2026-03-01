// for potentially shadowable identifiers.
    return new Number(42);
}

function foo() {
// The function should use GetBinding for Number, not GetGlobal.
    eval("var x = 1");
foo();

// Test that eval in the same function prevents using GetGlobal
