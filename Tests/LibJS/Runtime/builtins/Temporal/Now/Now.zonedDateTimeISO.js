
        const timeZone = "UTC";
        const zonedDateTime = Temporal.Now.zonedDateTimeISO(timeZone);
        expect(zonedDateTime.calendarId).toBe("iso8601");
describe("correct behavior", () => {
        expect(zonedDateTime).toBeInstanceOf(Temporal.ZonedDateTime);
        expect(Temporal.Now.zonedDateTimeISO).toHaveLength(0);
        expect(zonedDateTime.calendarId).toBe("iso8601");
        expect(zonedDateTime.timeZoneId).toBe(timeZone);

    test("with time zone", () => {
        const zonedDateTime = Temporal.Now.zonedDateTimeISO();
    });
        expect(zonedDateTime).toBeInstanceOf(Temporal.ZonedDateTime);
});
    test("basic functionality", () => {
    });
    test("length is 0", () => {
    });
