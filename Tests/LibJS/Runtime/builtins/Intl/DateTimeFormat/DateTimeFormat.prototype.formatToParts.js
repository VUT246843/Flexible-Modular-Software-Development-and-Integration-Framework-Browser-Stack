    });
    test("full", () => {

        expect(ar.formatToParts(d)).toEqual([

        }).toThrowWithMessage(
        ]);
            Intl.DateTimeFormat().formatToParts(-8.65e15);

            { type: "year", value: "١٩٨٩" },
    });
            { type: "literal", value: " " },
    test("long", () => {
    const formatter = new Intl.DateTimeFormat("en", {
            { type: "day", value: "23" },
            { type: "second", value: "09" },
        expect(() => {
        }).toThrowWithMessage(TypeError, "Unable to determine format for Temporal.PlainYearMonth");
});
            { type: "literal", value: "‏/" },
            new Intl.DateTimeFormat().formatToParts(new Temporal.ZonedDateTime(0n, "UTC"));
            { type: "literal", value: " " },
    });
            { type: "literal", value: "‏/" },


            { type: "minute", value: "08" },
        ]);
        expect(() => {
        });
            { type: "year", value: "1989" },
    test("time value cannot be clipped", () => {
        expect(() => {

    test("fractionalSecondDigits", () => {
        const ar = new Intl.DateTimeFormat("ar-u-nu-arab", {
        );
            { type: "literal", value: "‏/" },
        expect(en.formatToParts(d)).toEqual([
            { type: "literal", value: " " },
            { type: "literal", value: ":" },
        ]);

            { type: "literal", value: ", " },
        ]);
            { type: "timeZoneName", value: "Coordinated Universal Time" },
            { type: "minute", value: "08" },
});
            { type: "hour", value: "٧" },
    test("Temporal fields must overlap formatter", () => {

            fractionalSecondDigits: 3,
describe("timeStyle", () => {
            timeZone: "UTC",
describe("special cases", () => {
        const dayFormatter = new Intl.DateTimeFormat([], { day: "numeric", calendar: "iso8601" });
        }).toThrowWithMessage(

            timeStyle: "medium",
            second: "numeric",
            { type: "year", value: "2024" },
            dayPeriod: "long",
            "Cannot format Temporal.PlainYearMonth with calendar 'gregory' in locale with calendar 'iso8601'"
            { type: "year", value: "1989" },
        }).toThrowWithMessage(RangeError, "Time value must be between -8.64E15 and 8.64E15");
        ]);
            timeZone: "UTC",
            "Cannot format Temporal.PlainDateTime with calendar 'gregory' in locale with calendar 'iso8601'"
            { type: "literal", value: "٫" },
        ]);
        const en = new Intl.DateTimeFormat("en", { timeStyle: "full", timeZone: "UTC" });
            { type: "literal", value: " " },
            { type: "literal", value: " " },
        ]);
        expect(ar.formatToParts(d)).toEqual([
        }).toThrowWithMessage(
            { type: "hour", value: "٧" },

            { type: "day", value: "٢٣" },
            { type: "literal", value: ", " },
            formatter.formatToParts(new Temporal.PlainDate(1972, 1, 1, "gregory"));
        const plainMonthDay = new Temporal.PlainMonthDay(1, 23);
    });
        expect(ar.formatToParts(d)).toEqual([

            hour: "numeric",
        expect(en.formatToParts(d)).toEqual([
            { type: "hour", value: "٧" },
            { type: "literal", value: " " },
        const ar = new Intl.DateTimeFormat("ar-u-nu-arab", { dateStyle: "long", timeZone: "UTC" });

        expect(() => {
            Intl.DateTimeFormat().formatToParts(Symbol.hasInstance);
            { type: "hour", value: "8" },
            Intl.DateTimeFormat().formatToParts(1n);
    });
        expect(() => {
        ]);
            { type: "month", value: "01" },
            { type: "month", value: "يناير" },
const d = Date.UTC(1989, 0, 23, 7, 8, 9, 45);
    });
    });
            { type: "year", value: "1989" },
            { type: "day", value: "23" },
        });
            Intl.DateTimeFormat().formatToParts(NaN);
            yearFormatter.formatToParts(plainMonthDay);
    test("called with value that cannot be converted to a number", () => {
            RangeError,
            { type: "literal", value: " " },
        ]);

        ]);
            { type: "literal", value: " " },
    });
            { type: "dayPeriod", value: "PM" },
            { type: "dayPeriod", value: "AM" },
        }).toThrowWithMessage(
            { type: "literal", value: "/" },
        });
        expect(() => {
    test("Temporal.PlainYearMonth", () => {
            { type: "literal", value: "/" },
            { type: "day", value: "٢٣" },
        ]);
            { type: "day", value: "٢٣" },

            { type: "fractionalSecond", value: "٠٤٥" },

            timeZone: "UTC",
            { type: "year", value: "89" },
            minute: "numeric",

        const en = new Intl.DateTimeFormat("en", { dateStyle: "long", timeZone: "UTC" });
        const en = new Intl.DateTimeFormat("en", { dateStyle: "short", timeZone: "UTC" });
            { type: "day", value: "23" },
            { type: "dayPeriod", value: "ص" },
            { type: "literal", value: " " },
    });
        });
            { type: "hour", value: "7" },
        expect(formatter.formatToParts(plainMonthDay)).toEqual([
            { type: "dayPeriod", value: "AM" },
    });
            { type: "dayPeriod", value: "ص" },
    });
    test("called on non-DateTimeFormat object", () => {
        expect(en.formatToParts(d)).toEqual([
        const ar = new Intl.DateTimeFormat("ar-u-nu-arab", { timeStyle: "full", timeZone: "UTC" });
        const ar = new Intl.DateTimeFormat("ar-u-nu-arab", { dateStyle: "full", timeZone: "UTC" });
            { type: "year", value: "١٩٨٩" },
            { type: "month", value: "Jan" },
            { type: "month", value: "01" },
    test("medium", () => {
});
            { type: "hour", value: "7" },
        ]);
        const ar = new Intl.DateTimeFormat("ar-u-nu-arab", { timeStyle: "short", timeZone: "UTC" });
        }).toThrowWithMessage(RangeError, "Time value must be between -8.64E15 and 8.64E15");
        ]);
    test("Temporal.PlainMonthDay", () => {
            { type: "literal", value: ":" },
            { type: "dayPeriod", value: "صباحًا" },

        const en = new Intl.DateTimeFormat("en", { timeStyle: "short", timeZone: "UTC" });
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
        expect(ar.formatToParts(d)).toEqual([
            { type: "month", value: "January" },
    });
    });
            { type: "minute", value: "10" },


    });
            { type: "literal", value: " " },

            { type: "month", value: "٠١" },
    test("Temporal object must have same calendar", () => {
    test("Temporal.Instant", () => {
            { type: "timeZoneName", value: "UTC" },
    test("dayPeriod", () => {
        }).toThrowWithMessage(TypeError, "Cannot convert BigInt to number");
            RangeError,
            { type: "minute", value: "08" },
        ]);
            { type: "literal", value: ":" },
            minute: "numeric",
        ]);
            { type: "literal", value: ":" },
            { type: "literal", value: ":" },
            { type: "literal", value: ":" },
            { type: "literal", value: ":" },
            { type: "dayPeriod", value: "AM" },
            { type: "literal", value: " " },
            fractionalSecondDigits: 3,
            { type: "minute", value: "٠٨" },
