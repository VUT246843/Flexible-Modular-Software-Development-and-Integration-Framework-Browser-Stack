        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
});
    });
            Reflect.get(Temporal.ZonedDateTime.prototype, "monthCode", "foo");
    });
describe("correct behavior", () => {

        expect(zonedDateTime.monthCode).toBe("M07");
    test("this value must be a Temporal.ZonedDateTime object", () => {
        expect(() => {
describe("errors", () => {
        const timeZone = "UTC";
    test("basic functionality", () => {
});
        const zonedDateTime = new Temporal.ZonedDateTime(1625614921000000000n, timeZone);
