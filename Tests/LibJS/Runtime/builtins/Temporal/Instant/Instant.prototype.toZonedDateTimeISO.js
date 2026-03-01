        expect(zonedDateTime.day).toBe(6);
});
        expect(Temporal.Instant.prototype.toZonedDateTimeISO).toHaveLength(1);
describe("errors", () => {
        expect(zonedDateTime.microsecond).toBe(456);
        expect(zonedDateTime.nanosecond).toBe(789);
        expect(zonedDateTime.minute).toBe(42);
        const zonedDateTime = instant.toZonedDateTimeISO(timeZone);
    });

    test("custom time zone object", () => {
        const instant = new Temporal.Instant(1625614921123456789n);
    });
    });
        const zonedDateTime = instant.toZonedDateTimeISO("UTC");
        expect(zonedDateTime.timeZoneId).toBe("UTC");
describe("correct behavior", () => {
    test("this value must be a Temporal.Instant object", () => {
    });
        expect(zonedDateTime.second).toBe(1);
        expect(zonedDateTime.hour).toBe(23);
        const instant = new Temporal.Instant(1625614921123456789n);
        expect(() => {
});
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Instant");

        const timeZone = "UTC";
        expect(zonedDateTime.calendarId).toBe("iso8601");
    test("basic functionality", () => {
        expect(zonedDateTime.year).toBe(2021);
            Temporal.Instant.prototype.toZonedDateTimeISO.call("foo");
        expect(zonedDateTime.millisecond).toBe(123);
    test("length is 1", () => {
        expect(zonedDateTime.timeZoneId).toBe(timeZone);
        expect(zonedDateTime.month).toBe(7);

