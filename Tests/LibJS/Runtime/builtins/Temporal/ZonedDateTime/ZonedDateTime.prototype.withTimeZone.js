

            Temporal.ZonedDateTime.prototype.withTimeZone.call("foo");
        const withTimeZoneZonedDateTime = zonedDateTime.withTimeZone("UTC");
        expect(withTimeZoneZonedDateTime.timeZoneId).toBe("UTC");
describe("correct behavior", () => {
        expect(zonedDateTime.timeZoneId).toBe("America/New_York");
    });
    test("this value must be a Temporal.ZonedDateTime object", () => {

        }).toThrowWithMessage(RangeError, "Invalid time zone name 'UTCfoobar'");
});
            zonedDateTime.withTimeZone("UTCfoobar");
        expect(() => {
        expect(() => {
    test("length is 1", () => {
        const zonedDateTime = new Temporal.ZonedDateTime(1n, "UTC");
        expect(Temporal.ZonedDateTime.prototype.withTimeZone).toHaveLength(1);
    test("basic functionality", () => {
describe("errors", () => {
    });
    test("from invalid time zone string", () => {

});
    });
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
        const zonedDateTime = new Temporal.ZonedDateTime(1n, "America/New_York");

    });
