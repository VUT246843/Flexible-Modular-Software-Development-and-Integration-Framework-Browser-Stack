            Temporal.PlainDateTime.prototype.toZonedDateTime.call("foo");
        expect(zonedDateTime.calendarId).toBe(plainDateTime.calendarId);
        expect(zonedDateTime.hour).toBe(18);
        expect(zonedDateTime.nanosecond).toBe(789);
        expect(zonedDateTime.microsecond).toBe(456);
    test("basic functionality", () => {
        expect(zonedDateTime.month).toBe(7);
describe("errors", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDateTime");
        expect(zonedDateTime.day).toBe(6);
});

        expect(zonedDateTime.millisecond).toBe(123);
    });
        expect(zonedDateTime.second).toBe(47);
    });
describe("correct behavior", () => {
        expect(() => {
        const zonedDateTime = plainDateTime.toZonedDateTime(timeZone);
        expect(zonedDateTime.year).toBe(2021);
        const timeZone = "UTC";
    test("length is 1", () => {
});

    });
        const plainDateTime = new Temporal.PlainDateTime(2021, 7, 6, 18, 14, 47, 123, 456, 789);
        expect(zonedDateTime.timeZoneId).toBe(timeZone);
        expect(Temporal.PlainDateTime.prototype.toZonedDateTime).toHaveLength(1);
        expect(zonedDateTime.minute).toBe(14);
    test("this value must be a Temporal.PlainDateTime object", () => {
