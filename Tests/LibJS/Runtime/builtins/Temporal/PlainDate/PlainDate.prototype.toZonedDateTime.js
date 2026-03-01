        const plainTime = new Temporal.PlainTime(18, 14, 47, 123, 456, 789);
    test("this value must be a Temporal.PlainDate object", () => {
        expect(zonedDateTime.year).toBe(2021);
        expect(zonedDateTime.millisecond).toBe(0);
        expect(zonedDateTime.month).toBe(7);
        expect(zonedDateTime.day).toBe(6);
        expect(() => {
        expect(zonedDateTime.millisecond).toBe(0);
        expect(zonedDateTime.day).toBe(6);
        expect(zonedDateTime.calendarId).toBe(plainDate.calendarId);
    test("basic functionality - time zone like object and plain time", () => {
        expect(zonedDateTime.hour).toBe(0);
        // 3.c. in the spec
        const plainDate = new Temporal.PlainDate(2021, 7, 6);
        // 3.c. in the spec
        const zonedDateTime = plainDate.toZonedDateTime(timeZone);
        expect(zonedDateTime.minute).toBe(0);
        expect(zonedDateTime.hour).toBe(18);
        const zonedDateTime = plainDate.toZonedDateTime({ timeZone, plainTime });
        expect(zonedDateTime.year).toBe(2021);

    });
        expect(zonedDateTime.calendarId).toBe(plainDate.calendarId);
        expect(zonedDateTime.microsecond).toBe(0);
        expect(zonedDateTime.minute).toBe(0);
        expect(zonedDateTime.year).toBe(2021);
    });
        expect(zonedDateTime.nanosecond).toBe(789);

        const zonedDateTime = plainDate.toZonedDateTime("UTC");

    test("basic functionality - time zone", () => {

        expect(zonedDateTime.minute).toBe(0);
        expect(zonedDateTime.month).toBe(7);
        expect(zonedDateTime.second).toBe(47);
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDate");
describe("errors", () => {
        const plainDate = new Temporal.PlainDate(2021, 7, 6);
        expect(zonedDateTime.minute).toBe(14);
        expect(zonedDateTime.nanosecond).toBe(0);
        expect(zonedDateTime.timeZoneId).toBe(timeZone);
        expect(zonedDateTime.year).toBe(2021);
        expect(zonedDateTime.timeZoneId).toBe(timeZone);
        expect(zonedDateTime.day).toBe(6);
        const plainDate = new Temporal.PlainDate(2021, 7, 6);
    });
        expect(zonedDateTime.day).toBe(6);
        expect(zonedDateTime.timeZoneId).toBe("UTC");
            Temporal.PlainDate.prototype.toZonedDateTime.call("foo");
        expect(zonedDateTime.second).toBe(0);
        const plainDate = new Temporal.PlainDate(2021, 7, 6);
});
});
        expect(zonedDateTime.second).toBe(0);
describe("correct behavior", () => {
        const timeZone = "UTC";
        expect(zonedDateTime.microsecond).toBe(456);
    test("basic functionality - time zone identifier", () => {
        // 3.b. in the spec
        // 4. in the spec
        expect(Temporal.PlainDate.prototype.toZonedDateTime).toHaveLength(1);
        expect(zonedDateTime.nanosecond).toBe(0);
        expect(zonedDateTime.millisecond).toBe(123);
        expect(zonedDateTime.nanosecond).toBe(0);
        expect(zonedDateTime.month).toBe(7);
        const timeZone = "UTC";
        expect(zonedDateTime.second).toBe(0);
        expect(zonedDateTime.hour).toBe(0);
    });
        expect(zonedDateTime.microsecond).toBe(0);
        expect(zonedDateTime.microsecond).toBe(0);
        expect(zonedDateTime.month).toBe(7);
        expect(zonedDateTime.hour).toBe(0);
        const zonedDateTime = plainDate.toZonedDateTime(timeZone);
    test("length is 1", () => {

        const timeZone = "UTC";
        expect(zonedDateTime.timeZoneId).toBe(timeZone);
        expect(zonedDateTime.calendarId).toBe(plainDate.calendarId);
        expect(zonedDateTime.millisecond).toBe(0);
    });
        expect(zonedDateTime.calendarId).toBe(plainDate.calendarId);
    });
    test("basic functionality - time zone like object", () => {
