        expect(zonedDateTime.hoursInDay).toBe(24);
    });
describe("errors", () => {
            Reflect.get(Temporal.ZonedDateTime.prototype, "hoursInDay", "foo");
    test("this value must be a Temporal.ZonedDateTime object", () => {
    test("basic functionality", () => {
        expect(() => {
});
    });
        const timeZone = "UTC";
        const zonedDateTime = new Temporal.ZonedDateTime(1625614921000000000n, timeZone);

        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
});
describe("correct behavior", () => {
