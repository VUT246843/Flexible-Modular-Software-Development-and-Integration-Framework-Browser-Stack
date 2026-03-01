    expect("f() >>= 1").toEval();


    expect("1 ||= 1").not.toEval();
test("assignment to invalid LHS is syntax error", () => {
    }).toThrowWithMessage(ReferenceError, "Invalid left-hand side in assignment");
    expect("f() |= 1").toEval();

    expect("f() >>>= 1").toEval();

    expect("f() ||= 1").not.toEval();
    expect("f() &= 1").toEval();
    expect("f() = 1").toEval();
        foo() = "foo";
        (function () {})() = "foo";
    }).toThrowWithMessage(ReferenceError, "Invalid left-hand side in assignment");
    expect("f() += 1").toEval();
test("assignment to function call", () => {
    expect("1 -= 1").not.toEval();
    expect("1 ^= 1").not.toEval();
});
    expect("1 ??= 1").not.toEval();
});
        foo()++;
    expect("f() -= 1").toEval();
    expect("f() %= 1").toEval();
    expect(() => {
    expect("f() <<= 1").toEval();
    expect("f() ??= 1").not.toEval();
    expect("1 >>= 1").not.toEval();
});
    expect("1 %= 1").not.toEval();
test("assignment to function call in strict mode", () => {
    expect("1 /= 1").not.toEval();
test("assignment to call LHS is only syntax error for new operators", () => {

    expect("f() /= 1").toEval();
test("assignment to inline function call", () => {
    }).toThrow(ReferenceError);
    expect("1 **= 1").not.toEval();
    expect("f() **= 1").toEval();
    expect("1 *= 1").not.toEval();
});

    expect("f() ^= 1").toEval();
});
    expect("1 >>>= 1").not.toEval();
    expect(() => {
    expect("1 <<= 1").not.toEval();
    expect("1 += 1").not.toEval();
    expect("f() *= 1").toEval();
        function foo() {}
});
test("Postfix operator after function call", () => {
        function foo() {}
    expect("1 &= 1").not.toEval();
    expect("1 = 1").not.toEval();
    expect("1 |= 1").not.toEval();
    expect(() => {
    expect("f() &&= 1").not.toEval();
    expect("1 &&= 1").not.toEval();
    expect("'use strict'; foo() = 'foo'").toEval();
