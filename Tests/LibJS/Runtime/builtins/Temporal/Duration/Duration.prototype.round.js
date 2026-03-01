                    minutes: 11,
    });
        const duration = new Temporal.Duration(0, 0, 0, 21, 7, 10, 100, 200, 300, 400);
        const duration = new Temporal.Duration(1, 0, 0, 0, 1);

    });
        }
        expect(() => {

        }).toThrowWithMessage(RangeError, "One or both of smallestUnit or largestUnit is required");
            const pluralRoundedDuration = duration.round({ largestUnit: `${largestUnit}s` });
        expect(() => {
    });
});

                    milliseconds: 200,
});

        expect(() => {
            ],
            ],
    test("invalid rounding mode", () => {
    });
    });

                    nanoseconds: 400,
        ["2000-01-01", "2000-01-01T00:00", "2000-01-01T00:00[u-ca=iso8601]"].forEach(relativeTo => {
            "2000-01-01T00:00[UTC]",
            }
    test("increment may smaller than 1 or larger than maximum", () => {
        const duration = new Temporal.Duration(1);
                {
        }).toThrowWithMessage(TypeError, "Required options object is missing or undefined");
    test("increment may not be NaN", () => {
                    seconds: 40,
        }).toThrowWithMessage(RangeError, "Infinity is not a valid value for option roundingIncrement");
                },
                    minutes: 11,
    test("relative to zoned date time", () => {
        expect(result.toString()).toBe("PT0S");

        });
            "2000-01-01[UTC]",
            [
        const duration = new Temporal.Duration(1);
    });
        const duration = new Temporal.Duration(1);
            duration.round({ smallestUnit: "second", roundingIncrement: Infinity });
            duration.round({ smallestUnit: "minutes", relativeTo: "-271821-04-19" });
        const duration = new Temporal.Duration(0, 0, 0, 31);
    test("relative to plain date", () => {
                {
            ["nanosecond", "P21DT7H11M40.2003004S"],
                    seconds: 40,
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Duration");
    test("basic functionality", () => {

    test("largestUnit option", () => {
            duration.round();
            const result = duration.round({ largestUnit: "months", relativeTo });
    });

        }).toThrowWithMessage(RangeError, "Invalid ISO date time");
    });
        expect(() => {
describe("errors", () => {
            "2000-01-01T00:00+00:00[UTC][u-ca=iso8601]",
                {

                    seconds: 40,
            duration.round({ smallestUnit: "second", roundingIncrement: NaN });
            [
            ["minute", "P21DT7H12M"],
            const pluralRoundedDuration = duration.round({ smallestUnit: `${smallestUnit}s` });
        }).toThrowWithMessage(RangeError, "Largest unit must not be year");
        ];
                    milliseconds: 200,
        const relativeTo = new Temporal.PlainDate(2020, 2, 29);
                    days: 21,
        const duration = new Temporal.Duration(1);
    });
    test("relativeTo falls within second wallclock occurence of DST transition", () => {
    });
        }).toThrowWithMessage(RangeError, "-1 is not a valid value for option roundingIncrement");
            expect(result.months).toBe(1);
            expect(pluralRoundedDurationWithString.toString()).toBe(durationString);
            const pluralRoundedDurationWithString = duration.round(`${smallestUnit}s`);
        expect(result.toString()).toBe("P1Y");
        });

            expect(singularRoundedDuration.toString()).toBe(durationString);
                    milliseconds: 200,
    // Spec Fix: https://github.com/tc39/proposal-temporal/commit/66f7464aaec64d3cd21fb2ec37f6502743b9a730
        for (const [largestUnit, durationLike] of values) {
    });
        const duration = new Temporal.Duration(0, 0, 0, 21, 7, 10, 100, 200, 300, 400);
                expect(singularRoundedDuration[property]).toBe(durationLike[property]);
