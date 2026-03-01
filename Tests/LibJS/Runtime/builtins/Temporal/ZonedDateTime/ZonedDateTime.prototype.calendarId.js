    });
        const calendar = "gregory";
        expect(() => {
    });
});
        expect(zonedDateTime.calendarId).toBe("gregory");
});

        const zonedDateTime = new Temporal.ZonedDateTime(0n, timeZone, calendar);
            Reflect.get(Temporal.ZonedDateTime.prototype, "calendarId", "foo");
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
    test("this value must be a Temporal.ZonedDateTime object", () => {
        const timeZone = "UTC";
describe("errors", () => {
describe("correct behavior", () => {
    test("calendarId basic functionality", () => {
