            RangeError,
        expect(Temporal.Instant.from("1975-02-02T14:25:36.123456789Z[Custom/TimeZone]").epochNanoseconds).toBe(
        }).not.toThrow();
        expect(() => {
            Temporal.Instant.from("-271821-04-20T00:00:00+00:01");
        result = null;
        );
        // Accepts but ignores the calendar.
        expect(Temporal.Instant.from(zonedDateTime).epochNanoseconds).toBe(123n);
            Temporal.Instant.from("+275760-09-13T00:00:00-00:01");
});
        expect(() => {
        // Time zone is not validated

        expect(() => {
        let result = null;
        }).not.toThrow();
describe("correct behavior", () => {
        expect(() => {
        );

});
        expect(result).toBeInstanceOf(Temporal.Instant);
    });
        }).toThrowWithMessage(
    test("ZonedDateTime instance argument", () => {
            "Invalid epoch nanoseconds value, must be in range -86400 * 10^17 to 86400 * 10^17"

    test("annotations must match annotation grammar even though they're ignored", () => {
        }).toThrowWithMessage(RangeError, "Invalid ISO date");
        expect(result.epochNanoseconds).toBe(0n);

    });
            160583136123456789n
        const zonedDateTime = new Temporal.ZonedDateTime(123n, "UTC");

    test("invalid epoch nanoseconds", () => {
        expect(() => {
        expect(Temporal.Instant.from).toHaveLength(1);
            Temporal.Instant.from("1970-01-01T00:00Z[SerenityOS=cool]");
            result = Temporal.Instant.from("1970-01-01T00:00Z[u-ca=aAaAaAaA-bBbBbBb]");

        expect(Temporal.Instant.from("1975-02-02T14:25:36.123456789Z").epochNanoseconds).toBe(160583136123456789n);
        }).toThrowWithMessage(RangeError, "Invalid ISO date time");
        expect(result).toBeInstanceOf(Temporal.Instant);
            result = Temporal.Instant.from("1970-01-01T00:00Z[u-ca=UTC]");
    test("invalid instant string", () => {
    });
        const instant = new Temporal.Instant(123n);
    });
    test("length is 1", () => {
        expect(Temporal.Instant.from(instant).epochNanoseconds).toBe(123n);
    test("Instant string argument", () => {
        // Test cases from https://github.com/tc39/proposal-temporal/commit/baead4d85bc3e9ecab1e9824c3d3fe4fdd77fc3a
    });
describe("errors", () => {
        }).toThrowWithMessage(RangeError, "Invalid ISO date time");
        // Does not validate calendar name, it only checks that the calendar name matches the grammar.
        expect(() => {

            Temporal.Instant.from("foo");
    });
    });
    test("Instant instance argument", () => {
        expect(result.epochNanoseconds).toBe(0n);

