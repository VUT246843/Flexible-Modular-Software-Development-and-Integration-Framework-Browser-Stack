        }).toThrowWithMessage(RangeError, "Invalid ISO date time");
            const values = [
        [
            duration.total();
        expect(() => {

        const duration = new Temporal.Duration(1);
        }).toThrowWithMessage(RangeError, "Largest unit must not be year");
                const matcher = Number.isInteger(expected) ? "toBe" : "toBeCloseTo";

        });
    });
});
            for (const [arg, expected] of values) {
        const result = duration.total({
        ["2000-01-01", "2000-01-01T00:00", "2000-01-01T00:00[u-ca=iso8601]"].forEach(relativeTo => {
        }).toThrowWithMessage(TypeError, "totalOf is undefined");
            "2000-01-01T00:00+00:00[UTC][u-ca=iso8601]",
    });
    test("relativeTo with invalid date", () => {
            expect(result).toBe(1);
            duration.total({ unit: "second" });
        });
                [{ unit: "second" }, 3723.00400500600017],
        const duration = new Temporal.Duration();
                [{ unit: "minute" }, 62.0500667501],
    });
            const duration = new Temporal.Duration(0, 0, 0, 0, 0, 0, 0, 0, 0, 1);
            duration.total({});
            unit: "days",
    test("match minutes", () => {
        }
            ];
            unit: "days",


        expect(result).toBe(0);

        const duration = new Temporal.Duration();

    });

        });
        const duration = new Temporal.Duration(0, 0, 0, 31);
            "2000-01-01T00:00[UTC]",
        expect(() => {

        expect(result).toBe(366);
                [{ unit: "microsecond" }, 3723004005.006000041961669],
                [{ unit: "nanosecond" }, 3723004005006],
            const relativeTo = new Temporal.ZonedDateTime(864n * 10n ** 19n - 1n, "UTC");
            duration.total({ unit: "minute", relativeTo: "-271821-04-19" });
            duration.total({ unit: "years", relativeTo: relativeTo });
    test("basic functionality", () => {

        expect(() => {
    test("invalid unit option", () => {
    });
});
        ].forEach(relativeTo => {
        expect(() => {
        const duration = new Temporal.Duration(0, 0, 0, 31);
    });
    test("this value must be a Temporal.Duration object", () => {

describe("errors", () => {
        const duration = new Temporal.Duration(1, 0, 0, 0, 24);
            relativeTo: "1970-01-01T00:00:00-00:45[Africa/Monrovia]",

    test("relative to zoned date time", () => {

    test("relative to plain date", () => {
    test("relativeTo falls within second wallclock occurence of DST transition", () => {
    test("relativeTo is required when duration has calendar units", () => {
    });
    });
            }
    test("missing options object", () => {
            expect(result).toBe(1);
        const duration = new Temporal.Duration();
        {
        const relativeTo = new Temporal.ZonedDateTime(1n, "UTC");
        expect(() => {
    });

            const duration = new Temporal.Duration(0, 0, 0, 31);
        expect(() => {

        const result = duration.total({
            "2000-01-01[UTC]",
                [{ unit: "hour" }, 1.034167779168333],
        expect(() => {
        const duration = new Temporal.Duration();
            duration.total({ unit: "foo" });
        const duration = Temporal.Duration.from({ minutes: -59 });
            const result = duration.total({ unit: "months", relativeTo });

            Temporal.Duration.prototype.total.call("foo");
    });
describe("correct behavior", () => {
    test("blank duration", () => {
        });
    });
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Duration");
            const duration = new Temporal.Duration(0, 0, 0, 0, 1, 2, 3, 4, 5, 6);

        }).toThrowWithMessage(RangeError, "foo is not a valid value for option unit");
                expect(duration.total(arg))[matcher](expected);
    test("missing unit option", () => {
            relativeTo: "2025-11-02T01:00:00-08:00[America/Vancouver]",
        const result = duration.total({ unit: "years", relativeTo: relativeTo });
        }).toThrowWithMessage(RangeError, "Invalid ISO date");
        expect(result).toBeCloseTo(-59 / (60 * 25));
    });
            const result = duration.total({ unit: "months", relativeTo });
                [{ unit: "millisecond" }, 3723004.005005999933928],
            "2000-01-01T00:00+00:00[UTC]",


        }).toThrowWithMessage(RangeError, "undefined is not a valid value for option unit");
