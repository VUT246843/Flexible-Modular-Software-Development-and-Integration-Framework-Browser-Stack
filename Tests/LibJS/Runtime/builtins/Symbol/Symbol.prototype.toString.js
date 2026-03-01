        expect(s2.toString()).toBe("Symbol(qux)");
        expect(String(s1)).toBe("Symbol(baz)");
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
    test("convert to string", () => {
        expect(() => {
describe("errors", () => {
        expect(() => {
    test("basic functionality", () => {
        // Explicit conversions to string are fine, but implicit toString via concatenation throws.
    });
    test("convert to number", () => {


            Symbol() + 1;

    });
    });
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to string");
        const s1 = Symbol("baz");
});
describe("correct behavior", () => {
        expect(s1.toString()).toBe("Symbol(baz)");
        const s2 = Symbol.for("qux");
});
            Symbol() + "";
