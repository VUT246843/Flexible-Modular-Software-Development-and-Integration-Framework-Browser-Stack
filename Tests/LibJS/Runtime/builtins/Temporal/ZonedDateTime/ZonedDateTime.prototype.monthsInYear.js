            Reflect.get(Temporal.ZonedDateTime.prototype, "monthsInYear", "foo");
});
    test("this value must be a Temporal.ZonedDateTime object", () => {
        const timeZone = "UTC";
describe("correct behavior", () => {
        expect(() => {
    });
        const zonedDateTime = new Temporal.ZonedDateTime(1625614921000000000n, timeZone);
    test("basic functionality", () => {
    });

        expect(zonedDateTime.monthsInYear).toBe(12);
});
describe("errors", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
