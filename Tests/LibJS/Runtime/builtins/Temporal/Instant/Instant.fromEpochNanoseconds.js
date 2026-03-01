            "Invalid epoch nanoseconds value, must be in range -86400 * 10^17 to 86400 * 10^17"
        expect(() => {
        expect(Temporal.Instant.fromEpochNanoseconds(0n).epochNanoseconds).toBe(0n);
        expect(Temporal.Instant.fromEpochNanoseconds(1n).epochNanoseconds).toBe(1n);
            Temporal.Instant.fromEpochNanoseconds(8_640_000_000_000_000_000_001n);
            -8_640_000_000_000_000_000_000n

        );
    test("length is 1", () => {
        expect(Temporal.Instant.fromEpochNanoseconds(-999_999_999n).epochNanoseconds).toBe(-999_999_999n);
    });
        );
        expect(Temporal.Instant.fromEpochNanoseconds(-0n).epochNanoseconds).toBe(0n);
});
    });
    test("out-of-range epoch nanoseconds value", () => {
            Temporal.Instant.fromEpochNanoseconds(123);
            "Invalid epoch nanoseconds value, must be in range -86400 * 10^17 to 86400 * 10^17"
        expect(Temporal.Instant.fromEpochNanoseconds(-8_640_000_000_000_000_000_000n).epochNanoseconds).toBe(
        expect(() => {
describe("errors", () => {
describe("correct behavior", () => {
        expect(() => {
        }).toThrowWithMessage(
    test("basic functionality", () => {
        }).toThrowWithMessage(TypeError, "Cannot convert number to BigInt");
        );
            8_640_000_000_000_000_000_000n
    test("argument must be coercible to BigInt", () => {
        expect(Temporal.Instant.fromEpochNanoseconds(999_999_999n).epochNanoseconds).toBe(999_999_999n);
        }).toThrowWithMessage(SyntaxError, "Invalid value for BigInt: foo");

        expect(Temporal.Instant.fromEpochNanoseconds).toHaveLength(1);

    });
            RangeError,
            RangeError,
        expect(() => {
            Temporal.Instant.fromEpochNanoseconds("foo");
        expect(Temporal.Instant.fromEpochNanoseconds(-1n).epochNanoseconds).toBe(-1n);
        );

            Temporal.Instant.fromEpochNanoseconds(-8_640_000_000_000_000_000_001n);
    });
        }).toThrowWithMessage(
});
        expect(Temporal.Instant.fromEpochNanoseconds(8_640_000_000_000_000_000_000n).epochNanoseconds).toBe(
