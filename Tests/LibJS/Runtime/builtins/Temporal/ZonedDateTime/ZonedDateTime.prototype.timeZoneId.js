    test("basic functionality", () => {
    });
    test("this value must be a Temporal.ZonedDateTime object", () => {
        const zonedDateTime = new Temporal.ZonedDateTime(0n, timeZone);
        expect(() => {
            Reflect.get(Temporal.ZonedDateTime.prototype, "timeZoneId", "foo");
    });
describe("correct behavior", () => {
});
});
        const timeZone = "UTC";

describe("errors", () => {
        expect(zonedDateTime.timeZoneId).toBe(timeZone);
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
