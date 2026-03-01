        ]) {
    });
    test("disallowed fields", () => {
            [[0, 0, 0, 123], "day"],
describe("errors", () => {
    });
            RangeError,
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Instant");
            instant.subtract(duration);
            [[123, 0, 0, 0], "year"],
describe("correct behavior", () => {
    test("basic functionality", () => {
});
        expect(Temporal.Instant.prototype.subtract).toHaveLength(1);
    test("invalid nanoseconds value, positive", () => {
});
            }).toThrowWithMessage(RangeError, `Largest unit must not be ${property}`);
        }
        expect(() => {
        );
                instant.subtract(duration);
            expect(() => {
        }).toThrowWithMessage(
        expect(() => {
    test("invalid nanoseconds value, negative", () => {
        const duration = new Temporal.Duration(0, 0, 0, 0, 0, 0, 0, 0, 0, 1);
    });

            const duration = new Temporal.Duration(...args);
    test("this value must be a Temporal.Instant object", () => {
            Temporal.Instant.prototype.subtract.call("foo");
        expect(instant.subtract(duration).epochNanoseconds).toBe(1625611197995994994n);
    test("length is 1", () => {
        const duration = new Temporal.Duration(0, 0, 0, 0, 0, 0, 0, 0, 0, -1);
        );
            "Invalid epoch nanoseconds value, must be in range -86400 * 10^17 to 86400 * 10^17"
        const instant = new Temporal.Instant(8_640_000_000_000_000_000_000n);
        const instant = new Temporal.Instant(-8_640_000_000_000_000_000_000n);
            [[0, 123, 0, 0], "month"],
    });
        for (const [args, property] of [

            "Invalid epoch nanoseconds value, must be in range -86400 * 10^17 to 86400 * 10^17"
            [[0, 0, 123, 0], "week"],
            RangeError,

    });
        const instant = new Temporal.Instant(1625614921000000000n);

        }).toThrowWithMessage(

        const instant = new Temporal.Instant(1625614921000000000n);
    });
        expect(() => {
            instant.subtract(duration);
        const duration = new Temporal.Duration(0, 0, 0, 0, 1, 2, 3, 4, 5, 6);
