            new Temporal.PlainDateTime(1970, 1, 1).with("foo");
            nanosecond: plainDateTime.nanosecond,
            [{ year: 2021, monthCode: "M07", day: 6 }, new Temporal.PlainDateTime(2021, 7, 6)],
        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
                {
            hour: plainDateTime.hour,
                    month: 7,
                    nanosecond: 789,
    test("argument must not have 'calendar' or 'timeZone'", () => {
        // Supplying the same values doesn't change the date/time, but still creates a new object

        const plainDateTime = new Temporal.PlainDateTime(1970, 1, 1);
    test("argument must be an object", () => {
            expect(plainDateTime.with(arg).equals(expected)).toBeTrue();
        expect(() => {
            new Temporal.PlainDateTime(1970, 1, 1).with({ timeZone: {} });
            [{ year: 2021, month: 7 }, new Temporal.PlainDateTime(2021, 7, 1)],
        const plainDateTimeLike = {
                    microsecond: 456,
        const plainDateTime = new Temporal.PlainDateTime(-271821, 4, 19, 0, 0, 0, 0, 0, 1);
                },
        expect(() => {
    test("argument must have one of 'day', 'hour', 'microsecond', 'millisecond', 'minute', 'month', 'monthCode', 'nanosecond', 'second', 'year'", () => {
        for (const [arg, expected] of values) {
        expect(() => {
        }
                    hour: 18,
            year: plainDateTime.year,
    test("this value must be a Temporal.PlainDateTime object", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDateTime");
        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
describe("correct behavior", () => {
            [{ hour: 18, minute: 14, second: 47 }, new Temporal.PlainDateTime(1970, 1, 1, 18, 14, 47)],
    test("invalid ISO date range", () => {
            plainDateTime.with({ nanosecond: 0 });
            new Temporal.PlainDateTime(1970, 1, 1).with({});
            minute: plainDateTime.minute,
        expect(() => {
            day: plainDateTime.day,
        expect(() => {
                new Temporal.PlainDateTime(2021, 7, 6, 18, 14, 47, 123, 456, 789),

            [{ year: 2021 }, new Temporal.PlainDateTime(2021, 1, 1)],
            new Temporal.PlainDateTime(1970, 1, 1).with(42);

            [
            ],
                    millisecond: 123,
    test("length is 1", () => {
            microsecond: plainDateTime.microsecond,

        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");

                    second: 47,
        expect(() => {
        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");

                    year: 2021,
        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
    });
        expect(plainDateTime.with(plainDateTimeLike).equals(plainDateTime)).toBeTrue();

    });
});
});

        expect(Temporal.PlainDateTime.prototype.with).toHaveLength(1);
    });
    });
    });
                    minute: 14,
        }).toThrowWithMessage(RangeError, "Invalid plain date time");
                    day: 6,
    });
        ];
    });
        };
        expect(plainDateTime.with(plainDateTimeLike)).not.toBe(plainDateTime);
            Temporal.PlainDateTime.prototype.with.call("foo");
            month: plainDateTime.month,
        expect(() => {
            [{ year: 2021, month: 7, day: 6 }, new Temporal.PlainDateTime(2021, 7, 6)],
    test("basic functionality", () => {
            new Temporal.PlainDateTime(1970, 1, 1).with({ calendar: {} });
            millisecond: plainDateTime.millisecond,
            second: plainDateTime.second,
        const values = [
describe("errors", () => {
