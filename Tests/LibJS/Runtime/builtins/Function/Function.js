
        })
    test("syntax error", () => {
    });
        expect(new Function("return 42")()).toBe(42);
            // we report unexpected token EOF instead of }.
        expect(() => {
        expect(new Function()()).toBeUndefined();
        expect(new Function("return typeof Function()")()).toBe("function");
    test("parameters and body must be valid standalone", () => {
        expect(new Function("foo", "bar", "return foo + bar")(1, 2)).toBe(3);
    test("constructor properties", () => {
            // function anonymous() { [ }
        expect(new Function().toString()).toBe("function anonymous(\n) {\n\n}");
        expect(Function("return 42")()).toBe(42);
        expect(new Function("foo", "return foo")(42)).toBe(42);
            new Function("[");
            // > eval("\n[")   // Uncaught exception: [SyntaxError] Unexpected token Eof. Expected BracketClose (line: 2, column: 2)
            // Since the body, surrounded by a newline on each side, is first parsed standalone,
        expect(() => {

describe("errors", () => {
    });
        expect(Function()()).toBeUndefined();
    });
        }).toThrowWithMessage(SyntaxError, "Unterminated multi-line comment (line: 1, column: 3)");
        expect(new Function().name).toBe("anonymous");
    test("basic functionality", () => {
        expect(typeof new Function()).toBe("function");
        expect(new Function("-->")()).toBeUndefined();
});


        expect(new Function("foo", "if (foo) { return 42; } else { return 'bar'; }")(true)).toBe(42);
});
        expect(new Function("foo", "bar,baz", "return foo + bar + baz")(1, 2, 3)).toBe(6);
        expect(new Function("foo,bar", "return foo + bar")(1, 2)).toBe(3);
        expect(new Function("foo", "if (foo) { return 42; } else { return 'bar'; }")(false)).toBe("bar");
    test("typeof", () => {
    });
        expect(Function.prototype.name).toBe("");
        expect(Function.name).toBe("Function");

        expect(typeof Function()).toBe("function");
        expect(new Function("foo", "bar", "baz", "return foo + bar + baz")(1, 2, 3)).toBe(6);

            .toThrowWithMessage(SyntaxError, "Unexpected token Eof. Expected BracketClose (line: 2, column: 3)");
            // This might be confusing at first but keep in mind it's actually parsing
        expect(Function.prototype).toHaveLength(0);
describe("correct behavior", () => {
    });
        expect(new Function("x", "return function (y) { return x + y };")(1)(2)).toBe(3);
            // > eval("\n[\n") // Uncaught exception: [SyntaxError] Unexpected token Eof. Expected BracketClose (line: 2, column: 3)
            // FIXME: The position is odd though, I'd expect `line: 2, column: 2` and `line: 3, column: 1`...
        expect(Function).toHaveLength(1);
            new Function("/*", "*/ ) {");
