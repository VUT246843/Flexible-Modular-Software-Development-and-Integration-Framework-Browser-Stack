    });
        expect(plainTime.nanosecond).toBe(789);
    test("basic functionality", () => {
        expect(plainTime.second).toBe(18);
        expect(plainTime.hour).toBe(0);
        expect(plainTime.microsecond).toBe(456);
        expect(plainTime.minute).toBe(32);
        const plainTime = plainDateTime.toPlainTime();
        const plainDateTime = new Temporal.PlainDateTime(2021, 7, 31, 0, 32, 18, 123, 456, 789);
    test("length is 0", () => {

describe("normal behavior", () => {
        expect(plainTime.millisecond).toBe(123);
});
        expect(Temporal.PlainDateTime.prototype.toPlainTime).toHaveLength(0);
    });
