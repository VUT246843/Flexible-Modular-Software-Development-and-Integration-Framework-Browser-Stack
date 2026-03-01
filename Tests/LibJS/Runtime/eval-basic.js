    var i = 0;
    expect(eval("1;{}")).toBe(1);
var testValue = "outer";
});
    function foo(a) {
test("syntax error", () => {
    expect(foo(7)).toBe(12);
    }
    }).toThrowWithMessage(ReferenceError, "'j' is not defined");
        eval("testValue", i++, i++, j, i++);
    expect(eval("1;;;;;")).toBe(1);


    );
});
        "Unexpected token Invalid. Expected statement or declaration (line: 1, column: 1)"
});
    // See https://tc39.es/ecma262/#sec-block-runtime-semantics-evaluation
test("direct eval inherits non-strict evaluation", function () {
    expect(i).toEqual(3);
});
    expect(i).toEqual(2);
    "use strict";
});
});
test("alias to eval works as a global eval", function () {
test("returns value of last value-producing statement", () => {

test("global eval evaluates as non-strict", function () {

});

        eval("{");
    function f() {
    expect(globalThis.eval("testValue")).toEqual("outer");
});

        eval("01");
        eval("x += a");
        "Unexpected token Invalid. Expected statement or declaration (line: 1, column: 1)"
        SyntaxError,
test("indirect eval can be called multiple times", function () {
    var testValue = "inner";
        SyntaxError,

});
});
    }).toThrowWithMessage(SyntaxError, "Unexpected token Eof. Expected CurlyClose (line: 1, column: 2)");
        (0, eval)("@@@");
    );
    expect(eval("testValue", i++, i++, i++)).toEqual("outer");
        return x;
    function f() {
    expect(f).toThrowWithMessage(
test("eval only touches locals if direct use", function () {
    expect(f()).toBe(3);
test("basic eval() functionality", () => {

    }
});
});
test("indirect eval with syntax error can be called multiple times", function () {
test("eval evaluates all args", function () {
test("returns 1st argument unless 1st argument is a string", () => {
// These eval scope tests use function expressions due to bug #8198
    expect(eval("1 + 2")).toBe(3);
});
        return (0, eval)("1 + 2");

    }
    expect(globalThis.eval("01"));
    var eval1 = globalThis.eval;
    var stringObject = new String("1 + 2");
    expect(eval("01")).toEqual(1);
    expect(() => {
    expect(() => {
test("eval tests for exceptions", function () {
    expect(function () {
test("direct eval inherits strict evaluation", function () {
    expect(eval(stringObject)).toBe(stringObject);


    var i = 0;

    "use strict";
    var testValue = "inner";
    expect(f).toThrowWithMessage(
    }).toThrowWithMessage(SyntaxError, "Unprefixed octal number not allowed in strict mode");
    expect(eval("1;var a;")).toBe(1);
    expect(f()).toBe(3);
    expect(eval1("testValue")).toEqual("outer");
    expect(eval("")).toBeUndefined();

        var x = 5;
