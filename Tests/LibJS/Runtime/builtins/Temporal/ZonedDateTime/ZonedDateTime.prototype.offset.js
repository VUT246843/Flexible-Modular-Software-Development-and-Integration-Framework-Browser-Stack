});

    });
    });
    });
    test("this value must be a Temporal.ZonedDateTime object", () => {
        expect(() => {
    test("basic functionality", () => {
        const zonedDateTime = new Temporal.ZonedDateTime(0n, timeZone);
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
});
        expect(zonedDateTime.offset).toBe(timeZone);
describe("errors", () => {
        expect(zonedDateTime.offset).toBe("+00:00");
            Reflect.get(Temporal.ZonedDateTime.prototype, "offset", "foo");
        const timeZone = "UTC";
describe("correct behavior", () => {
        const zonedDateTime = new Temporal.ZonedDateTime(0n, timeZone);
        const timeZone = "+01:30";
    test("custom offset", () => {

