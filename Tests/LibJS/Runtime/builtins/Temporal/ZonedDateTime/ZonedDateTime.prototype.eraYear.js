    test("basic functionality", () => {
        expect(zonedDateTime.eraYear).toBeUndefined();
});
describe("correct behavior", () => {
    test("this value must be a Temporal.ZonedDateTime object", () => {
        const timeZone = "UTC";
    });
        const zonedDateTime = new Temporal.ZonedDateTime(1625614921000000000n, timeZone);
        expect(() => {
    });
describe("errors", () => {
            Reflect.get(Temporal.ZonedDateTime.prototype, "eraYear", "foo");
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
});

