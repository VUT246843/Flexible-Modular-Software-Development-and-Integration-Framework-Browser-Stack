    test("length is 1", () => {

describe("errors", () => {

});
        expect(result.microsecond).toBe(1);
        expect(Temporal.PlainTime.prototype.subtract).toHaveLength(1);
        }).toThrowWithMessage(TypeError, "Invalid duration-like object");
});
        expect(result.hour).toBe(1);
    });
        expect(result.nanosecond).toBe(1);
        expect(result.minute).toBe(1);
    test("invalid duration-like", () => {
    });
describe("correct behavior", () => {
        const result = plainTime.subtract(duration);
        const invalidDuration = { foo: 1, bar: 2 };
        expect(() => {
        expect(result.millisecond).toBe(1);
    });
        expect(result.second).toBe(1);
            plainTime.subtract(invalidDuration);
        const duration = new Temporal.Duration(2021, 10, 1, 1, 0, 1, 2, 3, 4, 5);
    test("basic functionality", () => {
        const plainTime = new Temporal.PlainTime(1, 1, 1, 1, 1, 1);
        const plainTime = new Temporal.PlainTime(1, 2, 3, 4, 5, 6);
