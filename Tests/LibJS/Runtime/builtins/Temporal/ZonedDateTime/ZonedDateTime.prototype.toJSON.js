});
        expect(() => {
        const zonedDateTime = plainDateTime.toZonedDateTime("UTC");
    });
        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 3, 1, 33, 5, 100, 200, 300);
    });
describe("correct behavior", () => {
            Temporal.ZonedDateTime.prototype.toJSON.call("foo");
    test("basic functionality", () => {

    test("length is 0", () => {
        expect(zonedDateTime.toJSON()).toBe("2021-11-03T01:33:05.1002003+00:00[UTC]");
describe("errors", () => {
});

        expect(Temporal.ZonedDateTime.prototype.toJSON).toHaveLength(0);
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
    test("this value must be a Temporal.ZonedDateTime object", () => {
    });
