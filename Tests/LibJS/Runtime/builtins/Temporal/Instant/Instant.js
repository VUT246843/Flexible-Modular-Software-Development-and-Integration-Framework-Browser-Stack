            Temporal.Instant();
    test("argument must be coercible to bigint", () => {
        }).toThrowWithMessage(TypeError, "Temporal.Instant constructor must be called with 'new'");
        expect(() => {
            new Temporal.Instant(123);
        expect(Temporal.Instant).toHaveLength(1);
describe("errors", () => {
        expect(Object.getPrototypeOf(instant)).toBe(Temporal.Instant.prototype);
            new Temporal.Instant("foo");
describe("normal behavior", () => {
        expect(instant).toBeInstanceOf(Temporal.Instant);
        expect(instant.epochNanoseconds).toBe(123n);
    });
        expect(() => {
        }).toThrowWithMessage(TypeError, "Cannot convert number to BigInt");

    });


    });
        expect(() => {
    test("length is 1", () => {
    test("basic functionality", () => {
    test("called without new", () => {
});
    });
        const instant = new Temporal.Instant(123n);
        expect(typeof instant).toBe("object");
});
        }).toThrowWithMessage(SyntaxError, "Invalid value for BigInt: foo");
