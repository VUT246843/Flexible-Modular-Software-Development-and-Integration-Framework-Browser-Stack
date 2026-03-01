    test("basic functionality", () => {
    });
    });
                "Not an object of type Number"
            expect(() => Number.prototype.valueOf.call(value)).toThrowWithMessage(
    });
        expect(Number.prototype.valueOf).toHaveLength(0);
        [true, [], {}, Symbol("foo"), "bar", 1n].forEach(value => {
});
    test("must be called with numeric |this|", () => {
        });
    test("length", () => {
        expect(new Number(42).valueOf()).toBe(42);
describe("errors", () => {
            );
                TypeError,

describe("correct behavior", () => {
        expect(Number.prototype.valueOf.call(42)).toBe(42);
});

