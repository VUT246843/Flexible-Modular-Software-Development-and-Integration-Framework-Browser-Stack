
                timeStyle: d.time,

    data.forEach(d => {
});
            const ar = new Intl.DateTimeFormat("ar-u-nu-arab", {
            RangeError,
        expect(en.format(d0)).toBe("3 Tevet 5782 at 5:40:50 PM UTC");
            expect(en.format(d1)).toBe(d.en1);
        const plainDate = new Temporal.PlainDate(1989, 1, 23);
        { minute: "2-digit", en0: "5:40 PM", en1: "7:08 AM", ar0: "٥:٤٠ م", ar1: "٧:٠٨ ص" },
                timeStyle: d.time,
        { minute: "numeric", en0: "5:40 PM", en1: "7:08 AM", ar0: "٥:٤٠ م", ar1: "٧:٠٨ ص" },
        { dayPeriod: "short", en0: "5 in the afternoon", en1: "7 in the morning", ar0: "٥ بعد الظهر", ar1: "٧ ص", as0: "অপৰাহ্ন ৫", as1: "পূৰ্বাহ্ন ৭"},
    // prettier-ignore
        expect(zh.format(d1)).toBe("1988戊辰年腊月十六 UTC 07:08:09");
describe("second", () => {

        const plainYearMonth = new Temporal.PlainYearMonth(1972, 1);
        { dayPeriod: "narrow", en0: "5 in the afternoon", en1: "7 in the morning", ar0: "٥ بعد الظهر", ar1: "٧ صباحًا", as0: "অপৰাহ্ন ৫", as1: "পূৰ্বাহ্ন ৭"},
                second: d.second,
        test(`minute=${d.minute}, second=${d.second}, fractionalSecondDigits=${d.fractionalSecondDigits}`, () => {
            });

        );
            "Cannot format Temporal.PlainMonthDay with calendar 'gregory' in locale with calendar 'iso8601'"
            timeZone: "UTC",
            expect(ar.format(d1)).toBe(d.ar1);
        const plainYearMonth = new Temporal.PlainYearMonth(1989, 1);

            expect(ar.format(d1)).toBe(d.ar1);
            expect(ar.format(d0)).toBe(d.ar0);
                dayPeriod: d.dayPeriod,
        expect(() => {
        );
});
            const en = new Intl.DateTimeFormat("en", { year: d.year, timeZone: "UTC" });

            const en = new Intl.DateTimeFormat("en", {
                dateStyle: d.date,
        });
            expect(ar.format(d0)).toBe(d.ar0);
    data.forEach(d => {
        { timeZone: "+04:15", timeZoneName: "longGeneric", en0: "12/7/2021, GMT+04:15", en1: "1/23/1989, GMT+04:15", ar0: "٧‏/١٢‏/٢٠٢١، غرينتش+٠٤:١٥", ar1: "٢٣‏/١‏/١٩٨٩، غرينتش+٠٤:١٥" },
            });
            const en = new Intl.DateTimeFormat("en", { hour: d.hour, timeZone: "UTC" });
    // prettier-ignore
        const formatter = new Intl.DateTimeFormat("en", { era: "narrow", timeZone: "UTC" });
        }).toThrowWithMessage(RangeError, "Time value must be between -8.64E15 and 8.64E15");
            RangeError,
        { timeZone: "UTC", timeZoneName: "longGeneric", en0: "12/7/2021, GMT+00:00", en1: "1/23/1989, GMT+00:00", ar0: "٧‏/١٢‏/٢٠٢١، غرينتش+٠٠:٠٠", ar1: "٢٣‏/١‏/١٩٨٩، غرينتش+٠٠:٠٠" },

            expect(en.format(date3)).toBe(d.en3);
        { timeZone: "Asia/Kathmandu", timeZoneName: "short", en0: "12/7/2021, GMT+5:45", en1: "1/23/1989, GMT+5:45", ar0: "٧‏/١٢‏/٢٠٢١، غرينتش+٥:٤٥", ar1: "٢٣‏/١‏/١٩٨٩، غرينتش+٥:٤٥" },
            });
        { era: "long", en0: "12/7/2021 Anno Domini", en1: "1/23/1989 Anno Domini", ar0: "٠٧-١٢-٢٠٢١ ميلادي", ar1: "٢٣-٠١-١٩٨٩ ميلادي" },
            expect(en.format(d0)).toBe(d.en0);
                dayPeriod: "short",
            });
        { timeZone: "America/New_York", timeZoneName: "longOffset", en0: "12/7/2021, GMT-05:00", en1: "1/23/1989, GMT-05:00", ar0: "٧‏/١٢‏/٢٠٢١، غرينتش-٠٥:٠٠", ar1: "٢٣‏/١‏/١٩٨٩، غرينتش-٠٥:٠٠" },
        { timeZone: "America/Los_Angeles", timeZoneName: "shortOffset", en0: "12/7/2021, GMT-8", en1: "1/22/1989, GMT-8", ar0: "٧‏/١٢‏/٢٠٢١، غرينتش-٨", ar1: "٢٢‏/١‏/١٩٨٩، غرينتش-٨" },
        const instant = new Temporal.Instant(1732740069000000000n);
        { weekday: "short", en0: "Tue", en1: "Mon", ar0: "الثلاثاء", ar1: "الاثنين" },
            const ar = new Intl.DateTimeFormat("ar-u-nu-arab", {

        test(`dayPeriod=${d.dayPeriod}`, () => {
            const en = new Intl.DateTimeFormat("en", {

    });
        });

        // [20:00, 04:00), on either side of midnight.
                dateStyle: d.date,
            expect(en.format(d0)).toBe(d.en0);
            expect(ar.format(d1)).toBe(d.ar1);
    });
                hour: "numeric",
            expect(as.format(d0)).toBe(d.as0);
                hour: "numeric",
});
        { timeZone: "+04:15", timeZoneName: "short", en0: "12/7/2021, GMT+4:15", en1: "1/23/1989, GMT+4:15", ar0: "٧‏/١٢‏/٢٠٢١، غرينتش+٤:١٥", ar1: "٢٣‏/١‏/١٩٨٩، غرينتش+٤:١٥" },
            expect(en.format(d0)).toBe(d.en0);
    });
});
    });
            });
    });
        test(`fractionalSecondDigits=${d.fractionalSecondDigits}`, () => {
            expect(en.format(d1)).toBe(d.en1);
            "Cannot format Temporal.PlainYearMonth with calendar 'gregory' in locale with calendar 'iso8601'"
});
    });
        expect(() => {
        { second: "2-digit", en0: "40:50", en1: "08:09", ar0: "٤٠:٥٠", ar1: "٠٨:٠٩" },
    ];

        { timeZone: "America/Los_Angeles", timeZoneName: "short", en0: "12/7/2021, PST", en1: "1/22/1989, PST", ar0: "٧‏/١٢‏/٢٠٢١، غرينتش-٨", ar1: "٢٢‏/١‏/١٩٨٩، غرينتش-٨" },
        );
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.DateTimeFormat");
    test("called with value that cannot be converted to a number", () => {

        test(`date=${d.date}`, () => {
    const data = [
        { dayPeriod: "long", en0: "5 in the afternoon", en1: "7 in the morning", ar0: "٥ بعد الظهر", ar1: "٧ صباحًا", as0: "অপৰাহ্ন ৫", as1: "পূৰ্বাহ্ন ৭"},
        const en = new Intl.DateTimeFormat("en", { era: "short", timeZone: "UTC" });
    data.forEach(d => {
            expect(ar.format(d0)).toBe(d.ar);
            Intl.DateTimeFormat.prototype.format;
                timeZone: "UTC",

            const ar = new Intl.DateTimeFormat("ar-u-nu-arab", {
    // prettier-ignore

            expect(ar.format(d0)).toBe(d.ar0);


        const plainMonthDay = new Temporal.PlainMonthDay(1, 1);
    data.forEach(d => {
        { timeZone: "America/Los_Angeles", timeZoneName: "shortGeneric", en0: "12/7/2021, PT", en1: "1/22/1989, PT", ar0: "٧‏/١٢‏/٢٠٢١، توقيت لوس انجلوس", ar1: "٢٢‏/١‏/١٩٨٩، توقيت لوس انجلوس" },
            expect(ar.format(d0)).toBe(d.ar0);
            timeZone: "UTC",
        });


            expect(ar.format(d1)).toBe(d.ar1);

        });
        { hour: "2-digit", en0: "05 PM", en1: "07 AM", ar0: "٠٥ م", ar1: "٠٧ ص" },

        { date: "full", time: "full", en: "Tuesday, December 7, 2021 at 5:40:50 PM Coordinated Universal Time", ar: "الثلاثاء، ٧ ديسمبر ٢٠٢١ في ٥:٤٠:٥٠ م التوقيت العالمي المنسق" },
            expect(en.format(d1)).toBe(d.en1);

        expect(zh.format(d0)).toBe("2021辛丑年十一月初四 UTC 17:40:50");
            expect(ar.format(d0)).toBe(d.ar0);
            // The en locale includes the "noon" fixed day period, whereas the ar locale does not.
    data.forEach(d => {
        });
describe("fractionalSecondDigits", () => {
        });
            formatter.format(new Temporal.PlainDateTime(1972, 1, 1, 8, 45, 56, 123, 345, 789, "gregory"));
            expect(as.format(d1)).toBe(d.as1);
                hour: "numeric",
        });
        });
        expect(() => {
const d0 = Date.UTC(2021, 11, 7, 17, 40, 50, 456);
            });
        { timeZone: "UTC", timeZoneName: "longOffset", en0: "12/7/2021, GMT+00:00", en1: "1/23/1989, GMT+00:00", ar0: "٧‏/١٢‏/٢٠٢١، غرينتش+٠٠:٠٠", ar1: "٢٣‏/١‏/١٩٨٩، غرينتش+٠٠:٠٠" },
        { timeZone: "Asia/Kathmandu", timeZoneName: "shortOffset", en0: "12/7/2021, GMT+5:45", en1: "1/23/1989, GMT+5:45", ar0: "٧‏/١٢‏/٢٠٢١، غرينتش+٥:٤٥", ar1: "٢٣‏/١‏/١٩٨٩، غرينتش+٥:٤٥" },
        { timeZone: "+04:15", timeZoneName: "shortOffset", en0: "12/7/2021, GMT+4:15", en1: "1/23/1989, GMT+4:15", ar0: "٧‏/١٢‏/٢٠٢١، غرينتش+٤:١٥", ar1: "٢٣‏/١‏/١٩٨٩، غرينتش+٤:١٥" },
    const data = [
    ];
                timeZone: "UTC",
describe("non-Gregorian calendars", () => {
                fractionalSecondDigits: d.fractionalSecondDigits,
        }).toThrowWithMessage(
        }).toThrowWithMessage(


                timeZone: "UTC",
    ];
        const date1 = Date.UTC(2017, 11, 12, 3, 0, 0, 0);
        { timeZone: "America/Los_Angeles", timeZoneName: "longOffset", en0: "12/7/2021, GMT-08:00", en1: "1/22/1989, GMT-08:00", ar0: "٧‏/١٢‏/٢٠٢١، غرينتش-٠٨:٠٠", ar1: "٢٢‏/١‏/١٩٨٩، غرينتش-٠٨:٠٠" },


    // prettier-ignore
            expect(ar.format(d0)).toBe(d.ar0);
    ];
    // prettier-ignore
            expect(as.format(d1)).toBe(d.as1);
            expect(en.format(d1)).toBe(d.en1);
        timeZone: "UTC",
        expect(() => {
        { date: "full", time: "medium", en: "Tuesday, December 7, 2021 at 5:40:50 PM", ar: "الثلاثاء، ٧ ديسمبر ٢٠٢١ في ٥:٤٠:٥٠ م" },
        { dayPeriod: "short", en0: "in the afternoon", en1: "in the morning", ar0: "بعد الظهر", ar1: "ص", as0: "অপৰাহ্ন", as1: "পূৰ্বাহ্ন"},

    test("cannot format Temporal.ZonedDateTime", () => {
        { fractionalSecondDigits: 2, en0: "40:50.45", en1: "08:09.04", ar0: "٤٠:٥٠٫٤٥", ar1: "٠٨:٠٩٫٠٤" },
        { weekday: "long", en0: "Tuesday", en1: "Monday", ar0: "الثلاثاء", ar1: "الاثنين" },
            const ar = new Intl.DateTimeFormat("ar-u-nu-arab", { year: d.year, timeZone: "UTC" });
            });
describe("era", () => {
            formatter.format(new Temporal.PlainDate(1972, 1, 1, "gregory"));
        calendar: "iso8601",

            dayPeriod: "short",
describe("errors", () => {
        { year: "numeric", en0: "2021", en1: "1989", ar0: "٢٠٢١", ar1: "١٩٨٩" },
                minute: d.minute,

            timeZone: "UTC",
    test("Chinese", () => {
        });

            expect(ar.format(d0)).toBe(d.ar0);

            expect(ar.format(d0)).toBe(d.ar0);

    });
        { timeZone: "Asia/Kathmandu", timeZoneName: "longOffset", en0: "12/7/2021, GMT+05:45", en1: "1/23/1989, GMT+05:45", ar0: "٧‏/١٢‏/٢٠٢١، غرينتش+٠٥:٤٥", ar1: "٢٣‏/١‏/١٩٨٩، غرينتش+٠٥:٤٥" },
        { timeZone: "UTC", timeZoneName: "long", en0: "12/7/2021, Coordinated Universal Time", en1: "1/23/1989, Coordinated Universal Time", ar0: "٧‏/١٢‏/٢٠٢١، التوقيت العالمي المنسق", ar1: "٢٣‏/١‏/١٩٨٩، التوقيت العالمي المنسق" },
            dateStyle: "long",
                dayPeriod: d.dayPeriod,
        { minute: undefined, second: undefined, fractionalSecondDigits: undefined, en0: "12 noon", en1: "12 noon", en2: "12 noon", en3: "12 noon", ar0: "١٢ ظهرًا", ar1: "١٢ ظهرًا", ar2: "١٢ ظهرًا", ar3: "١٢ ظهرًا" },
    data.forEach(d => {
        test(`hour=${d.hour}`, () => {
    });
        { date: "medium", time: "full", en: "Dec 7, 2021, 5:40:50 PM Coordinated Universal Time", ar: "٠٧‏/١٢‏/٢٠٢١، ٥:٤٠:٥٠ م التوقيت العالمي المنسق" },
    data.forEach(d => {
    test("Temporal.PlainMonthDay", () => {
            timeStyle: "long",
            expect(ar.format(date1)).toBe(d.ar1);
    ];
});
    });
            yearFormatter.format(plainMonthDay);
            expect(en.format(d0)).toBe(d.en0);
    test("Temporal.Instant", () => {
            expect(ar.format(d0)).toBe(d.ar0);
            expect(ar.format(d1)).toBe(d.ar1);
        { timeZone: "America/New_York", timeZoneName: "shortGeneric", en0: "12/7/2021, ET", en1: "1/23/1989, ET", ar0: "٧‏/١٢‏/٢٠٢١، توقيت نيويورك", ar1: "٢٣‏/١‏/١٩٨٩، توقيت نيويورك" },
            expect(en.format(d1)).toBe(d.en1);
            "Cannot format Temporal.PlainDateTime with calendar 'gregory' in locale with calendar 'iso8601'"
        );
        });
    // prettier-ignore
        });
        }).toThrowWithMessage(TypeError, "Unable to determine format for Temporal.PlainYearMonth");
            expect(ar.format(d0)).toBe(d.ar0);
        { month: "short", en0: "Dec", en1: "Jan", ar0: "ديسمبر", ar1: "يناير" },
            expect(en.format(d1)).toBe(d.en1);
        { minute: "numeric", second: "numeric", fractionalSecondDigits: undefined, en0: "12:00:00 noon", en1: "12:01:00 in the afternoon", en2: "12:00:01 in the afternoon", en3: "12:00:00 noon", ar0: "١٢:٠٠:٠٠ ظهرًا", ar1: "١٢:٠١:٠٠ ظهرًا", ar2: "١٢:٠٠:٠١ ظهرًا", ar3: "١٢:٠٠:٠٠ ظهرًا" },

        { timeZone: "America/New_York", timeZoneName: "longGeneric", en0: "12/7/2021, Eastern Time", en1: "1/23/1989, Eastern Time", ar0: "٧‏/١٢‏/٢٠٢١، التوقيت الشرقي لأمريكا الشمالية", ar1: "٢٣‏/١‏/١٩٨٩، التوقيت الشرقي لأمريكا الشمالية" },
                hour: "numeric",
        test(`day=${d.day}`, () => {
describe("dateStyle", () => {
        }).toThrowWithMessage(TypeError, "Unable to determine format for Temporal.PlainMonthDay");
    });

    ];
    });
                dayPeriod: d.dayPeriod,
    data.forEach(d => {
        test(`second=${d.second}`, () => {
        { hour: "numeric", en0: "5 PM", en1: "7 AM", ar0: "٥ م", ar1: "٧ ص" },
        { date: "long", time: "short", en: "December 7, 2021 at 5:40 PM", ar: "٧ ديسمبر ٢٠٢١ في ٥:٤٠ م" },
        });

        });
            expect(en.format(d0)).toBe(d.en0);
        const date2 = Date.UTC(2017, 11, 12, 23, 0, 0, 0);
        expect(formatter.format(instant)).toBe("2024-11-27, 8:41:09 PM");
                second: d.second,
        { timeZone: "Asia/Kathmandu", timeZoneName: "long", en0: "12/7/2021, Nepal Time", en1: "1/23/1989, Nepal Time", ar0: "٧‏/١٢‏/٢٠٢١، توقيت نيبال", ar1: "٢٣‏/١‏/١٩٨٩، توقيت نيبال" },
        expect(en.format(d1)).toBe("17 Shevat 5749 at 7:08:09 AM UTC");
        const plainTime = new Temporal.PlainTime(8, 10, 51);
            const en = new Intl.DateTimeFormat("en", { month: d.month, timeZone: "UTC" });
        expect(ar.format(d1)).toBe("١٧ شباط ٥٧٤٩ ص في ٧:٠٨:٠٩ ص UTC");
                timeZone: "UTC",
        const ar = new Intl.DateTimeFormat("ar-u-nu-arab", { era: "short", timeZone: "UTC" });
