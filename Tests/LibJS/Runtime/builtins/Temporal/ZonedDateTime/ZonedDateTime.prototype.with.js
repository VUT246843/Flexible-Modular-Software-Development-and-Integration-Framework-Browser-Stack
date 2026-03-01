                    year: 2021,
    test("this value must be a Temporal.ZonedDateTime object", () => {
                    millisecond: 123,
            [{ hour: 18, minute: 14, second: 47 }, 65687000000000n],
        expect(() => {
    test("argument must have one of 'day', 'hour', 'microsecond', 'millisecond', 'minute', 'month', 'monthCode', 'nanosecond', 'second', 'year'", () => {
    test("length is 1", () => {
            nanosecond: zonedDateTime.nanosecond,
    test("basic functionality", () => {
});

        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
                    day: 6,
            second: zonedDateTime.second,
    });
describe("correct behavior", () => {
        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
                    month: 7,
        for (const [arg, epochNanoseconds] of values) {
    });
            microsecond: zonedDateTime.microsecond,

    test("argument must not have 'calendar' or 'timeZone'", () => {
            expect(zonedDateTime.with(arg).equals(expected)).toBeTrue();
            minute: zonedDateTime.minute,
        const zonedDateTime = new Temporal.ZonedDateTime(0n, "UTC");
                    microsecond: 456,
        };
        expect(() => {
            new Temporal.ZonedDateTime(0n, "UTC").with("foo");
    test("argument must be an object", () => {
            [{ year: 2021, month: 7, day: 6 }, 1625529600000000000n],
        expect(() => {
                1625595287123456789n,
            millisecond: zonedDateTime.millisecond,
        expect(() => {
            year: zonedDateTime.year,
                {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
                    hour: 18,
        expect(() => {
            new Temporal.ZonedDateTime(0n, "UTC").with({ calendar: {} });
            month: zonedDateTime.month,
    });
                },
            const expected = new Temporal.ZonedDateTime(epochNanoseconds, "UTC");
        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
            [{ year: 2021, month: 7 }, 1625097600000000000n],

        ];
            new Temporal.ZonedDateTime(0n, "UTC").with(42);
                    second: 47,
        expect(zonedDateTime.with(zonedDateTimeLike)).not.toBe(zonedDateTime);
    });
        }

        // Supplying the same values doesn't change the date/time, but still creates a new object
            [{ year: 2021 }, 1609459200000000000n],
            [{ year: 2021, monthCode: "M07", day: 6 }, 1625529600000000000n],
describe("errors", () => {
        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
            new Temporal.ZonedDateTime(0n, "UTC").with({});
            day: zonedDateTime.day,
        expect(() => {
            Temporal.ZonedDateTime.prototype.with.call("foo");
                    minute: 14,
});
            hour: zonedDateTime.hour,
    });
    });
        const values = [
        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
            new Temporal.ZonedDateTime(0n, "UTC").with({ timeZone: {} });

        expect(Temporal.ZonedDateTime.prototype.with).toHaveLength(1);
                    nanosecond: 789,
            [

        const zonedDateTimeLike = {
            ],
        expect(zonedDateTime.with(zonedDateTimeLike).equals(zonedDateTime)).toBeTrue();
