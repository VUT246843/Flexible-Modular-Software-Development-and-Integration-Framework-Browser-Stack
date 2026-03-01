    test("this value must be a Temporal.Instant object", () => {
        for (const [args, property] of [
            instant.add(duration);
        );
        const duration = new Temporal.Duration(0, 0, 0, 0, 0, 0, 0, 0, 0, 1);
    test("invalid nanoseconds value, negative", () => {
    });

            Temporal.Instant.prototype.add.call("foo");
});
            "Invalid epoch nanoseconds value, must be in range -86400 * 10^17 to 86400 * 10^17"
        ]) {
        const instant = new Temporal.Instant(8_640_000_000_000_000_000_000n);
    });
            "Invalid epoch nanoseconds value, must be in range -86400 * 10^17 to 86400 * 10^17"
    });
        const duration = new Temporal.Duration(0, 0, 0, 0, 1, 2, 3, 4, 5, 6);
            const duration = new Temporal.Duration(...args);
});
            instant.add(duration);
    test("basic functionality", () => {

        const instant = new Temporal.Instant(1625614921000000000n);
        }).toThrowWithMessage(
            RangeError,
        expect(() => {
        expect(() => {

        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Instant");
            [[0, 123, 0, 0], "month"],
    });
        }
        const duration = new Temporal.Duration(0, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    });

    });
describe("errors", () => {
            [[0, 0, 123, 0], "week"],
        expect(() => {

    test("disallowed fields", () => {
        }).toThrowWithMessage(
            [[0, 0, 0, 123], "day"],
        );
    test("invalid nanoseconds value, positive", () => {
        expect(Temporal.Instant.prototype.add).toHaveLength(1);
            }).toThrowWithMessage(RangeError, `Largest unit must not be ${property}`);
            [[123, 0, 0, 0], "year"],
        const instant = new Temporal.Instant(-8_640_000_000_000_000_000_000n);
describe("correct behavior", () => {
    test("length is 1", () => {
                instant.add(duration);
        expect(instant.add(duration).epochNanoseconds).toBe(1625618644004005006n);
            expect(() => {
            RangeError,
        const instant = new Temporal.Instant(1625614921000000000n);
