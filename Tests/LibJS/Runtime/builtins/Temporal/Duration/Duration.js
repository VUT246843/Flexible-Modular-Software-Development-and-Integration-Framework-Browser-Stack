
        expect(typeof duration).toBe("object");
        expect(duration).toBeInstanceOf(Temporal.Duration);
        expect(() => {
    test("cannot pass Infinity", () => {
            new Temporal.Duration(1, -1);
});
    test("basic functionality", () => {
            Temporal.Duration();
    test("cannot mix arguments with different signs", () => {
});
    test("called without new", () => {
        }).toThrowWithMessage(RangeError, "Invalid duration");
        }).toThrowWithMessage(TypeError, "Temporal.Duration constructor must be called with 'new'");
        expect(() => {
    test("length is 0", () => {

        }).toThrowWithMessage(RangeError, "Invalid duration");
    });
        }).toThrowWithMessage(RangeError, "Invalid duration");

            new Temporal.Duration(Infinity);
        expect(() => {
describe("normal behavior", () => {
    });
        expect(Temporal.Duration).toHaveLength(0);
        expect(() => {
    });
    });
        expect(Object.getPrototypeOf(duration)).toBe(Temporal.Duration.prototype);
        const duration = new Temporal.Duration();
describe("errors", () => {
    });

            new Temporal.Duration(-1, 1);
