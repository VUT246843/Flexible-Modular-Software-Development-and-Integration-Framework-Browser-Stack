});
    test("basic functionality", () => {
        expect(() => {
        const plainTime = zonedDateTime.toPlainTime();
    });
        expect(plainTime.minute).toBe(42);
describe("correct behavior", () => {
    });
        const zonedDateTime = new Temporal.ZonedDateTime(1625614921000000000n, "UTC");
            Temporal.ZonedDateTime.prototype.toPlainTime.call("foo");
        expect(plainTime.hour).toBe(23);
        expect(plainTime).toBeInstanceOf(Temporal.PlainTime);
    test("length is 0", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");

        expect(plainTime.millisecond).toBe(0);

        expect(Temporal.ZonedDateTime.prototype.toPlainTime).toHaveLength(0);
        expect(plainTime.second).toBe(1);
describe("errors", () => {
    test("this value must be a Temporal.ZonedDateTime object", () => {
        expect(plainTime.microsecond).toBe(0);
    });
});
        expect(plainTime.nanosecond).toBe(0);