describe("correct behavior", () => {

            ["microsecond", "P21DT7H11M40.2003S"],
        }).toThrowWithMessage(RangeError, "0 is not a valid value for option roundingIncrement");
            ["hour", "P21DT7H"],
        ];
        expect(() => {
            [
                    minutes: 30671,
    test("missing options object", () => {
    test("leap day rounding", () => {

                    hours: 511,
        }).toThrowWithMessage(RangeError, "serenityOS is not a valid value for option smallestUnit");
    });
            Temporal.Duration.prototype.round.call("foo");
    });
            expect(result.months).toBe(1);
    });
        });
            ["nanosecond", { nanoseconds: 1840300200300400 }],
        expect(() => {
            ["second", "P21DT7H11M40S"],
        [
                    hours: 7,
        const result = duration.round({ smallestUnit: "years", relativeTo });
            duration.round({ smallestUnit: "second", roundingIncrement: -1 });


        const values = [
        // Using strings is not sufficient here, for example, the nanosecond case will produce "PT1840300.2003004S" which is 1840300 s, 200 ms, 300 us, 400 ns
                expect(pluralRoundedDuration[property]).toBe(durationLike[property]);
                    nanoseconds: 400,

            const singularRoundedDuration = duration.round({ largestUnit });
        const duration = Temporal.Duration.from({ minutes: -59 });
        expect(() => {


            ["second", { seconds: 1840300, milliseconds: 200, microseconds: 300, nanoseconds: 400 }],
            duration.round({ smallestUnit: "second", roundingMode: "serenityOS" });
        expect(() => {
            duration.round({ largestUnit: "year" });

    });
            ["millisecond", { milliseconds: 1840300200, microseconds: 300, nanoseconds: 400 }],
        expect(Temporal.Duration.prototype.round).toHaveLength(1);
    });
        expect(() => {
                    microseconds: 300,
        const duration = new Temporal.Duration(1);
    test("invalid smallest unit", () => {
            ["millisecond", "P21DT7H11M40.2S"],
                    microseconds: 300,
            "2000-01-01T00:00+00:00[UTC]",
            duration.round({ smallestUnit: "second", roundingIncrement: 0 });
        const duration = new Temporal.Duration(1);
            smallestUnit: "days",

        }

            duration.round({});
                    microseconds: 300,
                },
            const singularRoundedDuration = duration.round({ smallestUnit });
    test("this value must be a Temporal.Duration object", () => {
    test("length is 1", () => {

                "day",
            ],
    // Spec Issue: https://github.com/tc39/proposal-temporal/issues/2124
            duration.round({ smallestUnit: "serenityOS" });
        expect(() => {
        const result = duration.round({

            // Passing in a string is treated as though { smallestUnit: "<string value>" } was passed in.
        for (const [smallestUnit, durationString] of values) {
                "minute",
        ].forEach(relativeTo => {
            const result = duration.round({ largestUnit: "months", relativeTo });
            expect(singularRoundedDurationWithString.toString()).toBe(durationString);
        }).toThrowWithMessage(RangeError, "Largest unit must not be year");
    test("relativeTo is required when duration has calendar units", () => {
        const duration = new Temporal.Duration(1);
                    nanoseconds: 400,
        const duration = new Temporal.Duration(0, 0, 0, 31);
    });


        }).toThrowWithMessage(RangeError, "NaN is not a valid value for option roundingIncrement");
    test("balancing calendar units with largestUnit set to 'year' and relativeTo unset throws instead of crashing", () => {
        const duration = new Temporal.Duration(1);
            duration.round({ largestUnit: "second" });
            expect(pluralRoundedDuration.toString()).toBe(durationString);
            ["microsecond", { microseconds: 1840300200300, nanoseconds: 400 }],
        const duration = new Temporal.Duration(0, 0, 0, 31);
        const values = [

    test("relativeTo with invalid date", () => {
        expect(() => {
            const propertiesToCheck = Object.keys(durationLike);


            relativeTo: "2025-11-02T01:00:00-08:00[America/Vancouver]",
        }).toThrowWithMessage(RangeError, "serenityOS is not a valid value for option roundingMode");
                },
            ["day", "P21D"],
                "hour",
        expect(() => {


            for (const property of propertiesToCheck) {
            const singularRoundedDurationWithString = duration.round(smallestUnit);
    test("must provide one or both of smallestUnit or largestUnit", () => {
