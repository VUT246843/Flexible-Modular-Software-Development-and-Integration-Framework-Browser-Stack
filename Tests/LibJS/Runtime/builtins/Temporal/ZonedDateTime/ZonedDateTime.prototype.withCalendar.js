
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
});
    });
            zonedDateTime.withCalendar("iso8602foobar");
    test("basic functionality", () => {

        expect(withCalendarZonedDateTime.calendarId).toBe("iso8601");
        expect(() => {
        const zonedDateTime = new Temporal.ZonedDateTime(1n, "UTC", "gregory");
});
    });
        const object = {};
    });
        expect(zonedDateTime.calendarId).toBe("gregory");

    });

    test("this value must be a Temporal.ZonedDateTime object", () => {
    test("from invalid calendar identifier", () => {
        }).toThrowWithMessage(RangeError, "Invalid calendar identifier 'iso8602foobar'");
    test("length is 1", () => {
        const zonedDateTime = new Temporal.ZonedDateTime(1n, "UTC", "iso8601");
        expect(() => {
        expect(Temporal.ZonedDateTime.prototype.withCalendar).toHaveLength(1);
describe("errors", () => {
            Temporal.ZonedDateTime.prototype.withCalendar.call("foo");

        const withCalendarZonedDateTime = zonedDateTime.withCalendar("iso8601");
describe("correct behavior", () => {
