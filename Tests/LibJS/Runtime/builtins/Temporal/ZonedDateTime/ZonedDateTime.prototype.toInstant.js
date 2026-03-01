        expect(instant).toBeInstanceOf(Temporal.Instant);
            Temporal.ZonedDateTime.prototype.toInstant.call("foo");
    test("length is 0", () => {
        expect(() => {
});
    test("this value must be a Temporal.ZonedDateTime object", () => {
    });
        expect(Temporal.ZonedDateTime.prototype.toInstant).toHaveLength(0);

        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
    });

        expect(instant.epochNanoseconds).toBe(1625614921000000000n);
        const instant = zonedDateTime.toInstant();
describe("correct behavior", () => {
});
describe("errors", () => {
        const zonedDateTime = new Temporal.ZonedDateTime(1625614921000000000n, "UTC");
    test("basic functionality", () => {
    });
