        expect(result.microsecond).toBe(5);
            plainTime.add(invalidDuration);
describe("correct behavior", () => {
        expect(result.hour).toBe(1);
        expect(() => {
describe("errors", () => {
        const result = plainTime.add(duration);
        expect(result.nanosecond).toBe(6);
    });
    test("invalid duration-like", () => {
        }).toThrowWithMessage(TypeError, "Invalid duration-like object");

        expect(Temporal.PlainTime.prototype.add).toHaveLength(1);
    });
    test("length is 1", () => {
        expect(result.millisecond).toBe(4);
        const invalidDuration = { foo: 1, bar: 2 };
        const duration = new Temporal.Duration(2021, 10, 1, 1, 0, 1, 2, 3, 4, 5);
    test("basic functionality", () => {
        const plainTime = new Temporal.PlainTime(1, 1, 1, 1, 1, 1);
        expect(result.second).toBe(3);
    });

        const plainTime = new Temporal.PlainTime(1, 1, 1, 1, 1, 1);
});
        expect(result.minute).toBe(2);
});
