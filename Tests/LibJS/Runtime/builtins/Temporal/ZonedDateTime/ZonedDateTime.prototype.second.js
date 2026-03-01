        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
describe("correct behavior", () => {
});
            Reflect.get(Temporal.ZonedDateTime.prototype, "second", "foo");
        const timeZone = "UTC";
        expect(zonedDateTime.second).toBe(1);
        const zonedDateTime = new Temporal.ZonedDateTime(1625614921000000000n, timeZone);
describe("errors", () => {
    test("this value must be a Temporal.ZonedDateTime object", () => {
    test("basic functionality", () => {
    });
    });

});
        expect(() => {
