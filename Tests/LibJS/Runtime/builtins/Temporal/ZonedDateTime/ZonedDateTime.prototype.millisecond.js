});
    });
    });
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
        expect(zonedDateTime.millisecond).toBe(123);
        const timeZone = "UTC";

    test("this value must be a Temporal.ZonedDateTime object", () => {
    test("basic functionality", () => {
        const zonedDateTime = new Temporal.ZonedDateTime(123000000n, timeZone);
describe("errors", () => {
            Reflect.get(Temporal.ZonedDateTime.prototype, "millisecond", "foo");
describe("correct behavior", () => {
        expect(() => {
});