describe("month", () => {
            expect(ar.format(d0)).toBe(d.ar0);
                timeZoneName: d.timeZoneName,
    ];
                timeZone: "UTC",
    });
    ];
    // prettier-ignore
        { timeZone: "Europe/London", timeZoneName: "long", en0: "12/7/2021, Greenwich Mean Time", en1: "1/23/1989, Greenwich Mean Time", ar0: "٧‏/١٢‏/٢٠٢١، توقيت غرينتش", ar1: "٢٣‏/١‏/١٩٨٩، توقيت غرينتش" },
        year1BC.setUTCFullYear(0);
        { timeZone: "+04:15", timeZoneName: "long", en0: "12/7/2021, GMT+04:15", en1: "1/23/1989, GMT+04:15", ar0: "٧‏/١٢‏/٢٠٢١، غرينتش+٠٤:١٥", ar1: "٢٣‏/١‏/١٩٨٩، غرينتش+٠٤:١٥" },
    test("called on non-DateTimeFormat object", () => {

    // prettier-ignore
            expect(en.format(d0)).toBe(d.en0);
            });
            const en = new Intl.DateTimeFormat("en", {
            expect(en.format(d0)).toBe(d.en0);
            TypeError,
        { date: "medium", en0: "Dec 7, 2021", en1: "Jan 23, 1989", ar0: "٠٧‏/١٢‏/٢٠٢١", ar1: "٢٣‏/٠١‏/١٩٨٩" },

    });
        }).toThrowWithMessage(
            const ar = new Intl.DateTimeFormat("ar-u-nu-arab", {
        { era: "narrow", en0: "12/7/2021 A", en1: "1/23/1989 A", ar0: "٠٧-١٢-٢٠٢١ م", ar1: "٢٣-٠١-١٩٨٩ م" },
        test(`timeZone=${d.timeZone}, timeZoneName=${d.timeZoneName}`, () => {
            const en = new Intl.DateTimeFormat("en", {
        { date: "short", time: "full", en: "12/7/21, 5:40:50 PM Coordinated Universal Time", ar: "٧‏/١٢‏/٢٠٢١، ٥:٤٠:٥٠ م التوقيت العالمي المنسق" },
describe("dayPeriod without time", () => {
    });

            expect(ar.format(d0)).toBe(d.ar0);
    test("Hebrew", () => {
            timeStyle: "long",
                timeZone: "UTC",
            const as = new Intl.DateTimeFormat("as", {
});
    data.forEach(d => {
    // prettier-ignore
                minute: "numeric",
            "Cannot format Temporal.ZonedDateTime, use Temporal.ZonedDateTime.prototype.toLocaleString"

        let year1BC = new Date(Date.UTC(0));
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.DateTimeFormat");
const d1 = Date.UTC(1989, 0, 23, 7, 8, 9, 45);
            });
            Intl.DateTimeFormat.prototype.format(1);
        const yearFormatter = new Intl.DateTimeFormat([], { year: "numeric", calendar: "iso8601" });

        { timeZone: "America/New_York", timeZoneName: "shortOffset", en0: "12/7/2021, GMT-5", en1: "1/23/1989, GMT-5", ar0: "٧‏/١٢‏/٢٠٢١، غرينتش-٥", ar1: "٢٣‏/١‏/١٩٨٩، غرينتش-٥" },
            expect(en.format(d1)).toBe(d.en1);
    });
    ];
            const en = new Intl.DateTimeFormat("en", {
    });
            });

                dateStyle: d.date,
    ];

            });
            Intl.DateTimeFormat().format(1n);
            const ar = new Intl.DateTimeFormat("ar-u-nu-arab", {
        test(`era=${d.era}`, () => {
            expect(ar.format(d1)).toBe(d.ar1);

    const data = [
        { date: "medium", time: "short", en: "Dec 7, 2021, 5:40 PM", ar: "٠٧‏/١٢‏/٢٠٢١، ٥:٤٠ م" },
        { year: "2-digit", en0: "21", en1: "89", ar0: "٢١", ar1: "٨٩" },
});
        expect(() => {
            Intl.DateTimeFormat().format(Symbol.hasInstance);
        expect(formatter.format(plainMonthDay)).toBe("01-23");
            expect(en.format(d1)).toBe(d.en1);
});
        { timeZone: "+04:15", timeZoneName: "shortGeneric", en0: "12/7/2021, GMT+4:15", en1: "1/23/1989, GMT+4:15", ar0: "٧‏/١٢‏/٢٠٢١، غرينتش+٤:١٥", ar1: "٢٣‏/١‏/١٩٨٩، غرينتش+٤:١٥" },
        { second: "numeric", en0: "40:50", en1: "08:09", ar0: "٤٠:٥٠", ar1: "٠٨:٠٩" },

    test("flexible day period rolls over midnight", () => {
            const en = new Intl.DateTimeFormat("en", { era: d.era, timeZone: "UTC" });
            const ar = new Intl.DateTimeFormat("ar-u-nu-arab", { hour: d.hour, timeZone: "UTC" });
        }).toThrowWithMessage(
                timeZone: "UTC",


            expect(ar.format(d1)).toBe(d.ar1);
});
            });

});
        { date: "medium", time: "medium", en: "Dec 7, 2021, 5:40:50 PM", ar: "٠٧‏/١٢‏/٢٠٢١، ٥:٤٠:٥٠ م" },
        expect(() => {
            const en = new Intl.DateTimeFormat("en", {
    });
                second: d.second,
                timeZoneName: d.timeZoneName,
        expect(formatter.format(plainDate)).toBe("1/23/1989 A");
describe("weekday", () => {
        // For the hi-Latn locale, these times (03:00 and 23:00) fall in the flexible day period range of
        { timeZone: "Europe/London", timeZoneName: "longGeneric", en0: "12/7/2021, United Kingdom Time", en1: "1/23/1989, United Kingdom Time", ar0: "٧‏/١٢‏/٢٠٢١، توقيت المملكة المتحدة", ar1: "٢٣‏/١‏/١٩٨٩، توقيت المملكة المتحدة" },
        }).toThrowWithMessage(RangeError, "Time value must be between -8.64E15 and 8.64E15");
            expect(ar.format(d1)).toBe(d.ar1);
        const en = new Intl.DateTimeFormat("hi-Latn", {
    ];
    data.forEach(d => {
        const formatter = new Intl.DateTimeFormat([], { calendar: "iso8601" });
                timeZone: "UTC",
            const en = new Intl.DateTimeFormat("en", { timeStyle: d.time, timeZone: "UTC" });
                timeStyle: d.time,
        { timeZone: "America/New_York", timeZoneName: "short", en0: "12/7/2021, EST", en1: "1/23/1989, EST", ar0: "٧‏/١٢‏/٢٠٢١، غرينتش-٥", ar1: "٢٣‏/١‏/١٩٨٩، غرينتش-٥" },
    const data = [
            RangeError,
});
    const date2 = Date.UTC(2017, 11, 12, 12, 0, 1, 0);
            expect(ar.format(d1)).toBe(d.ar1);
    });
        { dayPeriod: "narrow", en0: "in the afternoon", en1: "in the morning", ar0: "بعد الظهر", ar1: "صباحًا", as0: "অপৰাহ্ন", as1: "পূৰ্বাহ্ন"},
                timeZone: "UTC",
        const plainDate = new Temporal.PlainDate(1989, 1, 23);
        expect(() => {
            const as = new Intl.DateTimeFormat("as", {
        expect(() => {
            expect(ar.format(date2)).toBe(d.ar2);


});

describe("minute", () => {

    ];
            timeZone: "UTC",

            const en = new Intl.DateTimeFormat("en", { weekday: d.weekday, timeZone: "UTC" });

            dateStyle: "long",
            const ar = new Intl.DateTimeFormat("ar-u-nu-arab", {
            expect(ar.format(d1)).toBe(d.ar1);
            });
    const data = [

            expect(en.format(d0)).toBe(d.en);
        expect(ar.format(d0)).toBe("٣ طيفت ٥٧٨٢ ص في ٥:٤٠:٥٠ م UTC");
            formatter.format(new Temporal.PlainMonthDay(1, 1, "gregory"));
            Intl.DateTimeFormat().format(8.65e15);

    ];
        expect(en.format(date1)).toBe("3 raat");
        expect(() => {
    test("Temporal.PlainTime", () => {
                timeZone: "UTC",

                timeZone: "UTC",

});
                minute: d.minute,
    // prettier-ignore
    data.forEach(d => {
        const plainMonthDay = new Temporal.PlainMonthDay(1, 23);
        expect(ar.format(year1BC)).toBe("٠١-٠١-١ ق.م");
        const dayFormatter = new Intl.DateTimeFormat([], { day: "numeric", calendar: "iso8601" });
describe("dayPeriod at noon", () => {
            timeStyle: "long",
    ];
    });
    });
        test(`time=${d.time}`, () => {
            Intl.DateTimeFormat().format(-8.65e15);
        { date: "long", en0: "December 7, 2021", en1: "January 23, 1989", ar0: "٧ ديسمبر ٢٠٢١", ar1: "٢٣ يناير ١٩٨٩" },
    const data = [
        { month: "long", en0: "December", en1: "January", ar0: "ديسمبر", ar1: "يناير" },

    test("Temporal fields must overlap formatter", () => {

                hour: "numeric",
        expect(() => {
            formatter.format(new Temporal.PlainYearMonth(1972, 1, "gregory"));
                minute: "numeric",
                fractionalSecondDigits: d.fractionalSecondDigits,
        expect(() => {
        expect(() => {
    });
        test(`year=${d.year}`, () => {
            expect(en.format(d0)).toBe(d.en0);
});

        { timeZone: "Europe/London", timeZoneName: "longOffset", en0: "12/7/2021, GMT+00:00", en1: "1/23/1989, GMT+00:00", ar0: "٧‏/١٢‏/٢٠٢١، غرينتش+٠٠:٠٠", ar1: "٢٣‏/١‏/١٩٨٩، غرينتش+٠٠:٠٠" },

            });
        { timeZone: "America/Los_Angeles", timeZoneName: "longGeneric", en0: "12/7/2021, Pacific Time", en1: "1/22/1989, Pacific Time", ar0: "٧‏/١٢‏/٢٠٢١، توقيت المحيط الهادي", ar1: "٢٢‏/١‏/١٩٨٩، توقيت المحيط الهادي" },
            expect(en.format(date2)).toBe(d.en2);
        test(`dateStyle=${d.date}, timeStyle=${d.time}`, () => {
                hour: "numeric",
            const en = new Intl.DateTimeFormat("en", { dateStyle: d.date, timeZone: "UTC" });
                fractionalSecondDigits: d.fractionalSecondDigits,
        const en = new Intl.DateTimeFormat("en-u-ca-chinese", {
    // prettier-ignore
                timeZone: d.timeZone,
                weekday: d.weekday,
            });
    data.forEach(d => {
    // prettier-ignore
            expect(en.format(d0)).toBe(d.en0);
        { timeZone: "Asia/Kathmandu", timeZoneName: "shortGeneric", en0: "12/7/2021, Nepal Time", en1: "1/23/1989, Nepal Time", ar0: "٧‏/١٢‏/٢٠٢١، توقيت نيبال", ar1: "٢٣‏/١‏/١٩٨٩، توقيت نيبال" },
                dayPeriod: d.dayPeriod,
        { date: "medium", time: "long", en: "Dec 7, 2021, 5:40:50 PM UTC", ar: "٠٧‏/١٢‏/٢٠٢١، ٥:٤٠:٥٠ م UTC" },
    });
        test(`minute=${d.minute}`, () => {
    const date0 = Date.UTC(2017, 11, 12, 12, 0, 0, 0);

                dayPeriod: d.dayPeriod,
            expect(en.format(d0)).toBe(d.en0);
    data.forEach(d => {
describe("year", () => {
        { date: "short", time: "medium", en: "12/7/21, 5:40:50 PM", ar: "٧‏/١٢‏/٢٠٢١، ٥:٤٠:٥٠ م" },
                timeZone: "UTC",
    });

        { time: "long", en0: "5:40:50 PM UTC", en1: "7:08:09 AM UTC", ar0: "٥:٤٠:٥٠ م UTC", ar1: "٧:٠٨:٠٩ ص UTC" },
    ];
    const formatter = new Intl.DateTimeFormat("en", {
    });

    ];


        { date: "full", time: "long", en: "Tuesday, December 7, 2021 at 5:40:50 PM UTC", ar: "الثلاثاء، ٧ ديسمبر ٢٠٢١ في ٥:٤٠:٥٠ م UTC" },
                hour: "numeric",
            const ar = new Intl.DateTimeFormat("ar-u-nu-arab", { month: d.month, timeZone: "UTC" });
        { timeZone: "Europe/London", timeZoneName: "shortGeneric", en0: "12/7/2021, United Kingdom Time", en1: "1/23/1989, United Kingdom Time", ar0: "٧‏/١٢‏/٢٠٢١، توقيت المملكة المتحدة", ar1: "٢٣‏/١‏/١٩٨٩، توقيت المملكة المتحدة" },
            expect(ar.format(d0)).toBe(d.ar0);
                timeZone: "UTC",
        }).toThrowWithMessage(TypeError, "Cannot convert BigInt to number");
        expect(en.format(date2)).toBe("11 raat");


            const en = new Intl.DateTimeFormat("en", {
    });


        { dayPeriod: "long", en0: "in the afternoon", en1: "in the morning", ar0: "بعد الظهر", ar1: "صباحًا", as0: "অপৰাহ্ন", as1: "পূৰ্বাহ্ন"},

                timeZone: "UTC",
});
    test("Temporal object must have same calendar", () => {
            });

                timeZone: d.timeZone,
});

                second: d.second,
        { date: "short", en0: "12/7/21", en1: "1/23/89", ar0: "٧‏/١٢‏/٢٠٢١", ar1: "٢٣‏/١‏/١٩٨٩" },

        { minute: "numeric", second: "numeric", fractionalSecondDigits: 1, en0: "12:00:00.0 noon", en1: "12:01:00.0 in the afternoon", en2: "12:00:01.0 in the afternoon", en3: "12:00:00.5 noon", ar0: "١٢:٠٠:٠٠٫٠ ظهرًا", ar1: "١٢:٠١:٠٠٫٠ ظهرًا", ar2: "١٢:٠٠:٠١٫٠ ظهرًا", ar3: "١٢:٠٠:٠٠٫٥ ظهرًا" },

        { weekday: "narrow", en0: "T", en1: "M", ar0: "ث", ar1: "ن" },
    const data = [
            RangeError,
        { month: "numeric", en0: "12", en1: "1", ar0: "١٢", ar1: "١" },
            expect(en.format(d1)).toBe(d.en1);
});
describe("dayPeriod", () => {
    test("Year 1 BC (ISO year 0)", () => {
        { timeZone: "America/Los_Angeles", timeZoneName: "long", en0: "12/7/2021, Pacific Standard Time", en1: "1/22/1989, Pacific Standard Time", ar0: "٧‏/١٢‏/٢٠٢١، توقيت المحيط الهادي الرسمي", ar1: "٢٢‏/١‏/١٩٨٩، توقيت المحيط الهادي الرسمي" },
        { timeZone: "Asia/Kathmandu", timeZoneName: "longGeneric", en0: "12/7/2021, Nepal Time", en1: "1/23/1989, Nepal Time", ar0: "٧‏/١٢‏/٢٠٢١، توقيت نيبال", ar1: "٢٣‏/١‏/١٩٨٩، توقيت نيبال" },
            });
                minute: "numeric",
        { date: "short", time: "long", en: "12/7/21, 5:40:50 PM UTC", ar: "٧‏/١٢‏/٢٠٢١، ٥:٤٠:٥٠ م UTC" },
    data.forEach(d => {
                dayPeriod: d.dayPeriod,
                second: "numeric",
        });
            expect(ar.format(d1)).toBe(d.ar1);
        { era: "short", en0: "12/7/2021 AD", en1: "1/23/1989 AD", ar0: "٠٧-١٢-٢٠٢١ م", ar1: "٢٣-٠١-١٩٨٩ م" },
            const en = new Intl.DateTimeFormat("en", {
        const zh = new Intl.DateTimeFormat("zh-u-ca-chinese", {
        }).toThrowWithMessage(

        { month: "2-digit", en0: "12", en1: "01", ar0: "١٢", ar1: "٠١" },
        expect(formatter.format(plainDate)).toBe("1989-01-23");
            expect(en.format(date0)).toBe(d.en0);

        { fractionalSecondDigits: 3, en0: "40:50.456", en1: "08:09.045", ar0: "٤٠:٥٠٫٤٥٦", ar1: "٠٨:٠٩٫٠٤٥" },
});
        { time: "medium", en0: "5:40:50 PM", en1: "7:08:09 AM", ar0: "٥:٤٠:٥٠ م", ar1: "٧:٠٨:٠٩ ص" },
describe("dateStyle + timeStyle", () => {
        expect(() => {
            const ar = new Intl.DateTimeFormat("ar-u-nu-arab", {
            expect(en.format(d0)).toBe(d.en0);
        });
    test("time value cannot be clipped", () => {
            expect(en.format(d1)).toBe(d.en1);
describe("timeZoneName", () => {
        expect(() => {

                dayPeriod: "short",
describe("timeStyle", () => {
    test("Temporal.PlainDate", () => {


        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
        expect(formatter.format(plainYearMonth)).toBe("1989-01");
            expect(ar.format(d1)).toBe(d.ar1);
                minute: "numeric",
    });

                timeZone: "UTC",
        test(`month=${d.month}`, () => {
    // prettier-ignore
            expect(as.format(d0)).toBe(d.as0);
            expect(ar.format(date0)).toBe(d.ar0);
    test("Formatting with only an era format option", () => {
describe("hour", () => {
            const ar = new Intl.DateTimeFormat("ar-u-nu-arab", {

        { day: "2-digit", en0: "07", en1: "23", ar0: "٠٧", ar1: "٢٣" },
            timeStyle: "long",
    const data = [
        { timeZone: "+04:15", timeZoneName: "longOffset", en0: "12/7/2021, GMT+04:15", en1: "1/23/1989, GMT+04:15", ar0: "٧‏/١٢‏/٢٠٢١، غرينتش+٠٤:١٥", ar1: "٢٣‏/١‏/١٩٨٩، غرينتش+٠٤:١٥" },
            expect(ar.format(d1)).toBe(d.ar1);
            });
    test("Temporal.PlainYearMonth", () => {

                second: "numeric",
    const data = [
        { timeZone: "Europe/London", timeZoneName: "shortOffset", en0: "12/7/2021, GMT+0", en1: "1/23/1989, GMT+0", ar0: "٧‏/١٢‏/٢٠٢١، غرينتش+٠", ar1: "٢٣‏/١‏/١٩٨٩، غرينتش+٠" },
    });
        { timeZone: "Europe/London", timeZoneName: "short", en0: "12/7/2021, GMT", en1: "1/23/1989, GMT", ar0: "٧‏/١٢‏/٢٠٢١، غرينتش+٠", ar1: "٢٣‏/١‏/١٩٨٩، غرينتش+٠" },
    const data = [

            const ar = new Intl.DateTimeFormat("ar-u-nu-arab", {
    });

    });
        { timeZone: "UTC", timeZoneName: "short", en0: "12/7/2021, UTC", en1: "1/23/1989, UTC", ar0: "٧‏/١٢‏/٢٠٢١، UTC", ar1: "٢٣‏/١‏/١٩٨٩، UTC" },
        expect(formatter.format(plainTime)).toBe("8:10:51 AM");
    // prettier-ignore
            const en = new Intl.DateTimeFormat("en", { day: d.day, timeZone: "UTC" });
        { date: "long", time: "long", en: "December 7, 2021 at 5:40:50 PM UTC", ar: "٧ ديسمبر ٢٠٢١ في ٥:٤٠:٥٠ م UTC" },
    // prettier-ignore
    const date1 = Date.UTC(2017, 11, 12, 12, 1, 0, 0);


        { date: "long", time: "medium", en: "December 7, 2021 at 5:40:50 PM", ar: "٧ ديسمبر ٢٠٢١ في ٥:٤٠:٥٠ م" },
        expect(en.format(year1BC)).toBe("1/1/1 BC");
    });
        });
        );
                timeZone: "UTC",
            timeZone: "UTC",
        { date: "full", en0: "Tuesday, December 7, 2021", en1: "Monday, January 23, 1989", ar0: "الثلاثاء، ٧ ديسمبر ٢٠٢١", ar1: "الاثنين، ٢٣ يناير ١٩٨٩" },
        const en = new Intl.DateTimeFormat("en-u-ca-hebrew", {
            "Cannot format Temporal.PlainDate with calendar 'gregory' in locale with calendar 'iso8601'"
            expect(en.format(d0)).toBe(d.en0);
    const data = [
            expect(en.format(d1)).toBe(d.en1);
describe("Temporal objects", () => {
    });
        { minute: "numeric", second: undefined, fractionalSecondDigits: undefined, en0: "12:00 noon", en1: "12:01 in the afternoon", en2: "12:00 noon", en3: "12:00 noon", ar0: "١٢:٠٠ ظهرًا", ar1: "١٢:٠١ ظهرًا", ar2: "١٢:٠٠ ظهرًا", ar3: "١٢:٠٠ ظهرًا" },
            });
                minute: d.minute,
        });
            dayFormatter.format(plainYearMonth);
            const ar = new Intl.DateTimeFormat("ar-u-nu-arab", {
    const data = [
            dateStyle: "long",

                fractionalSecondDigits: d.fractionalSecondDigits,
    const data = [
    data.forEach(d => {

            expect(ar.format(d0)).toBe(d.ar0);
        { timeZone: "America/New_York", timeZoneName: "long", en0: "12/7/2021, Eastern Standard Time", en1: "1/23/1989, Eastern Standard Time", ar0: "٧‏/١٢‏/٢٠٢١، التوقيت الرسمي الشرقي لأمريكا الشمالية", ar1: "٢٣‏/١‏/١٩٨٩، التوقيت الرسمي الشرقي لأمريكا الشمالية" },
        expect(en.format(d0)).toBe("Eleventh Month 4, 2021(xin-chou) at 5:40:50 PM UTC");
    });
            expect(en.format(d0)).toBe(d.en0);
    const data = [
        { month: "narrow", en0: "D", en1: "J", ar0: "د", ar1: "ي" },
        { time: "short", en0: "5:40 PM", en1: "7:08 AM", ar0: "٥:٤٠ م", ar1: "٧:٠٨ ص" },
    // prettier-ignore
        expect(en.format(d1)).toBe("Twelfth Month 16, 1988(wu-chen) at 7:08:09 AM UTC");
        { fractionalSecondDigits: 1, en0: "40:50.4", en1: "08:09.0", ar0: "٤٠:٥٠٫٤", ar1: "٠٨:٠٩٫٠" },
    const data = [
            const ar = new Intl.DateTimeFormat("ar-u-nu-arab", { era: d.era, timeZone: "UTC" });
                timeZone: "UTC",
                timeZone: "UTC",
        const ar = new Intl.DateTimeFormat("ar-u-nu-arab-ca-hebrew", {
        });
describe("day", () => {
            });
        });

            new Intl.DateTimeFormat().format(new Temporal.ZonedDateTime(0n, "UTC"));
            expect(en.format(d1)).toBe(d.en1);

        { date: "long", time: "full", en: "December 7, 2021 at 5:40:50 PM Coordinated Universal Time", ar: "٧ ديسمبر ٢٠٢١ في ٥:٤٠:٥٠ م التوقيت العالمي المنسق" },
        { timeZone: "UTC", timeZoneName: "shortGeneric", en0: "12/7/2021, GMT+0", en1: "1/23/1989, GMT+0", ar0: "٧‏/١٢‏/٢٠٢١، غرينتش+٠", ar1: "٢٣‏/١‏/١٩٨٩، غرينتش+٠" },
            const ar = new Intl.DateTimeFormat("ar-u-nu-arab", {
        { timeZone: "UTC", timeZoneName: "shortOffset", en0: "12/7/2021, GMT+0", en1: "1/23/1989, GMT+0", ar0: "٧‏/١٢‏/٢٠٢١، غرينتش+٠", ar1: "٢٣‏/١‏/١٩٨٩، غرينتش+٠" },

            });
                timeZone: "UTC",
        { time: "full", en0: "5:40:50 PM Coordinated Universal Time", en1: "7:08:09 AM Coordinated Universal Time", ar0: "٥:٤٠:٥٠ م التوقيت العالمي المنسق", ar1: "٧:٠٨:٠٩ ص التوقيت العالمي المنسق" },
            expect(ar.format(date3)).toBe(d.ar3);
        test(`weekday=${d.weekday}`, () => {
            expect(en.format(d0)).toBe(d.en0);
            expect(en.format(date1)).toBe(d.en1);
            const ar = new Intl.DateTimeFormat("ar-u-nu-arab", { day: d.day, timeZone: "UTC" });
            dateStyle: "long",
            expect(en.format(d1)).toBe(d.en1);
        });
            hour: "numeric",
        test(`dayPeriod=${d.dayPeriod}`, () => {
        { date: "full", time: "short", en: "Tuesday, December 7, 2021 at 5:40 PM", ar: "الثلاثاء، ٧ ديسمبر ٢٠٢١ في ٥:٤٠ م" },
        }).toThrowWithMessage(RangeError, "Time value must be between -8.64E15 and 8.64E15");
        { date: "short", time: "short", en: "12/7/21, 5:40 PM", ar: "٧‏/١٢‏/٢٠٢١، ٥:٤٠ م" },
    const date3 = Date.UTC(2017, 11, 12, 12, 0, 0, 500);
            expect(ar.format(d1)).toBe(d.ar1);
            expect(en.format(d1)).toBe(d.en1);
            Intl.DateTimeFormat().format(NaN);
                minute: d.minute,
    });
    data.forEach(d => {
        { day: "numeric", en0: "7", en1: "23", ar0: "٧", ar1: "٢٣" },
        });
    const data = [
