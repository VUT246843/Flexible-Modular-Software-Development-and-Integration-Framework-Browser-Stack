    test("this value must be a Temporal.ZonedDateTime object", () => {
            Reflect.get(Temporal.ZonedDateTime.prototype, "era", "foo");
        const zonedDateTime = new Temporal.ZonedDateTime(1625614921000000000n, timeZone);

describe("correct behavior", () => {
});
        expect(() => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
    test("basic functionality", () => {
describe("errors", () => {
});
        expect(zonedDateTime.era).toBeUndefined();
    });
    });
        const timeZone = "UTC";
