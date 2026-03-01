            expect(en.resolvedOptions().dayPeriod).toBe(dayPeriod);
        ["gregory", "hello"].forEach(calendar => {
            const en = new Intl.DateTimeFormat("en", { month: month });
        });
            expect(el.resolvedOptions().dateStyle).toBe(style);
            const en = new Intl.DateTimeFormat("en", { day: day });
        expect(en.resolvedOptions().calendar).toBe("gregory");
        ["UTC", "America/New_York", "+01:02", "-20:30", "+00:00"].forEach(timeZone => {
        ["full", "long", "medium", "short"].forEach(style => {
        ["latn", "foo"].forEach(numberingSystem => {
});

    });
        expect(el.resolvedOptions().numberingSystem).toBe("latn");
    });
        ["latn", "foo"].forEach(numberingSystem => {
            const en = new Intl.DateTimeFormat("en", { dayPeriod: dayPeriod });

            const en = Intl.DateTimeFormat(`en-u-nu-${numberingSystem}`);
            expect(el.resolvedOptions().timeZone).toBe(timeZone);



        expect(fr2.resolvedOptions().hour12).toBeTrue();

        });
        const fr3 = Intl.DateTimeFormat("fr", { hour: "numeric", hour12: false });
        });
        expect(fr2.resolvedOptions().hourCycle).toBe("h12");
    });
    test("hour12", () => {
    });
        expect(en.resolvedOptions().numberingSystem).toBe("latn");
    });

        expect(ja2.resolvedOptions().hour12).toBeTrue();
    test("locale only contains relevant extension keys", () => {
    test("minute", () => {

            expect(en.resolvedOptions().era).toBe(era);
        });
        });
            const en = new Intl.DateTimeFormat("en", { second: second });
        expect(ja1.resolvedOptions().hourCycle).toBe("h23");
        });
        const el = Intl.DateTimeFormat("el-u-nu-latn", { numberingSystem: "adlm" });

    });
        ["latn", "adlm"].forEach(numberingSystem => {


    test("weekday", () => {
        const en3 = Intl.DateTimeFormat("en-u-co-case-nu-latn");


    test("numberingSystem option limited to known 'nu' values", () => {
    });
            const el = new Intl.DateTimeFormat("el", { timeZone: timeZone });
        expect(ja3.resolvedOptions().hourCycle).toBe("h23");
    test("dateStyle", () => {
            expect(el.resolvedOptions().numberingSystem).toBe(numberingSystem);

    test("hour", () => {
        expect(en1.resolvedOptions().hour12).toBeTrue();
        expect(fr1.resolvedOptions().hour12).toBeFalse();
        expect(el.resolvedOptions().calendar).toBe("gregory");
            expect(en.resolvedOptions().timeZone).toBe(timeZone);

        ["2-digit", "numeric"].forEach(day => {
    test("numberingSystem option overrides locale extension", () => {
        expect(en2.resolvedOptions().hour12).toBeTrue();
        ["narrow", "short", "long"].forEach(dayPeriod => {
    test("timeZone", () => {
            const en = new Intl.DateTimeFormat("en", { timeZone: timeZone });
        });
            expect(en.resolvedOptions().weekday).toBe(weekday);
    });
            const en = new Intl.DateTimeFormat("en", { year: year });
    });
        expect(el.resolvedOptions().timeZone).toBe("UTC");
            expect(en.resolvedOptions().minute).toBe(minute);
    test("timeStyle", () => {
        ["2-digit", "numeric", "narrow", "short", "long"].forEach(month => {
    });
        const el = Intl.DateTimeFormat("el-u-ca-gregory", { calendar: "gregory" });
    });

        const en = new Intl.DateTimeFormat("en", { timeZone: "America/New_York" });
        const en = Intl.DateTimeFormat("en-u-nu-latn");
        expect(el.resolvedOptions().numberingSystem).toBe("adlm");

            expect(en.resolvedOptions().timeZoneName).toBe(timeZoneName);
        expect(en.resolvedOptions().timeStyle).toBeUndefined();
            const en = new Intl.DateTimeFormat("en", { era: era });
            expect(en.resolvedOptions().second).toBe(second);
    test("calendar may be set by option", () => {
        const en2 = Intl.DateTimeFormat("en-u-nu-latn");
        });
        expect(ja1.resolvedOptions().hour12).toBeFalse();
            const en = Intl.DateTimeFormat("en", { numberingSystem: numberingSystem });
        const fr1 = Intl.DateTimeFormat("fr", { hour: "numeric" });
describe("correct behavior", () => {
        expect(en1.resolvedOptions().hourCycle).toBe("h12");
        });

            });
    test("second", () => {
        expect(en3.resolvedOptions().hourCycle).toBe("h23");
            const el = new Intl.DateTimeFormat("el", { timeStyle: style });
            expect(en.resolvedOptions().fractionalSecondDigits).toBe(fractionalSecondDigits);
        expect(en.resolvedOptions().timeZone).toBe("America/New_York");
        const ja1 = Intl.DateTimeFormat("ja", { hour: "numeric" });

    });
        expect(ja2.resolvedOptions().hourCycle).toBe("h11");
        });
        });
        ["2-digit", "numeric"].forEach(minute => {

        const en = Intl.DateTimeFormat("en", { calendar: "gregory" });
    test("era", () => {
        const ja3 = Intl.DateTimeFormat("ja", { hour: "numeric", hour12: false });

                fractionalSecondDigits: fractionalSecondDigits,

        const en1 = Intl.DateTimeFormat("en", { hour: "numeric" });
            const en = new Intl.DateTimeFormat("en", {
    test("calendar may be set by locale extension", () => {
        const en = Intl.DateTimeFormat("en", { numberingSystem: "latn" });
    test("calendar option overrides locale extension", () => {
        });
        });
    });

        ["full", "long", "medium", "short"].forEach(style => {
            const en = new Intl.DateTimeFormat("en", { timeZoneName: timeZoneName });


        const el = Intl.DateTimeFormat("el-u-ca-gregory");
        ["short", "long", "shortOffset", "longOffset", "shortGeneric", "longGeneric"].forEach(timeZoneName => {
        });
    test("length is 0", () => {
    });
        const en = Intl.DateTimeFormat("en-u-ca-gregory");
    });

        const en = new Intl.DateTimeFormat("en");

        const ja2 = Intl.DateTimeFormat("ja", { hour: "numeric", hour12: true });
        expect(en3.resolvedOptions().hour12).toBeFalse();
        const el = new Intl.DateTimeFormat("el", { timeZone: "UTC" });
    test("calendar option limited to known 'ca' values", () => {
        [1, 2, 3].forEach(fractionalSecondDigits => {

    });

            const en = Intl.DateTimeFormat("en", { calendar: calendar });
            const el = Intl.DateTimeFormat("el", { numberingSystem: numberingSystem });
        ["2-digit", "numeric"].forEach(second => {
        });

        expect(en1.resolvedOptions().locale).toBe("en");
    });
    test("month", () => {

    test("fractionalSecondDigits", () => {
        ["latn", "adlm"].forEach(numberingSystem => {
            expect(en.resolvedOptions().numberingSystem).toBe("latn");
            expect(en.resolvedOptions().hour).toBe(hour);
        expect(fr3.resolvedOptions().hour12).toBeFalse();
        expect(en3.resolvedOptions().locale).toBe("en-u-nu-latn");
    test("numberingSystem may be set by locale extension", () => {
    });
        ["2-digit", "numeric"].forEach(year => {
            expect(en.resolvedOptions().numberingSystem).toBe("latn");
            expect(en.resolvedOptions().calendar).toBe("gregory");

        expect(fr1.resolvedOptions().hourCycle).toBe("h23");

        });
    test("timeZoneName", () => {
    });

        expect(el.resolvedOptions().calendar).toBe("gregory");
        expect(el.resolvedOptions().numberingSystem).toBe("latn");
    });
        const el = Intl.DateTimeFormat("el-u-nu-latn");
        ["narrow", "short", "long"].forEach(weekday => {
        ["2-digit", "numeric"].forEach(hour => {

        const en2 = Intl.DateTimeFormat("en", { hour: "numeric", hour12: true });
    });
        expect(en.resolvedOptions().dateStyle).toBeUndefined();



        expect(Intl.DateTimeFormat.prototype.resolvedOptions).toHaveLength(0);
        expect(en.resolvedOptions().calendar).toBe("gregory");
            expect(en.resolvedOptions().day).toBe(day);
        expect(en2.resolvedOptions().hourCycle).toBe("h12");
        });
            expect(en.resolvedOptions().year).toBe(year);
        const en1 = Intl.DateTimeFormat("en-u-co-case");
            expect(el.resolvedOptions().numberingSystem).toBe(numberingSystem);
        const en3 = Intl.DateTimeFormat("en", { hour: "numeric", hour12: false });
        expect(fr3.resolvedOptions().hourCycle).toBe("h23");
        });
    });
        ["narrow", "short", "long"].forEach(era => {
        const el = Intl.DateTimeFormat("el", { numberingSystem: "latn" });
        });
            const en = new Intl.DateTimeFormat("en", { minute: minute });

            const en = new Intl.DateTimeFormat("en", { hour: hour });


    test("numberingSystem may be set by option", () => {

    test("dayPeriod", () => {

        const en = new Intl.DateTimeFormat("en");
            const el = Intl.DateTimeFormat(`el-u-nu-${numberingSystem}`);
            expect(en.resolvedOptions().month).toBe(month);
        const fr2 = Intl.DateTimeFormat("fr", { hour: "numeric", hour12: true });
        expect(en.resolvedOptions().numberingSystem).toBe("latn");
    test("year", () => {
            expect(el.resolvedOptions().timeStyle).toBe(style);
            const el = new Intl.DateTimeFormat("el", { dateStyle: style });
        expect(el.resolvedOptions().calendar).toBe("gregory");
    test("day", () => {

            const en = new Intl.DateTimeFormat("en", { weekday: weekday });
        const el = Intl.DateTimeFormat("el", { calendar: "gregory" });
    });

        expect(ja3.resolvedOptions().hour12).toBeFalse();
        expect(en2.resolvedOptions().locale).toBe("en-u-nu-latn");
    });
    });

