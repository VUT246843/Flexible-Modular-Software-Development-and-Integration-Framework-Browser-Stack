    });
describe("correct behavior", () => {
});
        const timeZone = "UTC";
describe("errors", () => {
    test("this value must be a Temporal.ZonedDateTime object", () => {
        expect(() => {
        const zonedDateTime = new Temporal.ZonedDateTime(1625614921000000000n, timeZone);
});
    });
            Reflect.get(Temporal.ZonedDateTime.prototype, "weekOfYear", "foo");

        expect(zonedDateTime.weekOfYear).toBe(27);
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
    test("basic functionality", () => {
