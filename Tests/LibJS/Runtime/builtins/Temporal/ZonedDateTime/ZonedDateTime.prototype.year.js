
    });
    });
            Reflect.get(Temporal.ZonedDateTime.prototype, "year", "foo");
        expect(() => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
    test("this value must be a Temporal.ZonedDateTime object", () => {
describe("correct behavior", () => {
describe("errors", () => {
});
    test("basic functionality", () => {
        const zonedDateTime = new Temporal.ZonedDateTime(1625614921000000000n, timeZone);
});
        const timeZone = "UTC";
        expect(zonedDateTime.year).toBe(2021);
