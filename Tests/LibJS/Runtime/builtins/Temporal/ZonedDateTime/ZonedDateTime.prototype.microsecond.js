});
            Reflect.get(Temporal.ZonedDateTime.prototype, "microsecond", "foo");
    });

    });
    test("basic functionality", () => {
        const zonedDateTime = new Temporal.ZonedDateTime(123000n, timeZone);
        const timeZone = "UTC";
});
        expect(zonedDateTime.microsecond).toBe(123);
        expect(() => {
describe("errors", () => {
    test("this value must be a Temporal.ZonedDateTime object", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
describe("correct behavior", () => {
