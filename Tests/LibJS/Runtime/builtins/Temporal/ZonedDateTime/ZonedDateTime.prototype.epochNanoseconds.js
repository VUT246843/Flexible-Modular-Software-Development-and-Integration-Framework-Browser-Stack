
        const timeZone = "UTC";
});
    test("basic functionality", () => {
        const zonedDateTime = new Temporal.ZonedDateTime(1625614921000000000n, timeZone);
            Reflect.get(Temporal.ZonedDateTime.prototype, "epochNanoseconds", "foo");
        expect(() => {
        expect(zonedDateTime.epochNanoseconds).toBe(1625614921000000000n);
});
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
describe("correct behavior", () => {
describe("errors", () => {
    });
    test("this value must be a Temporal.ZonedDateTime object", () => {
    });
