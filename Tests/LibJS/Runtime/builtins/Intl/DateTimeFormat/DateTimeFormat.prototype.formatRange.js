        expect(ja.formatRange(d0, d0)).toBe("1989年1月23日 7:08:09");
        const en = new Intl.DateTimeFormat("en", {

        { date: "medium", time: "long", en: "Jan 23, 1989, 7:08:09 AM UTC – Dec 7, 2021, 5:40:50 PM UTC", ja: "1989/01/23 7:08:09 UTC～2021/12/07 17:40:50 UTC" },
            timeZone: "UTC",
        const instant2 = new Temporal.Instant(1732740069000000000n);
        );
            expect(en.formatRange(d0, d1)).toBe(d.en);

            Intl.DateTimeFormat().formatRange(1, Symbol.hasInstance);
    test("Temporal.PlainDate", () => {
            timeZone: "UTC",
        }).toThrowWithMessage(TypeError, "Cannot convert BigInt to number");
    test("cannot format Temporal.ZonedDateTime", () => {
            const plainDate = new Temporal.PlainDate(1972, 1, 1, "gregory");
        });
            minute: "2-digit",
    });
        expect(ja.formatRange(d1, d1)).toBe("2021年12月07日");
        { date: "short", en: "1/23/89 – 12/7/21", ja: "1989/01/23～2021/12/07" },

            timeStyle: "medium",
            RangeError,
            RangeError,
        const plainMonthDay = new Temporal.PlainMonthDay(1, 1);

        { date: "short", time: "full", en: "1/23/89, 7:08:09 AM Coordinated Universal Time – 12/7/21, 5:40:50 PM Coordinated Universal Time", ja: "1989/01/23 7時08分09秒 協定世界時～2021/12/07 17時40分50秒 協定世界時" },
        }).toThrowWithMessage(
            expect(ja.formatRange(d0, d1)).toBe(d.ja);

        const ja = new Intl.DateTimeFormat("ja", {

    });
    const data = [

            month: "long",
            const ja = new Intl.DateTimeFormat("ja", {

        });

        const plainMonthDay1 = new Temporal.PlainMonthDay(1, 23);

            timeZone: "UTC",
            expect(en.formatRange(d0, d1)).toBe(d.en);
            }).toThrowWithMessage(RangeError, "Time value must be between -8.64E15 and 8.64E15");
            day: "2-digit",
    data.forEach(d => {
        { date: "long", time: "full", en: "January 23, 1989 at 7:08:09 AM Coordinated Universal Time – December 7, 2021 at 5:40:50 PM Coordinated Universal Time", ja: "1989/1/23 7時08分09秒 協定世界時～2021/12/7 17時40分50秒 協定世界時" },
        { date: "medium", time: "full", en: "Jan 23, 1989, 7:08:09 AM Coordinated Universal Time – Dec 7, 2021, 5:40:50 PM Coordinated Universal Time", ja: "1989/01/23 7時08分09秒 協定世界時～2021/12/07 17時40分50秒 協定世界時" },

        { date: "medium", time: "short", en: "Jan 23, 1989, 7:08 AM – Dec 7, 2021, 5:40 PM", ja: "1989/01/23 7:08～2021/12/07 17:40" },
            expect(() => {

    test("Temporal object must have same calendar", () => {
        expect(formatter.formatRange(instant1, instant2)).toBe("1989-01-23, 8:10:51 AM – 2024-11-27, 8:41:09 PM");
});
        { time: "medium", en: "1/23/1989, 7:08:09 AM – 12/7/2021, 5:40:50 PM", ja: "1989/1/23 7:08:09～2021/12/7 17:40:50" },
                timeZone: "UTC",
        calendar: "iso8601",
        const instant1 = new Temporal.Instant(601546251000000000n);
        { date: "medium", time: "medium", en: "Jan 23, 1989, 7:08:09 AM – Dec 7, 2021, 5:40:50 PM", ja: "1989/01/23 7:08:09～2021/12/07 17:40:50" },
    });
                timeStyle: d.time,
            expect(en.formatRange(d0, d1)).toBe(d.en);
    const data = [
        expect(ja.formatRange(d1, d1)).toBe("2021年12月07日 17:40:50");
        }).toThrowWithMessage(TypeError, "endDate is undefined");
        expect(() => {
        }).toThrowWithMessage(TypeError, "Unable to determine format for Temporal.PlainMonthDay");
        [NaN, -8.65e15, 8.65e15].forEach(d => {
                Intl.DateTimeFormat().formatRange(d, 1);
            month: "long",
        const ja = new Intl.DateTimeFormat("ja", {
            hour: "numeric",
            const plainDateTime = new Temporal.PlainDateTime(1972, 1, 1, 8, 45, 56, 123, 345, 789, "gregory");
describe("dateStyle", () => {

        { date: "long", time: "long", en: "January 23, 1989 at 7:08:09 AM UTC – December 7, 2021 at 5:40:50 PM UTC", ja: "1989/1/23 7:08:09 UTC～2021/12/7 17:40:50 UTC" },
        const en = new Intl.DateTimeFormat("en", {
        { date: "medium", en: "Jan 23, 1989 – Dec 7, 2021", ja: "1989/01/23～2021/12/07" },
    });
            day: "2-digit",
        expect(() => {

    test("Temporal.PlainTime", () => {
            formatter.formatRange(plainYearMonth, plainYearMonth);
    });
            dateStyle: "full",
            const en = new Intl.DateTimeFormat("en", { dateStyle: d.date, timeZone: "UTC" });

        { date: "full", time: "medium", en: "Monday, January 23, 1989 at 7:08:09 AM – Tuesday, December 7, 2021 at 5:40:50 PM", ja: "1989/1/23月曜日 7:08:09～2021/12/7火曜日 17:40:50" },
describe("errors", () => {
        expect(() => {
        { time: "long", en: "1/23/1989, 7:08:09 AM UTC – 12/7/2021, 5:40:50 PM UTC", ja: "1989/1/23 7:08:09 UTC～2021/12/7 17:40:50 UTC" },
            const plainMonthDay = new Temporal.PlainMonthDay(1, 1, "gregory");
            RangeError,

        test(`time=${d.time}`, () => {
    test("time value cannot be clipped", () => {
        expect(en.formatRange(d0, d0)).toBe("7:08:09 AM");
            minute: "2-digit",
    });
});
        const plainMonthDay2 = new Temporal.PlainMonthDay(11, 27);
    });
    });

        });
    test("called on non-DateTimeFormat object", () => {
        const plainYearMonth1 = new Temporal.PlainYearMonth(1989, 1);
            new Intl.DateTimeFormat().formatRange(plainYearMonth, plainMonthDay);

            hour: "numeric",
        }).toThrowWithMessage(TypeError, "Unable to determine format for Temporal.PlainYearMonth");

        expect(formatter.formatRange(plainYearMonth1, plainYearMonth2)).toBe("1989-01 – 2024-11");
        test(`dateStyle=${d.date}, timeStyle=${d.time}`, () => {
        expect(formatter.formatRange(plainTime1, plainTime2)).toBe("8:10:51 AM – 8:41:09 PM");
});
        { date: "full", time: "short", en: "Monday, January 23, 1989 at 7:08 AM – Tuesday, December 7, 2021 at 5:40 PM", ja: "1989/1/23月曜日 7:08～2021/12/7火曜日 17:40" },
            const plainYearMonth = new Temporal.PlainYearMonth(1972, 1, "gregory");
    test("called with values that cannot be converted to numbers", () => {
    test("Temporal fields must overlap formatter", () => {
        const plainYearMonth = new Temporal.PlainYearMonth(1972, 1);
        { date: "short", time: "medium", en: "1/23/89, 7:08:09 AM – 12/7/21, 5:40:50 PM", ja: "1989/01/23 7:08:09～2021/12/07 17:40:50" },
    });
            const en = new Intl.DateTimeFormat("en", { timeStyle: d.time, timeZone: "UTC" });
            expect(ja.formatRange(d0, d1)).toBe(d.ja);
            const zonedDateTime = new Temporal.ZonedDateTime(0n, "UTC");
                timeZone: "UTC",
    });
            new Intl.DateTimeFormat().formatRange(plainDate, 0);
        expect(ja.formatRange(d1, d1)).toBe("2021年12月7日火曜日 17:40:50");

        const plainDate2 = new Temporal.PlainDate(2024, 11, 27);
                Intl.DateTimeFormat().formatRange(1, d);
            minute: "2-digit",
        expect(formatter.formatRange(plainDate1, plainDate2)).toBe("1989-01-23 – 2024-11-27");
    test("with mixed fields", () => {

        expect(ja.formatRange(d0, d0)).toBe("1989年1月23日月曜日 7:08:09");
        const en = new Intl.DateTimeFormat("en", {
    });
        expect(() => {
            second: "2-digit",
            hour: "numeric",
        { date: "long", en: "January 23, 1989 – December 7, 2021", ja: "1989/01/23～2021/12/07" },
        const formatter = new Intl.DateTimeFormat([], { calendar: "iso8601" });
        { date: "full", time: "long", en: "Monday, January 23, 1989 at 7:08:09 AM UTC – Tuesday, December 7, 2021 at 5:40:50 PM UTC", ja: "1989/1/23月曜日 7:08:09 UTC～2021/12/7火曜日 17:40:50 UTC" },
            hour: "numeric",
    test("with date/time style fields", () => {
            day: "2-digit",

        { time: "short", en: "1/23/1989, 7:08 AM – 12/7/2021, 5:40 PM", ja: "1989/1/23 7:08～2021/12/7 17:40" },

            timeZone: "UTC",
        }).toThrowWithMessage(TypeError, "Cannot format a date-time range with different date-time types");

            month: "long",
        test(`date=${d.date}`, () => {

            minute: "2-digit",
describe("dateStyle + timeStyle", () => {
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
            TypeError,

        expect(() => {
            Intl.DateTimeFormat.prototype.formatRange(1, 2);
            formatter.formatRange(plainDateTime, plainDateTime);
    test("Temporal.Instant", () => {
            dayFormatter.formatRange(plainYearMonth, plainYearMonth);
                timeStyle: d.time,
            const ja = new Intl.DateTimeFormat("ja", { dateStyle: d.date, timeZone: "UTC" });
            day: "2-digit",
        expect(formatter.formatRange(plainMonthDay1, plainMonthDay2)).toBe("01-23 – 11-27");

            Intl.DateTimeFormat().formatRange();
        }).toThrowWithMessage(
        const plainTime1 = new Temporal.PlainTime(8, 10, 51);
            timeZone: "UTC",
        const ja = new Intl.DateTimeFormat("ja", {
        expect(() => {
        });

                dateStyle: d.date,
        }).toThrowWithMessage(TypeError, "startDate is undefined");
});
            dateStyle: "full",
            // "y/MM/dd～y/MM/dd" - the month field there conflicts with a 2-digit style. This exercises the step in the
            });
    data.forEach(d => {
            Intl.DateTimeFormat().formatRange(1);
        expect(en.formatRange(d1, d0)).toBe("Tuesday, December 7, 2021 – Monday, January 23, 1989");
    test("Temporal.PlainYearMonth", () => {
            timeStyle: "medium",
        }).toThrowWithMessage(
            });
            timeZone: "UTC",

            formatter.formatRange(plainDate, plainDate);
        });
        expect(en.formatRange(d1, d1)).toBe("December 07, 2021");
        { date: "long", time: "medium", en: "January 23, 1989 at 7:08:09 AM – December 7, 2021 at 5:40:50 PM", ja: "1989/1/23 7:08:09～2021/12/7 17:40:50" },
    // prettier-ignore
});
            // chosen complex test case. The format pattern is "y年M月d日" and its skeleton is "yMd" - note that the

            // If this test is to be changed, take care to note the "long" style for the ja locale is an intentionally
            second: "2-digit",
        });

        const en = new Intl.DateTimeFormat("en", {

        { date: "short", time: "long", en: "1/23/89, 7:08:09 AM UTC – 12/7/21, 5:40:50 PM UTC", ja: "1989/01/23 7:08:09 UTC～2021/12/07 17:40:50 UTC" },

    data.forEach(d => {

        const ja = new Intl.DateTimeFormat("ja", { dateStyle: "full", timeZone: "UTC" });
            "Cannot format Temporal.PlainMonthDay with calendar 'gregory' in locale with calendar 'iso8601'"
            second: "2-digit",
            year: "numeric",
            // month field has a numeric style. However, the interval patterns that match the "yMd" skeleton are all
        expect(en.formatRange(d0, d0)).toBe("January 23, 1989");
        const yearFormatter = new Intl.DateTimeFormat([], { year: "numeric", calendar: "iso8601" });
    });
            // as of when this test was written).
        );
    test("called with undefined values", () => {
    ];
        const en = new Intl.DateTimeFormat("en", { dateStyle: "full", timeZone: "UTC" });
    });
    const formatter = new Intl.DateTimeFormat("en", {
            const plainMonthDay = new Temporal.PlainMonthDay(1, 1, "gregory");
    test("cannot mix Temporal object types", () => {


        });
        }).toThrowWithMessage(
describe("equal dates are squashed", () => {
    });
        }).toThrowWithMessage(
    test("Temporal.PlainMonthDay", () => {
            second: "2-digit",
            year: "numeric",
                dateStyle: d.date,
        expect(ja.formatRange(d1, d0)).toBe("2021/12/07(火曜日)～1989/01/23(月曜日)");
            // FormatDateTimePattern AO to choose the style from rangeFormatOptions instead of dateTimeFormat (step 15.f.i
        expect(en.formatRange(d1, d1)).toBe("5:40:50 PM");
        expect(() => {
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.DateTimeFormat");
const d1 = Date.UTC(2021, 11, 7, 17, 40, 50, 456);

        expect(() => {
        { date: "full", en: "Monday, January 23, 1989 – Tuesday, December 7, 2021", ja: "1989/01/23(月曜日)～2021/12/07(火曜日)" },
    });
    const data = [
    test("with time fields", () => {
    test("with date fields", () => {
const d0 = Date.UTC(1989, 0, 23, 7, 8, 9, 45);
        });
            year: "numeric",
            const en = new Intl.DateTimeFormat("en", {
            formatter.formatRange(plainMonthDay, plainMonthDay);
        expect(() => {
        expect(() => {

    // prettier-ignore
    // prettier-ignore
            year: "numeric",
});
        const plainDate1 = new Temporal.PlainDate(1989, 1, 23);
        expect(en.formatRange(d1, d1)).toBe("December 07, 2021 at 5:40:50 PM");
    });
        const plainYearMonth2 = new Temporal.PlainYearMonth(2024, 11);
        const dayFormatter = new Intl.DateTimeFormat([], { day: "numeric", calendar: "iso8601" });
describe("timeStyle", () => {
        });
    });
            Intl.DateTimeFormat().formatRange(1n, 1);
        const plainTime2 = new Temporal.PlainTime(20, 41, 9);
            yearFormatter.formatRange(plainMonthDay, plainMonthDay);
        expect(ja.formatRange(d1, d1)).toBe("17:40:50");
        );
        const ja = new Intl.DateTimeFormat("ja", {
        });
            "Cannot format Temporal.ZonedDateTime, use Temporal.ZonedDateTime.prototype.toLocaleString"
        expect(() => {
    });
        );
        expect(() => {
    });
    test("dates in reverse order", () => {
            expect(ja.formatRange(d0, d1)).toBe(d.ja);
        expect(ja.formatRange(d0, d0)).toBe("1989年1月23日");
            new Intl.DateTimeFormat().formatRange(zonedDateTime, zonedDateTime);
            }).toThrowWithMessage(RangeError, "Time value must be between -8.64E15 and 8.64E15");
    });
        expect(en.formatRange(d0, d0)).toBe("January 23, 1989 at 7:08:09 AM");
            expect(() => {
        }).toThrowWithMessage(TypeError, "Cannot format a date-time range with different date-time types");
        { time: "full", en: "1/23/1989, 7:08:09 AM Coordinated Universal Time – 12/7/2021, 5:40:50 PM Coordinated Universal Time", ja: "1989/1/23 7時08分09秒 協定世界時～2021/12/7 17時40分50秒 協定世界時" },
    ];
            const plainYearMonth = new Temporal.PlainYearMonth(1972, 1, "gregory");

        { date: "long", time: "short", en: "January 23, 1989 at 7:08 AM – December 7, 2021 at 5:40 PM", ja: "1989/1/23 7:08～2021/12/7 17:40" },
    });
        expect(en.formatRange(d0, d0)).toBe("Monday, January 23, 1989 at 7:08:09 AM");

        expect(en.formatRange(d1, d1)).toBe("Tuesday, December 7, 2021 at 5:40:50 PM");
            timeZone: "UTC",
        expect(ja.formatRange(d0, d0)).toBe("7:08:09");
            "Cannot format Temporal.PlainYearMonth with calendar 'gregory' in locale with calendar 'iso8601'"
            timeZone: "UTC",
            month: "long",
describe("Temporal objects", () => {
            RangeError,
        { date: "full", time: "full", en: "Monday, January 23, 1989 at 7:08:09 AM Coordinated Universal Time – Tuesday, December 7, 2021 at 5:40:50 PM Coordinated Universal Time", ja: "1989/1/23月曜日 7時08分09秒 協定世界時～2021/12/7火曜日 17時40分50秒 協定世界時" },

        );

        });
            "Cannot format Temporal.PlainDateTime with calendar 'gregory' in locale with calendar 'iso8601'"
        timeZone: "UTC",

            "Cannot format Temporal.PlainDate with calendar 'gregory' in locale with calendar 'iso8601'"
    });
            const ja = new Intl.DateTimeFormat("ja", { timeStyle: d.time, timeZone: "UTC" });
        expect(() => {

    ];
            const plainDate = new Temporal.PlainDate(1972, 1, 1, "gregory");
        { date: "short", time: "short", en: "1/23/89, 7:08 AM – 12/7/21, 5:40 PM", ja: "1989/01/23 7:08～2021/12/07 17:40" },
        });
        expect(() => {
