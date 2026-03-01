    });
    test("this value must be a Temporal.ZonedDateTime object", () => {
            Reflect.get(Temporal.ZonedDateTime.prototype, "day", "foo");
        expect(zonedDateTime.day).toBe(6);

        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
describe("errors", () => {
        const timeZone = "UTC";
describe("correct behavior", () => {
    test("basic functionality", () => {
        const zonedDateTime = new Temporal.ZonedDateTime(1625614921000000000n, timeZone);
});
    });
        expect(() => {
});
