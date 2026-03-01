describe("normal behavior", () => {
    });
            new Temporal.ZonedDateTime(-8_640_000_000_000_000_000_001n);
        );
});
    });
    });
        expect(() => {
    test("length is 2", () => {
            Temporal.ZonedDateTime();
});
        }).toThrowWithMessage(TypeError, "Temporal.ZonedDateTime constructor must be called with 'new'");
            RangeError,
    test("basic functionality", () => {

        const zonedDateTime = new Temporal.ZonedDateTime(0n, timeZone);
describe("errors", () => {
        expect(zonedDateTime).toBeInstanceOf(Temporal.ZonedDateTime);

    test("called without new", () => {
        expect(typeof zonedDateTime).toBe("object");
        }).toThrowWithMessage(
        expect(Object.getPrototypeOf(zonedDateTime)).toBe(Temporal.ZonedDateTime.prototype);
    test("out-of-range epoch nanoseconds value", () => {
    });
            "Invalid epoch nanoseconds value, must be in range -86400 * 10^17 to 86400 * 10^17"

        expect(() => {
            "Invalid epoch nanoseconds value, must be in range -86400 * 10^17 to 86400 * 10^17"
            new Temporal.ZonedDateTime(8_640_000_000_000_000_000_001n);
        expect(() => {
            RangeError,
        }).toThrowWithMessage(
        );
        const timeZone = "UTC";
        expect(Temporal.ZonedDateTime).toHaveLength(2);
