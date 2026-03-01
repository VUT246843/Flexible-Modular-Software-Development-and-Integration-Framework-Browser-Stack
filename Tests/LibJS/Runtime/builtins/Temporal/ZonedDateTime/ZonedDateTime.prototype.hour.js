        const zonedDateTime = new Temporal.ZonedDateTime(1625614921000000000n, timeZone);
        const timeZone = "UTC";
    });

            Reflect.get(Temporal.ZonedDateTime.prototype, "hour", "foo");
    test("this value must be a Temporal.ZonedDateTime object", () => {
        expect(zonedDateTime.hour).toBe(23);
describe("errors", () => {
});
    test("basic functionality", () => {
describe("correct behavior", () => {
        expect(() => {
});
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
    });
