        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
describe("correct behavior", () => {
});

        const zonedDateTime = new Temporal.ZonedDateTime(1625614921000000000n, timeZone);
        expect(zonedDateTime.minute).toBe(42);
    });
    test("this value must be a Temporal.ZonedDateTime object", () => {
        expect(() => {
            Reflect.get(Temporal.ZonedDateTime.prototype, "minute", "foo");
        const timeZone = "UTC";
describe("errors", () => {
    });
    test("basic functionality", () => {
});
