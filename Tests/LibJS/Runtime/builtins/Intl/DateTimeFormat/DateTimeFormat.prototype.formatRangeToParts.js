    test("dates in reverse order", () => {
            { type: "literal", value: " ", source: "startRange" },
            { type: "literal", value: ", ", source: "endRange" },
            { type: "literal", value: ":", source: "shared" },
            { type: "second", value: "50", source: "endRange" },
        const plainYearMonth1 = new Temporal.PlainYearMonth(1989, 1);
            { type: "literal", value: " ", source: "endRange" },
            year: "numeric",
            { type: "hour", value: "7", source: "startRange" },
            { type: "literal", value: ", ", source: "endRange" },
});
        ]);
        expect(ja.formatRangeToParts(d0, d1)).toEqual([
        const plainMonthDay1 = new Temporal.PlainMonthDay(1, 23);
            formatter.formatRangeToParts(plainDate, plainDate);
        const ja = new Intl.DateTimeFormat("ja", {
        ]);
            { type: "minute", value: "08", source: "startRange" },

            { type: "literal", value: " ", source: "endRange" },
describe("errors", () => {
            { type: "year", value: "2021", source: "endRange" },
            { type: "year", value: "2021", source: "endRange" },
        const yearFormatter = new Intl.DateTimeFormat([], { year: "numeric", calendar: "iso8601" });
            { type: "day", value: "23", source: "startRange" },
            { type: "year", value: "1989", source: "startRange" },
            { type: "day", value: "23", source: "startRange" },
    });
            { type: "literal", value: "-", source: "startRange" },
            { type: "dayPeriod", value: "AM", source: "startRange" },
            { type: "month", value: "January", source: "shared" },
            { type: "literal", value: ", ", source: "endRange" },
    });
            { type: "literal", value: "-", source: "endRange" },
            { type: "literal", value: "/", source: "startRange" },
            { type: "literal", value: " at ", source: "shared" },
            { type: "literal", value: ", ", source: "startRange" },
            { type: "month", value: "12", source: "endRange" },
        const en = new Intl.DateTimeFormat("en", { timeStyle: "full", timeZone: "UTC" });
            { type: "literal", value: " ", source: "startRange" },
            { type: "literal", value: ":", source: "endRange" },
    test("medium", () => {

            { type: "literal", value: " ", source: "shared" },
            { type: "dayPeriod", value: "PM", source: "endRange" },
            RangeError,
    test("called on non-DateTimeFormat object", () => {

        }).toThrowWithMessage(TypeError, "Unable to determine format for Temporal.PlainMonthDay");
            { type: "literal", value: "/", source: "startRange" },
            { type: "literal", value: "/", source: "endRange" },
        expect(() => {
        ]);
            { type: "literal", value: " – ", source: "shared" },
            RangeError,
            { type: "literal", value: "/", source: "startRange" },
            { type: "literal", value: " – ", source: "shared" },
            { type: "month", value: "12", source: "endRange" },
        ]);
            RangeError,
            { type: "literal", value: ", ", source: "endRange" },
    //        are more than just hours apart. See the FIXME in PartitionDateTimeRangePattern.
            { type: "literal", value: ":", source: "startRange" },
            { type: "literal", value: "/", source: "startRange" },
            { type: "year", value: "1989", source: "shared" },
    });
    });
            { type: "year", value: "1989", source: "startRange" },
            { type: "month", value: "11", source: "endRange" },
            { type: "dayPeriod", value: "AM", source: "startRange" },
            { type: "year", value: "1989", source: "startRange" },
            { type: "literal", value: ", ", source: "endRange" },
});
    });
            { type: "weekday", value: "Monday", source: "shared" },
            { type: "year", value: "2021", source: "endRange" },
            { type: "weekday", value: "Tuesday", source: "startRange" },
            { type: "literal", value: " ", source: "shared" },
            { type: "literal", value: "-", source: "startRange" },
            { type: "second", value: "50", source: "endRange" },
            { type: "dayPeriod", value: "AM", source: "startRange" },
    });
            { type: "dayPeriod", value: "AM", source: "shared" },
            { type: "month", value: "1", source: "shared" },
            }).toThrowWithMessage(RangeError, "Time value must be between -8.64E15 and 8.64E15");
            second: "2-digit",
        expect(en.formatRangeToParts(d0, d0)).toEqual([
    test("with mixed fields", () => {
            { type: "literal", value: " – ", source: "shared" },
        const plainMonthDay2 = new Temporal.PlainMonthDay(11, 27);
            { type: "year", value: "2021", source: "endRange" },
            { type: "year", value: "2021", source: "endRange" },
    });
            { type: "day", value: "7", source: "endRange" },
            { type: "day", value: "23", source: "endRange" },

        const ja = new Intl.DateTimeFormat("ja", {
            { type: "timeZoneName", value: "UTC", source: "startRange" },
            { type: "hour", value: "8", source: "startRange" },
                Intl.DateTimeFormat().formatRangeToParts(d, 1);
        expect(ja.formatRangeToParts(d0, d1)).toEqual([
            { type: "day", value: "7", source: "startRange" },
            { type: "month", value: "12", source: "endRange" },
            { type: "literal", value: ":", source: "startRange" },
            { type: "literal", value: ":", source: "shared" },
        expect(en.formatRangeToParts(d0, d0)).toEqual([
            { type: "literal", value: "/", source: "startRange" },
            day: "2-digit",
            { type: "day", value: "7", source: "endRange" },
            { type: "month", value: "12", source: "endRange" },
            { type: "literal", value: ":", source: "startRange" },

            { type: "literal", value: "/", source: "startRange" },
            { type: "timeZoneName", value: "Coordinated Universal Time", source: "startRange" },
        ]);
            { type: "literal", value: ":", source: "endRange" },
            { type: "literal", value: ")", source: "shared" },
            { type: "month", value: "12", source: "endRange" },
            minute: "2-digit",
            { type: "year", value: "1989", source: "startRange" },
            { type: "literal", value: ":", source: "startRange" },
            { type: "day", value: "23", source: "startRange" },
        const en = new Intl.DateTimeFormat("en", { timeStyle: "long", timeZone: "UTC" });
            { type: "literal", value: ", ", source: "shared" },
        ]);
            timeStyle: "medium",
        expect(() => {
            { type: "second", value: "50", source: "endRange" },
        const plainDate2 = new Temporal.PlainDate(2024, 11, 27);

            { type: "literal", value: ":", source: "shared" },
    });
            { type: "literal", value: "秒 ", source: "endRange" },
        expect(en.formatRangeToParts(d0, d1)).toEqual([
        const instant1 = new Temporal.Instant(601546251000000000n);
            { type: "literal", value: "/", source: "startRange" },
            { type: "literal", value: "月", source: "shared" },
            { type: "literal", value: " ", source: "shared" },
            hour: "numeric",
            { type: "day", value: "7", source: "endRange" },
            { type: "year", value: "2021", source: "endRange" },
            new Intl.DateTimeFormat().formatRangeToParts(zonedDateTime, zonedDateTime);
    test("Temporal object must have same calendar", () => {
            { type: "second", value: "09", source: "startRange" },
            { type: "month", value: "Dec", source: "endRange" },
        });
        ]);
        expect(ja.formatRangeToParts(d0, d1)).toEqual([
        ]);
    test("full", () => {
            { type: "hour", value: "17", source: "endRange" },
            { type: "second", value: "09", source: "startRange" },
            { type: "day", value: "07", source: "startRange" },
            { type: "literal", value: " ", source: "endRange" },
            { type: "month", value: "01", source: "endRange" },
        ]);
            { type: "second", value: "09", source: "endRange" },
            timeStyle: "medium",
        timeZone: "UTC",
        const plainYearMonth2 = new Temporal.PlainYearMonth(2024, 11);
        expect(ja.formatRangeToParts(d0, d1)).toEqual([
            { type: "minute", value: "40", source: "endRange" },
            { type: "day", value: "23", source: "startRange" },
describe("equal dates are squashed", () => {
            { type: "literal", value: "(", source: "startRange" },
        expect(() => {
        const ja = new Intl.DateTimeFormat("ja", {
            { type: "second", value: "09", source: "shared" },
            { type: "hour", value: "17", source: "endRange" },
        }).toThrowWithMessage(
            { type: "day", value: "7", source: "endRange" },
            { type: "literal", value: "/", source: "endRange" },
            { type: "literal", value: " ", source: "startRange" },
            { type: "month", value: "1", source: "startRange" },
            const zonedDateTime = new Temporal.ZonedDateTime(0n, "UTC");
            { type: "literal", value: "/", source: "endRange" },
            { type: "literal", value: ", ", source: "endRange" },
            { type: "literal", value: " ", source: "endRange" },
        const en = new Intl.DateTimeFormat("en", {
            { type: "dayPeriod", value: "PM", source: "endRange" },
            { type: "hour", value: "7", source: "shared" },
            { type: "second", value: "09", source: "shared" },
        }).toThrowWithMessage(
            { type: "year", value: "1989", source: "shared" },
            { type: "hour", value: "7", source: "startRange" },
        expect(() => {
            { type: "hour", value: "5", source: "endRange" },
            { type: "literal", value: " ", source: "startRange" },
            { type: "literal", value: ")", source: "shared" },
            { type: "year", value: "1989", source: "startRange" },
    });
            { type: "month", value: "1", source: "startRange" },
        const en = new Intl.DateTimeFormat("en", {
            TypeError,

            { type: "literal", value: " ", source: "startRange" },
            { type: "year", value: "1989", source: "shared" },
            { type: "literal", value: " ", source: "endRange" },
    });
            { type: "literal", value: " ", source: "startRange" },
            { type: "minute", value: "08", source: "startRange" },
            "Cannot format Temporal.PlainYearMonth with calendar 'gregory' in locale with calendar 'iso8601'"

            { type: "minute", value: "40", source: "endRange" },
            { type: "month", value: "1", source: "startRange" },
        expect(en.formatRangeToParts(d0, d1)).toEqual([
            { type: "day", value: "23", source: "startRange" },
    test("short", () => {
            { type: "year", value: "1989", source: "shared" },
            { type: "dayPeriod", value: "PM", source: "endRange" },
        expect(formatter.formatRangeToParts(instant1, instant2)).toEqual([
        );
            { type: "literal", value: " ", source: "endRange" },
            { type: "month", value: "January", source: "startRange" },
        const plainDate1 = new Temporal.PlainDate(1989, 1, 23);
            { type: "literal", value: ", ", source: "startRange" },
        expect(en.formatRangeToParts(d0, d1)).toEqual([
            { type: "literal", value: "/", source: "startRange" },
            { type: "day", value: "07", source: "endRange" },
            year: "numeric",
            { type: "literal", value: "～", source: "shared" },
            { type: "literal", value: ":", source: "shared" },
            { type: "year", value: "2021", source: "startRange" },

        );
            { type: "second", value: "50", source: "endRange" },
            { type: "day", value: "7", source: "endRange" },
            { type: "day", value: "23", source: "startRange" },
            { type: "dayPeriod", value: "AM", source: "shared" },
            "Cannot format Temporal.PlainDate with calendar 'gregory' in locale with calendar 'iso8601'"
        const en = new Intl.DateTimeFormat("en", {
        const plainMonthDay = new Temporal.PlainMonthDay(1, 1);
const d0 = Date.UTC(1989, 0, 23, 7, 8, 9, 45);
            timeZone: "UTC",
            const plainYearMonth = new Temporal.PlainYearMonth(1972, 1, "gregory");
            hour: "numeric",
            { type: "year", value: "1989", source: "startRange" },
            { type: "month", value: "12", source: "endRange" },
            { type: "literal", value: "～", source: "shared" },
            { type: "year", value: "89", source: "startRange" },
            { type: "literal", value: " ", source: "startRange" },
            { type: "literal", value: "/", source: "endRange" },
            { type: "literal", value: " ", source: "startRange" },
            { type: "hour", value: "7", source: "startRange" },
            dateStyle: "full",
            { type: "day", value: "7", source: "endRange" },
    });
            { type: "literal", value: ", ", source: "startRange" },
    });
        ]);
            { type: "literal", value: "/", source: "endRange" },
            minute: "2-digit",
            { type: "literal", value: ":", source: "startRange" },
            { type: "literal", value: "-", source: "endRange" },

            { type: "literal", value: "年", source: "shared" },
        expect(() => {
        [NaN, -8.65e15, 8.65e15].forEach(d => {
            { type: "literal", value: ":", source: "endRange" },
    test("Temporal.Instant", () => {
            second: "2-digit",
            { type: "literal", value: ", ", source: "endRange" },
        expect(formatter.formatRangeToParts(plainYearMonth1, plainYearMonth2)).toEqual([
            { type: "minute", value: "40", source: "endRange" },

    });
            { type: "timeZoneName", value: "Coordinated Universal Time", source: "endRange" },
            { type: "literal", value: "/", source: "endRange" },
        ]);
            { type: "literal", value: "-", source: "endRange" },

            { type: "month", value: "January", source: "shared" },

            { type: "literal", value: ", ", source: "startRange" },
            { type: "literal", value: " ", source: "endRange" },
        const ja = new Intl.DateTimeFormat("ja", { dateStyle: "full", timeZone: "UTC" });
        const ja = new Intl.DateTimeFormat("ja", { dateStyle: "long", timeZone: "UTC" });
            { type: "day", value: "7", source: "endRange" },
            { type: "year", value: "1989", source: "startRange" },
            { type: "weekday", value: "月曜日", source: "startRange" },
            Intl.DateTimeFormat().formatRangeToParts(1n, 1);
            { type: "literal", value: ":", source: "endRange" },
        }).toThrowWithMessage(TypeError, "Cannot format a date-time range with different date-time types");
    test("Temporal.PlainDate", () => {
            timeZone: "UTC",
        ]);
            { type: "day", value: "23", source: "startRange" },
            dateStyle: "full",
        }).toThrowWithMessage(

        }).toThrowWithMessage(TypeError, "Cannot convert BigInt to number");
        const en = new Intl.DateTimeFormat("en", { dateStyle: "full", timeZone: "UTC" });
            { type: "literal", value: "/", source: "startRange" },
            "Cannot format Temporal.PlainDateTime with calendar 'gregory' in locale with calendar 'iso8601'"
            { type: "literal", value: ":", source: "startRange" },

            { type: "literal", value: ":", source: "shared" },
            { type: "minute", value: "40", source: "endRange" },
            const plainDateTime = new Temporal.PlainDateTime(1972, 1, 1, 8, 45, 56, 123, 345, 789, "gregory");
            { type: "day", value: "23", source: "startRange" },
            { type: "hour", value: "7", source: "startRange" },
            { type: "literal", value: "日", source: "shared" },
});

        ]);
        }).toThrowWithMessage(
        );
            { type: "literal", value: "時", source: "startRange" },
        ]);
            { type: "month", value: "December", source: "endRange" },
            { type: "month", value: "01", source: "startRange" },
        ]);

    });
        ]);
            { type: "literal", value: ":", source: "endRange" },
        });
            { type: "literal", value: "月", source: "shared" },
            { type: "literal", value: " – ", source: "shared" },
    });
    test("long", () => {
            { type: "literal", value: " ", source: "endRange" },

        );

        });
            Intl.DateTimeFormat.prototype.formatRangeToParts(1, 2);
            timeZone: "UTC",
            { type: "literal", value: "日 ", source: "shared" },
        ]);
            { type: "day", value: "23", source: "startRange" },

            { type: "year", value: "1989", source: "shared" },

            { type: "literal", value: "-", source: "startRange" },

            { type: "literal", value: "-", source: "endRange" },
            timeZone: "UTC",
            { type: "literal", value: "/", source: "endRange" },
            { type: "hour", value: "7", source: "shared" },
            { type: "literal", value: ":", source: "startRange" },
            { type: "literal", value: "/", source: "endRange" },
            { type: "year", value: "2021", source: "endRange" },
        });
            { type: "literal", value: "分", source: "endRange" },
    test("with time fields", () => {
            minute: "2-digit",

            { type: "year", value: "2021", source: "endRange" },
        const ja = new Intl.DateTimeFormat("ja", { timeStyle: "full", timeZone: "UTC" });
            { type: "literal", value: " ", source: "startRange" },
            Intl.DateTimeFormat().formatRangeToParts(1);
        const ja = new Intl.DateTimeFormat("ja", { dateStyle: "short", timeZone: "UTC" });
    // FIXME: These results should include the date, even though it isn't requested, because the start/end dates
            { type: "dayPeriod", value: "PM", source: "endRange" },
            { type: "dayPeriod", value: "AM", source: "startRange" },
            { type: "second", value: "09", source: "startRange" },
    test("Temporal fields must overlap formatter", () => {
            { type: "month", value: "11", source: "endRange" },
            { type: "literal", value: ":", source: "endRange" },
        const en = new Intl.DateTimeFormat("en", { dateStyle: "full", timeZone: "UTC" });

            { type: "hour", value: "7", source: "shared" },
            { type: "literal", value: "/", source: "endRange" },
            { type: "literal", value: " ", source: "shared" },
});
describe("Temporal objects", () => {
        const formatter = new Intl.DateTimeFormat([], { calendar: "iso8601" });
            { type: "literal", value: "/", source: "endRange" },
            { type: "minute", value: "41", source: "endRange" },
            { type: "literal", value: ", ", source: "endRange" },
            { type: "literal", value: "月", source: "shared" },
            { type: "literal", value: ":", source: "endRange" },
            { type: "literal", value: ":", source: "startRange" },
            month: "long",
            { type: "month", value: "01", source: "startRange" },
            { type: "dayPeriod", value: "AM", source: "shared" },
        ]);
            { type: "literal", value: ":", source: "endRange" },
            { type: "month", value: "11", source: "endRange" },
        expect(() => {

            { type: "day", value: "7", source: "endRange" },
            { type: "year", value: "2021", source: "endRange" },
            { type: "minute", value: "08", source: "shared" },
        const plainTime1 = new Temporal.PlainTime(8, 10, 51);
            { type: "year", value: "2021", source: "endRange" },
        ]);
            { type: "literal", value: "/", source: "startRange" },
            { type: "literal", value: "(", source: "startRange" },
            { type: "literal", value: ")～", source: "shared" },
            "Cannot format Temporal.PlainMonthDay with calendar 'gregory' in locale with calendar 'iso8601'"
            { type: "literal", value: " ", source: "endRange" },
            { type: "minute", value: "08", source: "startRange" },
            { type: "literal", value: "/", source: "endRange" },
    });
        ]);
            { type: "day", value: "7", source: "endRange" },
            { type: "day", value: "27", source: "endRange" },
            { type: "literal", value: "/", source: "startRange" },
            { type: "literal", value: ":", source: "endRange" },
            { type: "minute", value: "40", source: "endRange" },
            { type: "month", value: "1", source: "shared" },
            second: "2-digit",
            { type: "literal", value: "/", source: "endRange" },
        expect(() => {
            { type: "literal", value: ")～", source: "shared" },
            { type: "literal", value: "/", source: "endRange" },
            { type: "literal", value: "年", source: "shared" },
            { type: "year", value: "1989", source: "startRange" },
        expect(en.formatRangeToParts(d0, d1)).toEqual([
        });
            { type: "literal", value: "/", source: "endRange" },
    test("Temporal.PlainMonthDay", () => {
            { type: "hour", value: "7", source: "shared" },
    });
        expect(ja.formatRangeToParts(d0, d1)).toEqual([
            { type: "month", value: "01", source: "startRange" },


            { type: "hour", value: "17", source: "endRange" },
        expect(ja.formatRangeToParts(d0, d1)).toEqual([
        ]);
            { type: "literal", value: "(", source: "endRange" },
    });
        const ja = new Intl.DateTimeFormat("ja", { timeStyle: "short", timeZone: "UTC" });
        const ja = new Intl.DateTimeFormat("ja", { dateStyle: "medium", timeZone: "UTC" });
            { type: "literal", value: "～", source: "shared" },

            { type: "day", value: "23", source: "endRange" },
            { type: "literal", value: " ", source: "endRange" },

            { type: "literal", value: "秒 ", source: "startRange" },
            { type: "second", value: "09", source: "shared" },
            { type: "literal", value: "/", source: "endRange" },
            { type: "literal", value: "/", source: "startRange" },
            { type: "literal", value: ":", source: "shared" },
            { type: "minute", value: "08", source: "shared" },
            formatter.formatRangeToParts(plainDateTime, plainDateTime);
            { type: "literal", value: ":", source: "endRange" },
            { type: "month", value: "January", source: "endRange" },
            { type: "literal", value: ", ", source: "shared" },
            timeZone: "UTC",
            { type: "month", value: "1", source: "startRange" },
        ]);
            { type: "literal", value: "/", source: "startRange" },
            { type: "minute", value: "41", source: "endRange" },
            { type: "literal", value: ":", source: "endRange" },
            { type: "hour", value: "7", source: "startRange" },
        expect(en.formatRangeToParts(d0, d1)).toEqual([

            { type: "day", value: "07", source: "endRange" },
            { type: "hour", value: "5", source: "endRange" },

            { type: "timeZoneName", value: "UTC", source: "endRange" },
            { type: "second", value: "09", source: "shared" },
            { type: "second", value: "09", source: "endRange" },
            formatter.formatRangeToParts(plainMonthDay, plainMonthDay);
            { type: "literal", value: "/", source: "startRange" },
            "Cannot format Temporal.ZonedDateTime, use Temporal.ZonedDateTime.prototype.toLocaleString"
    test("medium", () => {
            { type: "month", value: "December", source: "endRange" },
            { type: "literal", value: "～", source: "shared" },
            { type: "year", value: "21", source: "endRange" },
            { type: "weekday", value: "Monday", source: "endRange" },
            expect(() => {
            { type: "weekday", value: "Tuesday", source: "endRange" },
        const ja = new Intl.DateTimeFormat("ja", {
            { type: "literal", value: "～", source: "shared" },
                Intl.DateTimeFormat().formatRangeToParts(1, d);
        expect(() => {
            { type: "minute", value: "08", source: "startRange" },

            { type: "literal", value: " ", source: "startRange" },
            { type: "hour", value: "7", source: "startRange" },
        });
            { type: "literal", value: "/", source: "startRange" },
    });
            { type: "year", value: "2024", source: "endRange" },
            { type: "year", value: "1989", source: "shared" },
            { type: "literal", value: "/", source: "endRange" },
    });
            { type: "day", value: "23", source: "shared" },
            { type: "month", value: "12", source: "endRange" },
            { type: "literal", value: "/", source: "endRange" },
        const en = new Intl.DateTimeFormat("en", { timeStyle: "short", timeZone: "UTC" });
        ]);
            { type: "literal", value: "/", source: "startRange" },
        expect(() => {
        expect(formatter.formatRangeToParts(plainTime1, plainTime2)).toEqual([

            const plainDate = new Temporal.PlainDate(1972, 1, 1, "gregory");
            { type: "weekday", value: "月曜日", source: "shared" },
            { type: "year", value: "2021", source: "endRange" },
            { type: "literal", value: " ", source: "startRange" },
            { type: "month", value: "1", source: "startRange" },
    });
    });
            { type: "literal", value: ":", source: "startRange" },


            month: "long",
            { type: "literal", value: "/", source: "startRange" },
    });
            { type: "year", value: "1989", source: "startRange" },
            expect(() => {
            { type: "weekday", value: "火曜日", source: "startRange" },
            { type: "literal", value: ":", source: "startRange" },
            timeZone: "UTC",
            { type: "literal", value: ":", source: "startRange" },
        }).toThrowWithMessage(TypeError, "Cannot format a date-time range with different date-time types");
            { type: "literal", value: ", ", source: "startRange" },
        }).toThrowWithMessage(TypeError, "endDate is undefined");
            { type: "literal", value: "-", source: "endRange" },
            { type: "month", value: "01", source: "startRange" },
            { type: "literal", value: ":", source: "shared" },
            { type: "literal", value: " ", source: "endRange" },
    test("cannot format Temporal.ZonedDateTime", () => {

            { type: "literal", value: " ", source: "startRange" },
        ]);
            { type: "literal", value: " ", source: "endRange" },
    });
        expect(en.formatRangeToParts(d0, d0)).toEqual([
            { type: "year", value: "1989", source: "endRange" },
            { type: "month", value: "12", source: "endRange" },
            { type: "day", value: "23", source: "shared" },
            { type: "month", value: "Jan", source: "startRange" },
            { type: "literal", value: " ", source: "startRange" },
            { type: "second", value: "09", source: "startRange" },
            { type: "year", value: "2021", source: "endRange" },
        expect(en.formatRangeToParts(d0, d1)).toEqual([
            { type: "year", value: "1989", source: "startRange" },
            { type: "literal", value: " ", source: "endRange" },
            { type: "literal", value: ":", source: "startRange" },
            { type: "minute", value: "10", source: "startRange" },
            { type: "literal", value: " ", source: "startRange" },
            { type: "day", value: "23", source: "startRange" },
            { type: "literal", value: ", ", source: "startRange" },
        ]);

            { type: "minute", value: "08", source: "startRange" },
        expect(() => {
            { type: "dayPeriod", value: "AM", source: "startRange" },
            { type: "dayPeriod", value: "PM", source: "endRange" },
            { type: "literal", value: "/", source: "startRange" },
            { type: "literal", value: ":", source: "endRange" },
            const plainMonthDay = new Temporal.PlainMonthDay(1, 1, "gregory");
        expect(en.formatRangeToParts(d0, d0)).toEqual([
        const en = new Intl.DateTimeFormat("en", { dateStyle: "long", timeZone: "UTC" });
            { type: "day", value: "23", source: "startRange" },
            { type: "hour", value: "5", source: "endRange" },
            { type: "day", value: "7", source: "endRange" },
            { type: "literal", value: "/", source: "endRange" },
            { type: "year", value: "1989", source: "startRange" },

    test("Temporal.PlainTime", () => {
            { type: "literal", value: ":", source: "startRange" },
            { type: "literal", value: "日", source: "shared" },
            { type: "literal", value: " ", source: "startRange" },

            day: "2-digit",
            { type: "day", value: "23", source: "shared" },
            { type: "literal", value: ", ", source: "startRange" },
        }).toThrowWithMessage(
            { type: "day", value: "27", source: "endRange" },
            const plainMonthDay = new Temporal.PlainMonthDay(1, 1, "gregory");
            hour: "numeric",
        const ja = new Intl.DateTimeFormat("ja", { timeStyle: "medium", timeZone: "UTC" });
            { type: "hour", value: "7", source: "shared" },
    });
        const ja = new Intl.DateTimeFormat("ja", { dateStyle: "full", timeZone: "UTC" });
            { type: "literal", value: "/", source: "endRange" },
            { type: "month", value: "01", source: "startRange" },
            { type: "literal", value: " – ", source: "shared" },

            second: "2-digit",
            { type: "literal", value: "/", source: "endRange" },

            { type: "literal", value: "時", source: "endRange" },
        const en = new Intl.DateTimeFormat("en", {
            { type: "year", value: "1989", source: "startRange" },
            { type: "literal", value: " – ", source: "shared" },
            day: "2-digit",
            { type: "literal", value: ", ", source: "endRange" },
            { type: "day", value: "23", source: "shared" },
        expect(ja.formatRangeToParts(d0, d1)).toEqual([
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
            yearFormatter.formatRangeToParts(plainMonthDay, plainMonthDay);
        expect(en.formatRangeToParts(d0, d1)).toEqual([
            { type: "literal", value: "/", source: "endRange" },
        expect(formatter.formatRangeToParts(plainDate1, plainDate2)).toEqual([
        const en = new Intl.DateTimeFormat("en", { dateStyle: "short", timeZone: "UTC" });
            }).toThrowWithMessage(RangeError, "Time value must be between -8.64E15 and 8.64E15");
        expect(en.formatRangeToParts(d1, d0)).toEqual([
            { type: "hour", value: "7", source: "startRange" },
            formatter.formatRangeToParts(plainYearMonth, plainYearMonth);
            { type: "month", value: "1", source: "shared" },
    test("with date/time style fields", () => {
            { type: "second", value: "51", source: "startRange" },
            { type: "timeZoneName", value: "UTC", source: "endRange" },
            { type: "literal", value: "/", source: "startRange" },
            { type: "literal", value: "/", source: "endRange" },
    test("long", () => {
            { type: "day", value: "23", source: "startRange" },
            { type: "year", value: "2021", source: "endRange" },
            { type: "literal", value: "-", source: "startRange" },
            { type: "month", value: "1", source: "startRange" },
            { type: "literal", value: "-", source: "startRange" },
            { type: "literal", value: " – ", source: "shared" },
            { type: "literal", value: " – ", source: "shared" },
            { type: "minute", value: "08", source: "startRange" },
            new Intl.DateTimeFormat().formatRangeToParts(plainDate, 0);
            { type: "month", value: "01", source: "startRange" },
            { type: "month", value: "12", source: "endRange" },
            { type: "literal", value: "/", source: "endRange" },

            { type: "literal", value: ":", source: "shared" },
            { type: "literal", value: ":", source: "startRange" },
            { type: "year", value: "1989", source: "startRange" },
            { type: "year", value: "2024", source: "endRange" },
        ]);
            { type: "literal", value: " – ", source: "shared" },
        });
        expect(formatter.formatRangeToParts(plainMonthDay1, plainMonthDay2)).toEqual([
            { type: "day", value: "23", source: "shared" },
            { type: "day", value: "07", source: "endRange" },
            { type: "literal", value: ":", source: "startRange" },
            { type: "month", value: "01", source: "startRange" },
            { type: "day", value: "23", source: "startRange" },
            { type: "weekday", value: "月曜日", source: "endRange" },
            { type: "literal", value: "/", source: "startRange" },
        const dayFormatter = new Intl.DateTimeFormat([], { day: "numeric", calendar: "iso8601" });
            { type: "literal", value: " – ", source: "shared" },
        expect(ja.formatRangeToParts(d0, d0)).toEqual([
            { type: "month", value: "12", source: "endRange" },
            { type: "literal", value: " ", source: "endRange" },
            { type: "literal", value: " – ", source: "shared" },
            { type: "literal", value: "年", source: "shared" },
describe("timeStyle", () => {
    });
            hour: "numeric",
            { type: "second", value: "51", source: "startRange" },
    test("Temporal.PlainYearMonth", () => {
            { type: "literal", value: "-", source: "startRange" },
            { type: "month", value: "11", source: "endRange" },
        expect(ja.formatRangeToParts(d0, d1)).toEqual([
            { type: "literal", value: ":", source: "endRange" },
            { type: "month", value: "1", source: "startRange" },
            { type: "literal", value: "/", source: "startRange" },
    test("with date fields", () => {
            { type: "minute", value: "08", source: "startRange" },
            timeZone: "UTC",
        expect(ja.formatRangeToParts(d1, d0)).toEqual([
    test("called with undefined values", () => {
            { type: "literal", value: ", ", source: "endRange" },
    test("full", () => {
            { type: "literal", value: "/", source: "endRange" },
            { type: "year", value: "1989", source: "startRange" },
            { type: "minute", value: "08", source: "shared" },
            new Intl.DateTimeFormat().formatRangeToParts(plainYearMonth, plainMonthDay);
            { type: "year", value: "1989", source: "endRange" },
            { type: "day", value: "23", source: "startRange" },
            { type: "timeZoneName", value: "協定世界時", source: "endRange" },
        );
            { type: "day", value: "27", source: "endRange" },
            { type: "literal", value: ", ", source: "startRange" },
            { type: "minute", value: "08", source: "shared" },
            { type: "year", value: "1989", source: "startRange" },
            { type: "day", value: "23", source: "startRange" },
            { type: "literal", value: ", ", source: "startRange" },
            { type: "literal", value: ":", source: "startRange" },
            RangeError,
        ]);
            { type: "month", value: "12", source: "endRange" },
            { type: "month", value: "12", source: "endRange" },
            dayFormatter.formatRangeToParts(plainYearMonth, plainYearMonth);
            { type: "hour", value: "7", source: "shared" },
        expect(ja.formatRangeToParts(d0, d0)).toEqual([
        const plainYearMonth = new Temporal.PlainYearMonth(1972, 1);
            month: "long",
            { type: "literal", value: ":", source: "shared" },
            day: "2-digit",
            { type: "literal", value: " ", source: "endRange" },
            const plainYearMonth = new Temporal.PlainYearMonth(1972, 1, "gregory");
            minute: "2-digit",
            { type: "literal", value: "分", source: "startRange" },
            { type: "literal", value: "(", source: "endRange" },
            { type: "day", value: "07", source: "endRange" },
            { type: "second", value: "09", source: "shared" },
    test("short", () => {
            { type: "minute", value: "08", source: "shared" },
            const plainDate = new Temporal.PlainDate(1972, 1, 1, "gregory");
    test("called with values that cannot be converted to numbers", () => {


            { type: "literal", value: " ", source: "shared" },
            Intl.DateTimeFormat().formatRangeToParts(1, Symbol.hasInstance);
            { type: "literal", value: ":", source: "shared" },
    });
            { type: "literal", value: "～", source: "shared" },
            { type: "month", value: "1", source: "startRange" },
            { type: "literal", value: "/", source: "endRange" },
            { type: "day", value: "7", source: "endRange" },
            { type: "day", value: "23", source: "startRange" },
            { type: "literal", value: "/", source: "startRange" },
            { type: "literal", value: ":", source: "endRange" },
            { type: "hour", value: "7", source: "startRange" },
        ]);
            { type: "day", value: "23", source: "startRange" },
            { type: "minute", value: "40", source: "endRange" },
            month: "long",
            { type: "minute", value: "08", source: "shared" },
});
        ]);
        const en = new Intl.DateTimeFormat("en", { dateStyle: "medium", timeZone: "UTC" });
        ]);
            { type: "second", value: "50", source: "endRange" },
        const ja = new Intl.DateTimeFormat("ja", { timeStyle: "long", timeZone: "UTC" });
        calendar: "iso8601",
            year: "numeric",
            { type: "hour", value: "8", source: "endRange" },
        expect(() => {
        ]);
            { type: "literal", value: " – ", source: "shared" },
        expect(() => {
        const plainTime2 = new Temporal.PlainTime(20, 41, 9);
            { type: "literal", value: ", ", source: "startRange" },
            { type: "literal", value: " ", source: "endRange" },
        expect(ja.formatRangeToParts(d0, d0)).toEqual([
            { type: "literal", value: " ", source: "shared" },
            { type: "second", value: "09", source: "startRange" },
            { type: "year", value: "1989", source: "startRange" },
            { type: "month", value: "January", source: "startRange" },
            { type: "literal", value: "/", source: "startRange" },
            { type: "year", value: "2024", source: "endRange" },
            { type: "literal", value: ", ", source: "shared" },
            { type: "literal", value: ", ", source: "startRange" },
            { type: "literal", value: "/", source: "endRange" },
            { type: "month", value: "January", source: "shared" },
            year: "numeric",
            { type: "day", value: "23", source: "startRange" },
            { type: "literal", value: " ", source: "startRange" },
            { type: "literal", value: "/", source: "startRange" },
            { type: "month", value: "1", source: "startRange" },
        expect(ja.formatRangeToParts(d0, d0)).toEqual([

            { type: "hour", value: "8", source: "startRange" },
            { type: "literal", value: ":", source: "endRange" },
            { type: "literal", value: "/", source: "startRange" },
            { type: "weekday", value: "Monday", source: "startRange" },
            { type: "year", value: "2021", source: "startRange" },
        const instant2 = new Temporal.Instant(1732740069000000000n);
            { type: "literal", value: " at ", source: "shared" },
            { type: "month", value: "12", source: "endRange" },
            { type: "minute", value: "10", source: "startRange" },
            { type: "second", value: "09", source: "shared" },
            { type: "dayPeriod", value: "AM", source: "startRange" },

            { type: "weekday", value: "火曜日", source: "endRange" },
            { type: "literal", value: "/", source: "startRange" },
    const formatter = new Intl.DateTimeFormat("en", {
            timeZone: "UTC",
            { type: "hour", value: "8", source: "endRange" },
describe("dateStyle", () => {
            { type: "second", value: "50", source: "endRange" },
        expect(() => {
            { type: "literal", value: ", ", source: "shared" },

            { type: "hour", value: "5", source: "endRange" },
    test("cannot mix Temporal object types", () => {
            { type: "minute", value: "40", source: "endRange" },
            { type: "day", value: "23", source: "startRange" },
            { type: "minute", value: "08", source: "startRange" },
        const en = new Intl.DateTimeFormat("en", { timeStyle: "medium", timeZone: "UTC" });
    test("time value cannot be clipped", () => {
        }).toThrowWithMessage(TypeError, "startDate is undefined");
            { type: "literal", value: ":", source: "shared" },
        });
            { type: "literal", value: "/", source: "startRange" },
        expect(en.formatRangeToParts(d0, d1)).toEqual([
            { type: "day", value: "7", source: "endRange" },
            { type: "year", value: "1989", source: "startRange" },
            { type: "literal", value: ":", source: "endRange" },
            { type: "literal", value: ":", source: "shared" },
            { type: "year", value: "1989", source: "startRange" },

            Intl.DateTimeFormat().formatRangeToParts();
        }).toThrowWithMessage(TypeError, "Unable to determine format for Temporal.PlainYearMonth");
            { type: "year", value: "2021", source: "endRange" },
            { type: "month", value: "01", source: "startRange" },
            { type: "second", value: "09", source: "startRange" },
            { type: "month", value: "12", source: "startRange" },
            { type: "timeZoneName", value: "UTC", source: "startRange" },
            { type: "month", value: "December", source: "startRange" },
            { type: "timeZoneName", value: "協定世界時", source: "startRange" },

            { type: "literal", value: "/", source: "endRange" },
            { type: "literal", value: "-", source: "endRange" },
            { type: "literal", value: "/", source: "endRange" },
            { type: "year", value: "2021", source: "endRange" },
            { type: "literal", value: " ", source: "endRange" },
            { type: "literal", value: "/", source: "startRange" },
            { type: "hour", value: "17", source: "endRange" },
const d1 = Date.UTC(2021, 11, 7, 17, 40, 50, 456);
            { type: "literal", value: ", ", source: "endRange" },
            { type: "literal", value: " ", source: "startRange" },
        });

            { type: "literal", value: " – ", source: "shared" },
            { type: "literal", value: "～", source: "shared" },
            { type: "literal", value: " ", source: "shared" },
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.DateTimeFormat");
            { type: "literal", value: " – ", source: "shared" },
        expect(() => {

            { type: "day", value: "23", source: "shared" },
            { type: "minute", value: "40", source: "endRange" },
            { type: "dayPeriod", value: "PM", source: "endRange" },
