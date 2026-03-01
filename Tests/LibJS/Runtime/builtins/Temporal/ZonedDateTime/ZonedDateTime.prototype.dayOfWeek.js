});
        const timeZone = "UTC";
            Reflect.get(Temporal.ZonedDateTime.prototype, "dayOfWeek", "foo");
describe("correct behavior", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
describe("errors", () => {

    test("this value must be a Temporal.ZonedDateTime object", () => {
        expect(() => {
    });
    test("basic functionality", () => {
        const zonedDateTime = new Temporal.ZonedDateTime(1625614921000000000n, timeZone);
});
    });
        expect(zonedDateTime.dayOfWeek).toBe(2);
