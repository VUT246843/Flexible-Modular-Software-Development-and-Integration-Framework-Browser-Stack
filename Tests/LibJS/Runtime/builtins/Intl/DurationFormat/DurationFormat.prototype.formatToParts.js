    test("de locale, digital", () => {
                RangeError,
            { type: "integer", value: "7", unit: "millisecond" },
            { type: "unit", value: "Millisekunden", unit: "millisecond" },
            { type: "literal", value: " ", unit: "day" },
            { type: "unit", value: "sec", unit: "second" },
            { type: "literal", value: " ", unit: "week" },
            { type: "literal", value: " " },
            { type: "integer", value: "5", unit: "minute" },
            { type: "integer", value: "3", unit: "day" },
            { type: "literal", value: " ", unit: "hour" },
            { type: "literal", value: ", " },
            { type: "literal", value: " ", unit: "week" },
            { type: "unit", value: "w", unit: "week" },
            { type: "integer", value: "3", unit: "week" },
        "milliseconds",
            { type: "literal", value: " ", unit: "millisecond" },
            { type: "literal", value: " und " },
            { type: "literal", value: " ", unit: "day" },
            { type: "literal", value: " ", unit: "week" },
        });
            { type: "literal", value: " ", unit: "second" },
            { type: "integer", value: "7", unit: "millisecond" },
            { type: "unit", value: "Minuten", unit: "minute" },
            { type: "literal", value: ", " },
            { type: "unit", value: "h", unit: "hour" },
            { type: "unit", value: "y", unit: "year" },
            { type: "literal", value: " " },
            { type: "literal", value: ", " },
            { type: "unit", value: "sec", unit: "second" },
    test("inconsistent field signs", () => {
            { type: "literal", value: " ", unit: "microsecond" },
    test("default locale", () => {
            { type: "unit", value: "sec", unit: "second" },
    const duration = {
            { type: "literal", value: ":" },
            { type: "literal", value: ", " },
            { type: "integer", value: "7", unit: "millisecond" },
            { type: "unit", value: "wks", unit: "week" },
            { type: "unit", value: "μs", unit: "microsecond" },
            { type: "literal", value: ", " },
            { type: "literal", value: " ", unit: "day" },
            { type: "literal", value: ", " },
            { type: "literal", value: " " },
            { type: "integer", value: "5", unit: "minute" },
            { type: "integer", value: "9", unit: "nanosecond" },

            { type: "literal", value: " ", unit: "microsecond" },
            { type: "integer", value: "8", unit: "microsecond" },

            { type: "unit", value: "days", unit: "day" },

            { type: "integer", value: "3", unit: "day" },
            { type: "literal", value: ", " },
            { type: "integer", value: "4", unit: "hour" },
            { type: "integer", value: "4", unit: "hour" },
            { type: "integer", value: "2", unit: "month" },
            { type: "unit", value: "Wo.", unit: "week" },
            { type: "literal", value: ", " },
            { type: "unit", value: "min", unit: "minute" },
            expect(() => {
                `Invalid value for duration property '${field}': must be an integer, got -Infinity`
            { type: "literal", value: " ", unit: "week" },
            { type: "literal", value: " ", unit: "month" },
            { type: "literal", value: ", " },
            { type: "literal", value: " ", unit: "nanosecond" },
            { type: "literal", value: ", " },
            { type: "unit", value: "ms", unit: "millisecond" },
            { type: "unit", value: "nanoseconds", unit: "nanosecond" },
            { type: "integer", value: "8", unit: "microsecond" },
        test(`non-integral ${field}`, () => {
            { type: "integer", value: "3", unit: "week" },
    });
            { type: "unit", value: "yr", unit: "year" },
            { type: "integer", value: "6", unit: "second" },
        expect(new Intl.DurationFormat("en", { style: "short" }).formatToParts(duration)).toEqual([
            { type: "literal", value: ", " },
            { type: "literal", value: " ", unit: "week" },
        ]);
            { type: "integer", value: "8", unit: "microsecond" },
            { type: "integer", value: "3", unit: "week" },
            { type: "integer", value: "7", unit: "millisecond" },
describe("correct behavior", () => {
            { type: "literal", value: " ", unit: "year" },
            { type: "integer", value: "3", unit: "day" },
            { type: "unit", value: "ns", unit: "nanosecond" },
            { type: "integer", value: "7", unit: "millisecond" },
            { type: "integer", value: "05", unit: "minute" },
            { type: "integer", value: "9", unit: "nanosecond" },
            { type: "literal", value: " " },
            { type: "integer", value: "2", unit: "month" },
            { type: "unit", value: "days", unit: "day" },
        "days",
            { type: "unit", value: "ns", unit: "nanosecond" },
        "hours",
            { type: "integer", value: "6", unit: "second" },
            { type: "unit", value: "microseconds", unit: "microsecond" },
            { type: "unit", value: "Mikrosekunden", unit: "microsecond" },
            { type: "literal", value: " " },
            { type: "integer", value: "4", unit: "hour" },
            { type: "unit", value: "m", unit: "month" },
            { type: "literal", value: " ", unit: "nanosecond" },
            { type: "literal", value: " ", unit: "second" },
        seconds: 6,
            { type: "literal", value: ", " },
            );
            { type: "integer", value: "4", unit: "hour" },
            { type: "unit", value: "T", unit: "day" },
            { type: "literal", value: ", " },
            { type: "literal", value: ", " },
            { type: "integer", value: "8", unit: "microsecond" },
        expect(new Intl.DurationFormat("de", { style: "short" }).formatToParts(duration)).toEqual([
            { type: "unit", value: "seconds", unit: "second" },
            { type: "integer", value: "2", unit: "month" },
            { type: "integer", value: "3", unit: "week" },
            { type: "integer", value: "2", unit: "month" },
            { type: "integer", value: "6", unit: "second" },
    test("en locale, long", () => {
            { type: "unit", value: "hr", unit: "hour" },
            { type: "unit", value: "days", unit: "day" },
        ).toEqual([
            { type: "integer", value: "4", unit: "hour" },
        minutes: 5,
            { type: "literal", value: ", " },
            { type: "integer", value: "7", unit: "millisecond" },
            { type: "integer", value: "8", unit: "microsecond" },
    });
            { type: "literal", value: " ", unit: "month" },
            { type: "literal", value: ":" },
    test("de locale, long", () => {
    });
            { type: "integer", value: "8", unit: "microsecond" },
                fractionalDigits: 3,
            { type: "integer", value: "1", unit: "year" },
            { type: "unit", value: "yr", unit: "year" },
    });
            { type: "integer", value: "3", unit: "day" },
            { type: "unit", value: "Tage", unit: "day" },
            { type: "unit", value: "μs", unit: "microsecond" },

            { type: "literal", value: " ", unit: "minute" },
            { type: "literal", value: " ", unit: "second" },
            { type: "literal", value: " ", unit: "year" },
        expect(new Intl.DurationFormat("de", { style: "long" }).formatToParts(duration)).toEqual([
            { type: "literal", value: ", " },
    test("de locale, narrow", () => {
            { type: "integer", value: "6", unit: "second" },
            { type: "unit", value: "J", unit: "year" },
            { type: "literal", value: " ", unit: "millisecond" },
            { type: "literal", value: " ", unit: "second" },
            { type: "literal", value: ", " },
            { type: "integer", value: "4", unit: "hour" },
            }).formatToParts(duration)
            { type: "literal", value: ", " },
            { type: "literal", value: ":" },
            { type: "literal", value: " " },
            { type: "literal", value: ", " },
            { type: "integer", value: "4", unit: "hour" },
            { type: "unit", value: "μs", unit: "microsecond" },
            { type: "integer", value: "5", unit: "minute" },
            { type: "literal", value: " " },
            { type: "integer", value: "4", unit: "hour" },
            { type: "literal", value: " ", unit: "month" },
    test("en locale, digital", () => {
            { type: "literal", value: ", " },
            { type: "literal", value: " ", unit: "year" },
            { type: "unit", value: "J", unit: "year" },
            { type: "literal", value: " ", unit: "day" },
            { type: "unit", value: "μs", unit: "microsecond" },
        expect(() => {
            { type: "literal", value: " ", unit: "microsecond" },
            { type: "integer", value: "8", unit: "microsecond" },
    });
        expect(Intl.DurationFormat.prototype.formatToParts).toHaveLength(1);
    [
            { type: "literal", value: " " },
            { type: "literal", value: " ", unit: "week" },
        months: 2,
            { type: "integer", value: "3", unit: "week" },
        weeks: 3,
    });
            { type: "unit", value: "ns", unit: "nanosecond" },
            { type: "integer", value: "4", unit: "hour" },
            { type: "fraction", value: "007008009", unit: "second" },
        ]);
            { type: "literal", value: " " },
            { type: "literal", value: ", " },
            { type: "integer", value: "9", unit: "nanosecond" },
            { type: "integer", value: "2", unit: "month" },
            { type: "literal", value: " ", unit: "minute" },
        test(`format non-object ${String(value)}`, () => {
            { type: "literal", value: ", " },
            { type: "unit", value: "Wochen", unit: "week" },
        expect(new Intl.DurationFormat("de", { style: "digital" }).formatToParts(duration)).toEqual([
                style: "narrow",
    };
            { type: "literal", value: ", " },
            { type: "literal", value: " ", unit: "year" },

            { type: "literal", value: ", " },
        days: 3,
            { type: "literal", value: " ", unit: "year" },
            { type: "unit", value: "Stunden", unit: "hour" },
        });
            { type: "integer", value: "4", unit: "hour" },
            { type: "unit", value: "days", unit: "day" },
            new Intl.DurationFormat("en", {
        "years",
            { type: "integer", value: "05", unit: "minute" },
            { type: "integer", value: "1", unit: "year" },
            { type: "unit", value: "mths", unit: "month" },
            { type: "literal", value: " ", unit: "second" },
    });
            { type: "unit", value: "ms", unit: "millisecond" },
            { type: "unit", value: "ns", unit: "nanosecond" },
        ]);
                RangeError,
            { type: "literal", value: ", " },
            { type: "integer", value: "2", unit: "month" },
            { type: "integer", value: "7", unit: "millisecond" },
            { type: "literal", value: " ", unit: "month" },
        milliseconds: 7,
            { type: "decimal", value: ".", unit: "microsecond" },
            { type: "integer", value: "1", unit: "year" },
            { type: "literal", value: " und " },
        expect(
            { type: "literal", value: ", " },
            { type: "literal", value: ", " },
            { type: "literal", value: ", " },
            { type: "decimal", value: ",", unit: "second" },
            { type: "literal", value: " ", unit: "year" },
            { type: "unit", value: "s", unit: "second" },
            { type: "unit", value: "T", unit: "day" },
            { type: "literal", value: " ", unit: "millisecond" },
            { type: "integer", value: "4", unit: "hour" },
            { type: "literal", value: " ", unit: "minute" },
            { type: "unit", value: "milliseconds", unit: "millisecond" },

            { type: "integer", value: "6", unit: "second" },
            { type: "unit", value: "h", unit: "hour" },
            { type: "unit", value: "days", unit: "day" },
            { type: "literal", value: ", " },
            { type: "integer", value: "6", unit: "second" },
            { type: "literal", value: " ", unit: "second" },
            { type: "integer", value: "6", unit: "second" },
            { type: "unit", value: "m", unit: "minute" },

            { type: "unit", value: "Sek.", unit: "second" },
            { type: "literal", value: ", " },

    test("length is 1", () => {
            { type: "literal", value: " ", unit: "nanosecond" },
        hours: 4,
            { type: "integer", value: "9", unit: "nanosecond" },
            { type: "integer", value: "3", unit: "week" },
        ]);
    });
            { type: "literal", value: ", " },
            { type: "literal", value: " ", unit: "year" },
            { type: "integer", value: "3", unit: "week" },
    });
            { type: "decimal", value: ".", unit: "second" },
            { type: "literal", value: ", " },
    });
            { type: "literal", value: " ", unit: "month" },
            { type: "literal", value: " ", unit: "week" },
            { type: "integer", value: "7", unit: "millisecond" },
            { type: "literal", value: " ", unit: "month" },
            { type: "unit", value: "J", unit: "year" },
    test("de locale, short", () => {
            { type: "literal", value: ", " },
    ].forEach(field => {
            { type: "literal", value: " ", unit: "hour" },
    test("empty duration record", () => {
                fractionalDigits: 3,
        expect(new Intl.DurationFormat("en", { style: "long" }).formatToParts(duration)).toEqual([
            { type: "unit", value: "M", unit: "month" },
            { type: "integer", value: "5", unit: "minute" },
        }).toThrowWithMessage(RangeError, "Invalid duration");
describe("errors", () => {
        ]);
    });
            { type: "integer", value: "3", unit: "day" },
    test("en locale, narrow with nanoseconds", () => {

            { type: "integer", value: "2", unit: "month" },
            { type: "decimal", value: ",", unit: "microsecond" },
            { type: "unit", value: "hours", unit: "hour" },
            { type: "unit", value: "Wo.", unit: "week" },
                nanoseconds: "numeric",
            { type: "unit", value: "mths", unit: "month" },
            { type: "literal", value: ", " },
            { type: "integer", value: "6", unit: "second" },
            { type: "literal", value: " ", unit: "microsecond" },

        "seconds",
            { type: "unit", value: "m", unit: "minute" },
            { type: "literal", value: ", " },
            { type: "literal", value: " ", unit: "day" },
            { type: "integer", value: "3", unit: "day" },
            { type: "integer", value: "5", unit: "minute" },
        expect(
            expect(() => {
        ]);
            { type: "unit", value: "μs", unit: "microsecond" },
    });
            { type: "literal", value: " ", unit: "year" },
            { type: "unit", value: "minutes", unit: "minute" },
            { type: "literal", value: ", " },
});
            { type: "literal", value: ", " },
            { type: "integer", value: "1", unit: "year" },
            { type: "integer", value: "5", unit: "minute" },
        ]);
            { type: "literal", value: ", " },
            { type: "unit", value: "hr", unit: "hour" },
            { type: "unit", value: "yr", unit: "year" },
            { type: "literal", value: ", " },
            { type: "integer", value: "2", unit: "month" },
            { type: "literal", value: " ", unit: "millisecond" },
            { type: "literal", value: " ", unit: "nanosecond" },
            { type: "unit", value: "ns", unit: "nanosecond" },
            }).toThrowWithMessage(
            { type: "fraction", value: "009", unit: "microsecond" },
            { type: "literal", value: " ", unit: "second" },
            { type: "literal", value: " ", unit: "nanosecond" },
            { type: "integer", value: "06", unit: "second" },
            { type: "literal", value: " ", unit: "day" },
                new Intl.DurationFormat().formatToParts({ [field]: 1.5 });
        ]);

        years: 1,
            { type: "unit", value: "Min.", unit: "minute" },
            { type: "literal", value: " ", unit: "week" },
            { type: "unit", value: "Sek.", unit: "second" },
            { type: "literal", value: " ", unit: "week" },
            { type: "unit", value: "ms", unit: "millisecond" },
            { type: "integer", value: "1", unit: "year" },
            { type: "literal", value: " ", unit: "month" },
            { type: "literal", value: " ", unit: "week" },
            { type: "literal", value: " ", unit: "hour" },
        ]);
                new Intl.DurationFormat().formatToParts(value);
            { type: "literal", value: ", " },
            { type: "literal", value: " " },
            { type: "literal", value: ", " },
            { type: "literal", value: " " },
    test("format invalid string", () => {
        nanoseconds: 9,
            { type: "unit", value: "mths", unit: "month" },
            { type: "literal", value: ", " },
            { type: "integer", value: "9", unit: "nanosecond" },
            { type: "unit", value: "Tg.", unit: "day" },
            { type: "literal", value: ", " },
            { type: "integer", value: "9", unit: "nanosecond" },
            }).toThrowWithMessage(TypeError, "is not a string");
            { type: "literal", value: " ", unit: "day" },
            { type: "unit", value: "ms", unit: "millisecond" },
            { type: "literal", value: " " },
            { type: "literal", value: ", " },
            { type: "literal", value: ", " },
            { type: "literal", value: " ", unit: "millisecond" },

            { type: "literal", value: " " },
            { type: "literal", value: ", " },

            { type: "literal", value: " ", unit: "microsecond" },
            { type: "unit", value: "s", unit: "second" },
            { type: "literal", value: ", " },
        ).toEqual([
            { type: "literal", value: ", " },
            { type: "literal", value: " und " },
            { type: "integer", value: "3", unit: "week" },
});
            { type: "unit", value: "wks", unit: "week" },
            { type: "literal", value: ":" },
            { type: "literal", value: ", " },
            { type: "literal", value: ", " },
    test("en locale", () => {
                nanoseconds: "numeric",
    });
            { type: "unit", value: "wks", unit: "week" },
        expect(() => {
    });
            { type: "literal", value: " ", unit: "minute" },
            { type: "fraction", value: "009", unit: "microsecond" },
        expect(new Intl.DurationFormat("en").formatToParts(duration)).toEqual([
            { type: "unit", value: "h", unit: "hour" },
        expect(() => {
            { type: "integer", value: "5", unit: "minute" },
            { type: "integer", value: "1", unit: "year" },
            { type: "integer", value: "9", unit: "nanosecond" },
            { type: "unit", value: "months", unit: "month" },
        ]);
            { type: "literal", value: ", " },
            new Intl.DurationFormat().formatToParts({ foo: 123 });
            { type: "unit", value: "Tg.", unit: "day" },
            { type: "literal", value: ", " },
            { type: "literal", value: " ", unit: "minute" },
            { type: "unit", value: "J", unit: "year" },
    test("de locale, narrow with nanoseconds", () => {
        expect(new Intl.DurationFormat("de", { style: "narrow" }).formatToParts(duration)).toEqual([
            { type: "unit", value: "w", unit: "week" },
            { type: "fraction", value: "007008009", unit: "second" },

            new Intl.DurationFormat().formatToParts({});
            { type: "unit", value: "ms", unit: "millisecond" },
                style: "narrow",
            { type: "literal", value: " ", unit: "minute" },
            { type: "literal", value: " ", unit: "month" },

            { type: "literal", value: ", " },
            { type: "literal", value: " ", unit: "hour" },
            { type: "unit", value: "Monate", unit: "month" },
            { type: "unit", value: "weeks", unit: "week" },
            { type: "literal", value: " ", unit: "year" },
            { type: "literal", value: " ", unit: "minute" },
            new Intl.DurationFormat().formatToParts({ years: 1, months: -1 });
            { type: "unit", value: "ns", unit: "nanosecond" },
            }).formatToParts(duration)

            { type: "literal", value: ", " },
            { type: "integer", value: "1", unit: "year" },
            { type: "integer", value: "3", unit: "day" },
            { type: "literal", value: ", " },
            { type: "integer", value: "3", unit: "day" },
            { type: "integer", value: "8", unit: "microsecond" },
        "minutes",
            { type: "literal", value: ", " },
    [-100, Infinity, NaN, 152n, Symbol("foo"), true, null, undefined].forEach(value => {
            { type: "integer", value: "1", unit: "year" },
            { type: "literal", value: " " },
            { type: "unit", value: "ms", unit: "millisecond" },
            { type: "literal", value: " ", unit: "millisecond" },
            { type: "integer", value: "6", unit: "second" },
            { type: "literal", value: " ", unit: "hour" },
            { type: "literal", value: " " },
            { type: "unit", value: "Mon.", unit: "month" },
            { type: "unit", value: "Nanosekunden", unit: "nanosecond" },


            { type: "literal", value: ", " },
            { type: "literal", value: " ", unit: "microsecond" },
            { type: "integer", value: "7", unit: "millisecond" },
            { type: "literal", value: " ", unit: "minute" },
            { type: "unit", value: "μs", unit: "microsecond" },
        expect(new Intl.DurationFormat().formatToParts(duration)).toEqual([
            { type: "literal", value: " ", unit: "microsecond" },
            { type: "unit", value: "W", unit: "week" },
        }).toThrowWithMessage(TypeError, "Invalid duration");
            { type: "literal", value: ", " },
            { type: "unit", value: "wks", unit: "week" },
            { type: "unit", value: "Jahr", unit: "year" },
            expect(() => {
        "nanoseconds",
            { type: "unit", value: "μs", unit: "microsecond" },
            { type: "literal", value: " und " },
            { type: "integer", value: "06", unit: "second" },
        "months",
            { type: "literal", value: ", " },
            { type: "integer", value: "2", unit: "month" },
            { type: "literal", value: " " },
            { type: "literal", value: " ", unit: "nanosecond" },
            { type: "integer", value: "8", unit: "microsecond" },
            { type: "literal", value: " ", unit: "month" },
            { type: "unit", value: "Mon.", unit: "month" },
    test("en locale, short", () => {
            { type: "integer", value: "3", unit: "week" },
            { type: "unit", value: "m", unit: "month" },
            { type: "unit", value: "W", unit: "week" },
            { type: "literal", value: ", " },
            { type: "unit", value: "ms", unit: "millisecond" },
            new Intl.DurationFormat("de", {
            { type: "literal", value: ", " },
            { type: "unit", value: "Sek.", unit: "second" },
            );
    });
            { type: "literal", value: ", " },
    });
            { type: "unit", value: "d", unit: "day" },
            { type: "unit", value: "h", unit: "hour" },
            { type: "literal", value: ", " },
            { type: "unit", value: "ms", unit: "millisecond" },
            { type: "literal", value: " ", unit: "millisecond" },
            { type: "unit", value: "d", unit: "day" },
    });
    });
            { type: "integer", value: "8", unit: "microsecond" },
            { type: "literal", value: " ", unit: "day" },
            { type: "integer", value: "7", unit: "millisecond" },
            { type: "unit", value: "min", unit: "minute" },
            { type: "integer", value: "5", unit: "minute" },
        }).toThrowWithMessage(TypeError, "Invalid duration");
    test("en locale, narrow", () => {
            { type: "literal", value: ", " },
            { type: "unit", value: "year", unit: "year" },
            { type: "literal", value: " ", unit: "millisecond" },
            { type: "integer", value: "3", unit: "day" },
        expect(new Intl.DurationFormat("en", { style: "narrow" }).formatToParts(duration)).toEqual([
            { type: "literal", value: ", " },
            { type: "unit", value: "Min.", unit: "minute" },
            { type: "literal", value: " ", unit: "day" },
            { type: "unit", value: "M", unit: "month" },
            { type: "integer", value: "2", unit: "month" },
            { type: "integer", value: "3", unit: "week" },
            { type: "literal", value: " und " },
        ]);
            { type: "unit", value: "hr", unit: "hour" },
            { type: "literal", value: " ", unit: "year" },
            { type: "integer", value: "2", unit: "month" },
            { type: "unit", value: "Std.", unit: "hour" },
        ]);
            { type: "unit", value: "mths", unit: "month" },
            { type: "integer", value: "3", unit: "week" },
            { type: "literal", value: ", " },
            { type: "integer", value: "3", unit: "day" },
            { type: "literal", value: " ", unit: "hour" },
            { type: "unit", value: "Min.", unit: "minute" },
            { type: "integer", value: "9", unit: "nanosecond" },
            { type: "integer", value: "1", unit: "year" },
            { type: "integer", value: "2", unit: "month" },
            { type: "integer", value: "5", unit: "minute" },
        expect(() => {

            { type: "integer", value: "3", unit: "day" },
            { type: "unit", value: "min", unit: "minute" },
            { type: "literal", value: ", " },
            { type: "integer", value: "3", unit: "day" },
            { type: "literal", value: " ", unit: "month" },
        "weeks",
                new Intl.DurationFormat().formatToParts({ [field]: -Infinity });
        expect(new Intl.DurationFormat("en", { style: "digital" }).formatToParts(duration)).toEqual([
        microseconds: 8,
            { type: "literal", value: " ", unit: "second" },
            { type: "integer", value: "6", unit: "second" },

        }).toThrowWithMessage(RangeError, "Invalid duration string 'hello");
            { type: "integer", value: "4", unit: "hour" },
            { type: "unit", value: "yr", unit: "year" },
            { type: "unit", value: "Sekunden", unit: "second" },
            { type: "literal", value: " ", unit: "day" },
            { type: "unit", value: "y", unit: "year" },
            { type: "unit", value: "μs", unit: "microsecond" },
            { type: "literal", value: ", " },
            { type: "literal", value: ", " },
            { type: "literal", value: ", " },
            { type: "literal", value: ", " },
            { type: "literal", value: " ", unit: "nanosecond" },
            { type: "literal", value: ", " },
            { type: "literal", value: ", " },
            { type: "integer", value: "5", unit: "minute" },
            { type: "integer", value: "1", unit: "year" },
            { type: "integer", value: "1", unit: "year" },
            new Intl.DurationFormat().formatToParts("hello");
            }).toThrowWithMessage(
            { type: "literal", value: " ", unit: "microsecond" },
            { type: "literal", value: ", " },
            { type: "integer", value: "3", unit: "week" },
            { type: "literal", value: " " },
                `Invalid value for duration property '${field}': must be an integer, got 1.5`
            { type: "integer", value: "1", unit: "year" },
        "microseconds",
