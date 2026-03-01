    test("argument must be coercible to BigInt", () => {
            -8_640_000_000_000_000
            Temporal.Instant.fromEpochMilliseconds("foo");
    test("out-of-range epoch milliseconds value", () => {
        );
describe("errors", () => {
        }).toThrowWithMessage(RangeError, "Cannot convert non-integral number to BigInt");
        expect(() => {
        expect(() => {
        expect(() => {

        );
        expect(Temporal.Instant.fromEpochMilliseconds(-1).epochMilliseconds).toBe(-1);
            Temporal.Instant.fromEpochMilliseconds(8_640_000_000_000_001);
            RangeError,


            RangeError,
        }).toThrowWithMessage(
        expect(Temporal.Instant.fromEpochMilliseconds(-8_640_000_000_000_000).epochMilliseconds).toBe(
    test("length is 1", () => {
describe("correct behavior", () => {
        expect(() => {
});
    });

        expect(Temporal.Instant.fromEpochMilliseconds(-999_999_999).epochMilliseconds).toBe(-999_999_999);
        }).toThrowWithMessage(
        expect(Temporal.Instant.fromEpochMilliseconds(1).epochMilliseconds).toBe(1);
});
    });
        expect(Temporal.Instant.fromEpochMilliseconds(999_999_999).epochMilliseconds).toBe(999_999_999);
        );
        expect(Temporal.Instant.fromEpochMilliseconds).toHaveLength(1);
        }).toThrowWithMessage(RangeError, "Cannot convert non-integral number to BigInt");
            Temporal.Instant.fromEpochMilliseconds(-8_640_000_000_000_001);
        // NOTE: ToNumber is called on the argument first, so this is effectively NaN.
    });
            "Invalid epoch nanoseconds value, must be in range -86400 * 10^17 to 86400 * 10^17"
            Temporal.Instant.fromEpochMilliseconds(1.23);
            8_640_000_000_000_000
        );
        expect(Temporal.Instant.fromEpochMilliseconds(8_640_000_000_000_000).epochMilliseconds).toBe(
    });
        expect(Temporal.Instant.fromEpochMilliseconds(0).epochMilliseconds).toBe(0);
            "Invalid epoch nanoseconds value, must be in range -86400 * 10^17 to 86400 * 10^17"
    test("basic functionality", () => {
        expect(Temporal.Instant.fromEpochMilliseconds(-0).epochMilliseconds).toBe(0);
