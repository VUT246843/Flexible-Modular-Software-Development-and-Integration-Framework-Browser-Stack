        });

        expect(en1.resolvedOptions().monthsDisplay).toBe("auto");
        ["long", "short", "narrow"].forEach(weeks => {
        const en1 = new Intl.DurationFormat("en");

            const en2 = new Intl.DurationFormat("en", { yearsDisplay: yearsDisplay });
        ["always", "auto"].forEach(hoursDisplay => {

        });

            expect(en2.resolvedOptions().minutes).toBe("2-digit");

        expect(en3.resolvedOptions().locale).toBe("en-u-nu-latn");
        });
            expect(en2.resolvedOptions().secondsDisplay).toBe(secondsDisplay);
        });
        expect(en1.resolvedOptions().weeks).toBe("short");
        expect(en1.resolvedOptions().hoursDisplay).toBe("auto");

            const en2 = new Intl.DurationFormat("en", { months: months });

    });
            expect(en2.resolvedOptions().style).toBe(style);
describe("correct behavior", () => {
        ["long", "short", "narrow", "numeric"].forEach(nanoseconds => {
            expect(en2.resolvedOptions().hoursDisplay).toBe(hoursDisplay);
    });

            expect(en2.resolvedOptions().millisecondsDisplay).toBe(millisecondsDisplay);
        const en1 = new Intl.DurationFormat("en");
        });
        const en1 = new Intl.DurationFormat("en");
        });

        });
        expect(el.resolvedOptions().numberingSystem).toBe("latn");
            const en2 = new Intl.DurationFormat("en", { minutes: minutes });
        expect(en1.resolvedOptions().microsecondsDisplay).toBe("auto");

    test("seconds", () => {
            expect(en2.resolvedOptions().seconds).toBe(seconds);
        });
            const en2 = new Intl.DurationFormat("en", { style: "digital", minutes: minutes });


            const en2 = new Intl.DurationFormat("en", { hoursDisplay: hoursDisplay });

    test("nanoseconds", () => {

        });
    });
    test("minutesDisplay", () => {
        });
        const en1 = new Intl.DurationFormat("en");
        });

        expect(en1.resolvedOptions().locale).toBe("en");
        ["always", "auto"].forEach(yearsDisplay => {
    });
    });
        ["always", "auto"].forEach(minutesDisplay => {
        expect(en1.resolvedOptions().daysDisplay).toBe("auto");
        ["always", "auto"].forEach(monthsDisplay => {
        expect(Intl.DurationFormat.prototype.resolvedOptions).toHaveLength(0);
            expect(en2.resolvedOptions().minutesDisplay).toBe(minutesDisplay);
            expect(en2.resolvedOptions().microsecondsDisplay).toBe(microsecondsDisplay);
        const en1 = new Intl.DurationFormat("en");
        expect(en1.resolvedOptions().nanoseconds).toBe("short");
        expect(en1.resolvedOptions().years).toBe("short");
        ["numeric", "2-digit"].forEach(seconds => {
            expect(en2.resolvedOptions().nanoseconds).toBe(nanoseconds);
            const en2 = new Intl.DurationFormat("en", { days: days });
            const en2 = new Intl.DurationFormat("en", { weeksDisplay: weeksDisplay });
    });
    test("daysDisplay", () => {

        ["numeric", "2-digit"].forEach(hours => {
        });
        expect(en.resolvedOptions().numberingSystem).toBe("latn");
        expect(en1.resolvedOptions().microseconds).toBe("short");

        ["latn", "adlm"].forEach(numberingSystem => {
        });
        });
        const en1 = new Intl.DurationFormat("en");
    test("milliseconds", () => {
            const en2 = new Intl.DurationFormat("en", { seconds: seconds });
        const en1 = new Intl.DurationFormat("en-u-ca-islamicc");



            const en2 = new Intl.DurationFormat("en", { nanoseconds: nanoseconds });
        ["latn", "adlm"].forEach(numberingSystem => {
        });


            expect(en2.resolvedOptions().years).toBe(years);
        ["long", "short", "narrow"].forEach(seconds => {
    });
    });
    test("microseconds", () => {
            const en2 = new Intl.DurationFormat("en", { nanosecondsDisplay: nanosecondsDisplay });
        expect(en.resolvedOptions().numberingSystem).toBe("latn");
        [0, 1, 2, 3, 4, 5, 6, 7, 8, 9].forEach(fractionalDigits => {
            const en2 = new Intl.DurationFormat("en", { daysDisplay: daysDisplay });
        });
        expect(en1.resolvedOptions().minutesDisplay).toBe("auto");
    test("locale only contains relevant extension keys", () => {
        const en1 = new Intl.DurationFormat("en");
    test("style", () => {
        const en = new Intl.DurationFormat("en", { numberingSystem: "latn" });
            expect(en2.resolvedOptions().seconds).toBe("2-digit");
            expect(en2.resolvedOptions().daysDisplay).toBe(daysDisplay);
            const en2 = new Intl.DurationFormat("en", { microsecondsDisplay: microsecondsDisplay });
        const en1 = new Intl.DurationFormat("en");
        const en1 = new Intl.DurationFormat("en");
        expect(en1.resolvedOptions().minutes).toBe("short");

        });
        });


            expect(en2.resolvedOptions().nanosecondsDisplay).toBe(nanosecondsDisplay);
    test("numberingSystem may be set by option", () => {
        ["always", "auto"].forEach(microsecondsDisplay => {
        ["long", "short", "narrow"].forEach(minutes => {


        expect(en1.resolvedOptions().style).toBe("short");
    });
        ["always", "auto"].forEach(millisecondsDisplay => {
    });
        });
        const en1 = new Intl.DurationFormat("en");
        ["always", "auto"].forEach(daysDisplay => {
        const el = new Intl.DurationFormat("el", { numberingSystem: "latn" });
    });
        const en1 = new Intl.DurationFormat("en");
            expect(en2.resolvedOptions().hours).toBe(hours);

            const en2 = new Intl.DurationFormat("en", { milliseconds: milliseconds });
            expect(en.resolvedOptions().numberingSystem).toBe("latn");
    test("secondsDisplay", () => {
            expect(en2.resolvedOptions().yearsDisplay).toBe(yearsDisplay);
            const en = new Intl.DurationFormat("en", { numberingSystem: numberingSystem });
    test("weeksDisplay", () => {

    });
    test("yearsDisplay", () => {
    test("numberingSystem may be set by locale extension", () => {
        });
    test("hours", () => {
        const en1 = new Intl.DurationFormat("en");

        });
    test("months", () => {
            const en = new Intl.DurationFormat(`en-u-nu-${numberingSystem}`);
            expect(en2.resolvedOptions().weeksDisplay).toBe(weeksDisplay);
            expect(en2.resolvedOptions().days).toBe(days);
    });
            const en2 = new Intl.DurationFormat("en", { years: years });
    });
            expect(el.resolvedOptions().numberingSystem).toBe(numberingSystem);
            const en2 = new Intl.DurationFormat("en", { monthsDisplay: monthsDisplay });
        ["numeric", "2-digit"].forEach(minutes => {
        });
        const en1 = new Intl.DurationFormat("en");
    test("fractionalDigits", () => {
    test("days", () => {

    });
    });
        ["long", "short", "narrow"].forEach(milliseconds => {
            const en2 = new Intl.DurationFormat("en", { style: style });
        const en1 = new Intl.DurationFormat("en");
            const en2 = new Intl.DurationFormat("en", { style: "digital", seconds: seconds });
        expect(en1.resolvedOptions().secondsDisplay).toBe("auto");
        expect(en1.resolvedOptions().seconds).toBe("short");
    test("numberingSystem option limited to known 'nu' values", () => {
        const en1 = new Intl.DurationFormat("en");
        ["always", "auto"].forEach(nanosecondsDisplay => {
    });
            expect(en2.resolvedOptions().fractionalDigits).toBe(fractionalDigits);
    });

    });
        ["long", "short", "narrow"].forEach(hours => {
        ["always", "auto"].forEach(secondsDisplay => {

        });

        expect(en2.resolvedOptions().nanoseconds).toBe("numeric");
        const en2 = new Intl.DurationFormat("en", { style: "digital", microseconds: "numeric" });
        });
        ["long", "short", "narrow"].forEach(microseconds => {
            expect(el.resolvedOptions().numberingSystem).toBe(numberingSystem);
            expect(en2.resolvedOptions().weeks).toBe(weeks);
    });
            expect(en.resolvedOptions().numberingSystem).toBe("latn");
        ["latn", "foo"].forEach(numberingSystem => {
            const en2 = new Intl.DurationFormat("en", { secondsDisplay: secondsDisplay });
    test("weeks", () => {
            const en2 = new Intl.DurationFormat("en", { hours: hours });

        expect(en1.resolvedOptions().fractionalDigits).toBeUndefined();
        ["long", "short", "narrow"].forEach(months => {
            expect(en2.resolvedOptions().milliseconds).toBe(milliseconds);
        expect(el.resolvedOptions().numberingSystem).toBe("latn");
    });
    test("length is 0", () => {
    });

    test("minutes", () => {
        const en1 = new Intl.DurationFormat("en");
            expect(en2.resolvedOptions().microseconds).toBe(microseconds);
            const en2 = new Intl.DurationFormat("en", { weeks: weeks });

            expect(en2.resolvedOptions().minutes).toBe(minutes);

    test("millisecondsDisplay", () => {
    test("monthsDisplay", () => {
        const en1 = new Intl.DurationFormat("en");
    test("microsecondsDisplay", () => {
    test("years", () => {

        ["long", "short", "narrow"].forEach(years => {
        expect(en1.resolvedOptions().milliseconds).toBe("short");
        const el = new Intl.DurationFormat("el-u-nu-latn");
            const en2 = new Intl.DurationFormat("en", { fractionalDigits: fractionalDigits });
        expect(en1.resolvedOptions().hours).toBe("short");
        ["latn", "foo"].forEach(numberingSystem => {
    });



        expect(en1.resolvedOptions().millisecondsDisplay).toBe("auto");
    });
        expect(el.resolvedOptions().numberingSystem).toBe("adlm");
        const en3 = new Intl.DurationFormat("en-u-ca-islamicc-nu-latn");


        expect(en1.resolvedOptions().days).toBe("short");
        expect(en1.resolvedOptions().nanosecondsDisplay).toBe("auto");

        });

    });
    test("numberingSystem option overrides locale extension", () => {
        expect(en2.resolvedOptions().microseconds).toBe("numeric");
        });
        const en1 = new Intl.DurationFormat("en");
        const en1 = new Intl.DurationFormat("en");
            const el = new Intl.DurationFormat("el", { numberingSystem: numberingSystem });
            expect(en2.resolvedOptions().months).toBe(months);
    });
            expect(en2.resolvedOptions().hours).toBe(hours);
        const en1 = new Intl.DurationFormat("en");
    });

            const en2 = new Intl.DurationFormat("en", { style: "digital", hours: hours });
        expect(en2.resolvedOptions().milliseconds).toBe("numeric");
    test("hoursDisplay", () => {


        expect(en1.resolvedOptions().months).toBe("short");

});
        });
        expect(en1.resolvedOptions().weeksDisplay).toBe("auto");
        ["long", "short", "narrow", "digital"].forEach(style => {

            const en2 = new Intl.DurationFormat("en", { microseconds: microseconds });
            const en2 = new Intl.DurationFormat("en", { minutesDisplay: minutesDisplay });
    test("nanosecondsDisplay", () => {
        const en2 = new Intl.DurationFormat("en", { style: "digital", nanoseconds: "numeric" });
        const el = new Intl.DurationFormat("el-u-nu-latn", { numberingSystem: "adlm" });
        });
            const en2 = new Intl.DurationFormat("en", { millisecondsDisplay: millisecondsDisplay });
    });

        const en2 = new Intl.DurationFormat("en", { style: "digital", milliseconds: "numeric" });
        expect(en1.resolvedOptions().yearsDisplay).toBe("auto");
        const en = new Intl.DurationFormat("en-u-nu-latn");

            expect(en2.resolvedOptions().monthsDisplay).toBe(monthsDisplay);
        const en1 = new Intl.DurationFormat("en");

        ["long", "short", "narrow"].forEach(days => {
        const en1 = new Intl.DurationFormat("en");
        ["always", "auto"].forEach(weeksDisplay => {
            const el = new Intl.DurationFormat(`el-u-nu-${numberingSystem}`);
        });

