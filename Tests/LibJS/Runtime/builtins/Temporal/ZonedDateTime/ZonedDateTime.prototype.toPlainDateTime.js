        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
    });
        expect(plainDateTime.nanosecond).toBe(0);
        expect(plainDateTime.month).toBe(7);
});
    });
describe("errors", () => {
describe("correct behavior", () => {
});
        const zonedDateTime = new Temporal.ZonedDateTime(1625614921000000000n, "UTC");
        expect(plainDateTime.day).toBe(6);
        expect(plainDateTime.second).toBe(1);
        expect(plainDateTime.hour).toBe(23);
        expect(plainDateTime.millisecond).toBe(0);

        expect(Temporal.ZonedDateTime.prototype.toPlainDateTime).toHaveLength(0);
    test("length is 0", () => {
        expect(plainDateTime.microsecond).toBe(0);
    test("this value must be a Temporal.ZonedDateTime object", () => {
        expect(plainDateTime).toBeInstanceOf(Temporal.PlainDateTime);
        expect(plainDateTime.minute).toBe(42);

    test("basic functionality", () => {
        expect(() => {
        expect(plainDateTime.year).toBe(2021);
        const plainDateTime = zonedDateTime.toPlainDateTime();
    });
            Temporal.ZonedDateTime.prototype.toPlainDateTime.call("foo");