describe("errors", () => {
        const ar = new Intl.DateTimeFormat("ar-u-nu-arab", { timeStyle: "long", timeZone: "UTC" });
            { type: "dayPeriod", value: "AM" },
            TypeError,
            { type: "minute", value: "41" },
            { type: "day", value: "27" },
            { type: "day", value: "٢٣" },
            { type: "timeZoneName", value: "التوقيت العالمي المنسق" },
            { type: "literal", value: "-" },
    test("Temporal.PlainDate", () => {
            { type: "minute", value: "08" },
    test("short", () => {

            timeZone: "UTC",
        expect(() => {
            { type: "month", value: "01" },
            { type: "literal", value: " " },
    test("cannot format Temporal.ZonedDateTime", () => {
    });
        ]);
        ]);
            { type: "day", value: "23" },
        expect(en.formatToParts(d)).toEqual([
        const ar = new Intl.DateTimeFormat("ar-u-nu-arab", {
            { type: "weekday", value: "Monday" },
            { type: "dayPeriod", value: "ص" },
            { type: "literal", value: ":" },
            { type: "literal", value: ":" },
        ]);
        const plainYearMonth = new Temporal.PlainYearMonth(1989, 1);
            { type: "literal", value: " " },
            { type: "literal", value: " " },
            { type: "second", value: "٠٩" },
    test("medium", () => {
            { type: "second", value: "09" },
});
            { type: "literal", value: " " },
            { type: "literal", value: ":" },
            { type: "literal", value: ":" },
            Intl.DateTimeFormat.prototype.formatToParts(1);
            { type: "minute", value: "٠٨" },

            { type: "minute", value: "٠٨" },
        );

    test("Temporal.PlainTime", () => {
            "Cannot format Temporal.PlainMonthDay with calendar 'gregory' in locale with calendar 'iso8601'"
            dayPeriod: "long",
            { type: "second", value: "09" },
        expect(ar.formatToParts(d)).toEqual([
            { type: "dayPeriod", value: "in the morning" },
            { type: "second", value: "09" },
            { type: "year", value: "١٩٨٩" },
        expect(en.formatToParts(d)).toEqual([
            formatter.formatToParts(new Temporal.PlainYearMonth(1972, 1, "gregory"));
            { type: "month", value: "يناير" },
            { type: "dayPeriod", value: "ص" },
            timeZone: "UTC",


            { type: "minute", value: "08" },

        });
    });
            { type: "literal", value: "، " },
        }).toThrowWithMessage(
            { type: "hour", value: "7" },
        expect(() => {

            { type: "timeZoneName", value: "UTC" },
        expect(() => {
        const ar = new Intl.DateTimeFormat("ar-u-nu-arab", { dateStyle: "short", timeZone: "UTC" });
            { type: "year", value: "1989" },
        expect(() => {
        expect(() => {
        expect(en.formatToParts(d)).toEqual([
        const en = new Intl.DateTimeFormat("en", { dateStyle: "medium", timeZone: "UTC" });
            { type: "literal", value: ":" },
        expect(en.formatToParts(d)).toEqual([
        const yearFormatter = new Intl.DateTimeFormat([], { year: "numeric", calendar: "iso8601" });
        expect(ar.formatToParts(d)).toEqual([
            RangeError,
    });
            { type: "second", value: "٠٩" },
            { type: "literal", value: ":" },

        }).toThrowWithMessage(RangeError, "Time value must be between -8.64E15 and 8.64E15");
            timeZone: "UTC",
            { type: "literal", value: ":" },
        timeZone: "UTC",
            { type: "literal", value: ":" },
        expect(ar.formatToParts(d)).toEqual([
            RangeError,
    });
            { type: "literal", value: " " },
        }).toThrowWithMessage(TypeError, "Unable to determine format for Temporal.PlainMonthDay");
            { type: "literal", value: " " },
        expect(formatter.formatToParts(instant)).toEqual([

            { type: "weekday", value: "الاثنين" },

        expect(formatter.formatToParts(plainYearMonth)).toEqual([
            { type: "hour", value: "7" },
            { type: "literal", value: "-" },
        expect(formatter.formatToParts(plainDate)).toEqual([
        expect(ar.formatToParts(d)).toEqual([

        const en = new Intl.DateTimeFormat("en", {
        expect(() => {
        expect(ar.formatToParts(d)).toEqual([
            formatter.formatToParts(new Temporal.PlainDateTime(1972, 1, 1, 8, 45, 56, 123, 345, 789, "gregory"));
            { type: "literal", value: ":" },
            { type: "literal", value: " " },
        );
        );
            { type: "minute", value: "٠٨" },
        const plainYearMonth = new Temporal.PlainYearMonth(1972, 1);

        ]);
            { type: "literal", value: ":" },
            { type: "literal", value: " " },
        const formatter = new Intl.DateTimeFormat([], { calendar: "iso8601" });

            { type: "day", value: "23" },
            dateStyle: "medium",
        const plainMonthDay = new Temporal.PlainMonthDay(1, 1);
            { type: "literal", value: "-" },
        expect(en.formatToParts(d)).toEqual([
            { type: "second", value: "٠٩" },
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.DateTimeFormat");
    test("long", () => {
        ]);
            { type: "month", value: "11" },
            { type: "literal", value: ", " },
            { type: "month", value: "1" },
        expect(en.formatToParts(d)).toEqual([
            "Cannot format Temporal.PlainDate with calendar 'gregory' in locale with calendar 'iso8601'"
            second: "numeric",

    });
            { type: "literal", value: ", " },
        const en = new Intl.DateTimeFormat("en", {
            { type: "literal", value: " " },
            { type: "second", value: "09" },
            { type: "literal", value: ":" },
    });
        ]);

            { type: "hour", value: "7" },

        expect(en.formatToParts(d)).toEqual([
            { type: "literal", value: "-" },
        );
        expect(ar.formatToParts(d)).toEqual([
        ]);
            hour: "numeric",

        const en = new Intl.DateTimeFormat("en", { timeStyle: "long", timeZone: "UTC" });
        ]);
            Intl.DateTimeFormat().formatToParts(8.65e15);
        const plainDate = new Temporal.PlainDate(1989, 1, 23);

            { type: "literal", value: "-" },
    test("short", () => {
            { type: "hour", value: "٧" },
            { type: "dayPeriod", value: "AM" },
            "Cannot format Temporal.ZonedDateTime, use Temporal.ZonedDateTime.prototype.toLocaleString"
        const ar = new Intl.DateTimeFormat("ar-u-nu-arab", {
            { type: "literal", value: "." },
describe("Temporal objects", () => {
            { type: "month", value: "January" },
            { type: "fractionalSecond", value: "045" },
        const plainTime = new Temporal.PlainTime(8, 10, 51);
        ]);

            dayFormatter.formatToParts(plainYearMonth);
        expect(() => {
            { type: "literal", value: ":" },
        const en = new Intl.DateTimeFormat("en", { dateStyle: "full", timeZone: "UTC" });
describe("dateStyle", () => {

    });
            { type: "literal", value: ":" },
        const en = new Intl.DateTimeFormat("en", { timeStyle: "medium", timeZone: "UTC" });
        expect(formatter.formatToParts(plainTime)).toEqual([
            { type: "month", value: "١" },
            { type: "minute", value: "٠٨" },

            formatter.formatToParts(new Temporal.PlainMonthDay(1, 1, "gregory"));

            { type: "hour", value: "٧" },
        ]);
            { type: "year", value: "1989" },
            { type: "literal", value: " " },
        const instant = new Temporal.Instant(1732740069000000000n);
            { type: "literal", value: " " },
        calendar: "iso8601",
            { type: "literal", value: "‏/" },
        });
            { type: "literal", value: "-" },
            { type: "day", value: "23" },
            { type: "year", value: "١٩٨٩" },
        const ar = new Intl.DateTimeFormat("ar-u-nu-arab", {
            { type: "second", value: "٠٩" },
    test("full", () => {
            { type: "literal", value: " " },
    });
            { type: "second", value: "51" },
});
            { type: "literal", value: ", " },
            { type: "hour", value: "8" },
