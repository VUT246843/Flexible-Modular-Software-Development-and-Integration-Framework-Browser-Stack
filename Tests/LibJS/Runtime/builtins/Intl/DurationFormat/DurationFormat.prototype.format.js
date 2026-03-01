    test("locale with a time separator string other than ':'", () => {
            nanoseconds: 9,
            nanoseconds: 1,

            milliseconds: 7,
            "1 Jahr, 2 Monate, 3 Wochen, 3 Tage, 4 Stunden, 5 Minuten, 6 Sekunden, 7 Millisekunden, 8 Mikrosekunden und 9 Nanosekunden"
            milliseconds: -8,
        expect(en.format(duration)).toBe("123456:456789:789123");
            "1 yr, 2 mths, 3 wks, 3 days, 4 hr, 5 min, 6 sec, 7 ms, 8 μs, 9 ns"
            weeks: 3,
            microseconds: 8,
                nanoseconds: "numeric",

        const da = new Intl.DurationFormat("da", { style: "digital" });

        "minutes",
        const en = new Intl.DurationFormat("en", { style: "digital" });
            years: -1,
        };
            months: -2,
        expect(new Intl.DurationFormat("en").format(duration)).toBe(
        expect(() => {
            seconds: 6,
            seconds: 3,
    [-100, Infinity, NaN, 152n, Symbol("foo"), true, null, undefined].forEach(value => {
        "nanoseconds",
describe("errors", () => {

            years: 1,
        };
});
            "1 yr, 2 mths, 3 wks, 3 days, 4 hr, 5 min, 6 sec, 7 ms, 8 μs, 9 ns"
            }).format(duration)
            hours: 1,
        expect(de.format(duration)).toBe("123456:456789:789123");
        const en = new Intl.DurationFormat("en", { style: "digital" });
        );
        };
        expect(new Intl.DurationFormat().format(duration)).toBe(
                new Intl.DurationFormat().format({ [field]: -Infinity });
                fractionalDigits: 3,
        );
    });
    });
    });
            "1 year, 2 months, 3 weeks, 3 days, 4 hours, 5 minutes, 6 seconds, 7 milliseconds, 8 microseconds, 9 nanoseconds"
            seconds: 10000000,
            minutes: 456789,
        const lt = new Intl.DurationFormat("lt", { style: "digital" });
        const de = new Intl.DurationFormat("de", { style: "digital" });
            new Intl.DurationFormat().format("hello");
            }).toThrowWithMessage(
            "1 yr, 2 mths, 3 wks, 3 days, 4:05:06.007008009"
        const duration = {
        };

            }).toThrowWithMessage(
        );
        duration = {
            nanoseconds: -11,
    });
        expect(en.format(duration1)).toBe("1 yr, 2 mths, 3 wks, 3 days, 0:00:00");
        const duration = Temporal.Duration.from("P1Y2M3W4DT5H6M7S");
            milliseconds: 2,
        expect(Intl.DurationFormat.prototype.format).toHaveLength(1);
        expect(de.format(duration2)).toBe("1 J, 2 Mon., 3 Wo., 3 Tg. und 4:05:06");
        "years",
    });

    test("always show time fields for digital style", () => {
        }).toThrowWithMessage(RangeError, "Invalid duration");

    test("locale with preferred 2-digit hours", () => {
    });
            days: 3,
        test(`format non-object ${String(value)}`, () => {

        );
    });

    test("format invalid string", () => {
        expect(lt.format(duration)).toBe("01:02:03");


        expect(new Intl.DurationFormat("de", { style: "digital" }).format(duration)).toBe(
    test("precise mathematical values", () => {
    });
        };
            "1 J, 2 Mon., 3 Wo., 3 Tg. und 4:05:06,007008009"
            hours: 1,
                nanoseconds: "numeric",
        "microseconds",
        expect(de.format(duration1)).toBe("1 J, 2 Mon., 3 Wo., 3 Tg. und 0:00:00");
                RangeError,
        ).toBe("1y 2m 3w 3d 4h 5m 6s 7ms 8.009μs");
            hours: -5,
            "1 J, 2 Mon., 3 Wo., 3 Tg., 4 Std., 5 Min., 6 Sek., 7 ms, 8 μs und 9 ns"

            months: 2,
            weeks: 3,
                fractionalDigits: 3,
            years: 1,
        expect(new Intl.DurationFormat("en", { style: "long" }).format(duration)).toBe(

            minutes: 2,
        );
    test("empty duration record", () => {
            "1y 2m 3w 3d 4h 5m 6s 7ms 8μs 9ns"


            weeks: -3,
            minutes: 5,
        });

        const en = new Intl.DurationFormat("en", { style: "digital" });
        expect(new Intl.DurationFormat("de", { style: "short" }).format(duration)).toBe(
                style: "narrow",
            weeks: 3,
        }).toThrowWithMessage(TypeError, "Invalid duration");
            new Intl.DurationFormat().format({});

        const duration = {
        const en = new Intl.DurationFormat("en", { style: "digital" });
        "weeks",
        expect(da.format(duration)).toBe("1.02.03");
            microseconds: 3,
});
            nanoseconds: Number.MAX_SAFE_INTEGER,
            minutes: -6,
            months: 2,
                RangeError,
        expect(
            expect(() => {
            seconds: 6,
            seconds: 1,
    ].forEach(field => {
        expect(() => {
            seconds: -7,
        expect(new Intl.DurationFormat("de", { style: "narrow" }).format(duration)).toBe(
        );
            "1 J, 2 M, 3 W, 3 T, 4h, 5 Min., 6 Sek., 7 ms, 8 μs und 9 ns"

    test("formatted fields do not have grouping separators", () => {
describe("correct behavior", () => {
        expect(new Intl.DurationFormat("de", { style: "long" }).format(duration)).toBe(
        expect(en.format(duration)).toBe("0:00:9007200.256743991");
        "hours",

        expect(() => {
    test("formats duration correctly", () => {
            new Intl.DurationFormat().format({ foo: 123 });
                `Invalid value for duration property '${field}': must be an integer, got 1.5`
        expect(en.format(duration)).toBe("0:00:10000000.000000001");
        const duration = {

        }).toThrowWithMessage(RangeError, "Invalid duration string 'hello");
        "months",
        expect(
            minutes: 5,
                `Invalid value for duration property '${field}': must be an integer, got -Infinity`
    [
        expect(new Intl.DurationFormat("en", { style: "narrow" }).format(duration)).toBe(
            microseconds: -9,
        "days",
        ).toBe("1 J, 2 M, 3 W, 3 T, 4h, 5 Min., 6 Sek., 7 ms und 8,009 μs");
            );
        );
            }).format(duration)
        const de = new Intl.DurationFormat("de", { style: "digital" });
            seconds: 3,
                new Intl.DurationFormat().format(value);
            hours: 123456,
        };

    test("inconsistent field signs", () => {
            minutes: 2,
            expect(() => {

        const en = new Intl.DurationFormat("en", { style: "digital" });
    });
                new Intl.DurationFormat().format({ [field]: 1.5 });
            hours: 4,
        test(`non-integral ${field}`, () => {
        const de = new Intl.DurationFormat("de", { style: "digital" });
    });

            days: -4,
            days: 3,
        });
            months: 2,
                style: "narrow",
            years: 1,
            seconds: 789123,
        };
        const duration2 = {
            expect(() => {
        expect(() => {
        );
        expect(en.format(duration2)).toBe("1 yr, 2 mths, 3 wks, 3 days, 4:05:06");
        );
            hours: 4,
            new Intl.DurationFormat("en", {


            days: 3,
        };
    });
    test("format Temporal Duration objects", () => {
        let duration = {
        const duration = {
            new Intl.DurationFormat("de", {
            );
            "1 yr, 2 mths, 3 wks, 3 days, 4 hr, 5 min, 6 sec, 7 ms, 8 μs, 9 ns"
            }).toThrowWithMessage(TypeError, "is not a string");
        }).toThrowWithMessage(TypeError, "Invalid duration");
        "seconds",

        );
        };
        expect(new Intl.DurationFormat("en", { style: "digital" }).format(duration)).toBe(
        expect(en.format(duration)).toBe("1 yr, 2 mths, 3 wks, 4 days, 5:06:07");
        "milliseconds",
    });
            new Intl.DurationFormat().format({ years: 1, months: -1 });
    });
    test("negative duration fields", () => {

        expect(new Intl.DurationFormat("en", { style: "short" }).format(duration)).toBe(
        expect(en.format(duration)).toBe("-1 yr, 2 mths, 3 wks, 4 days, 5:06:07.008009011");
        const duration = {
    });
        expect(de.format(duration)).toBe("-1 J, 2 Mon., 3 Wo., 4 Tg. und 5:06:07,008009011");
    test("length is 1", () => {
        const duration1 = {
