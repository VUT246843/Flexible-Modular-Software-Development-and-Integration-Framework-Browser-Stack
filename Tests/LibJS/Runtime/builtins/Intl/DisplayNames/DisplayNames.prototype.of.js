
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option currency");
            new Intl.DisplayNames("en", { type: "region" }).of("hello!");
            { calendar: "ethiopic", en: "Ethiopic Calendar", es419: "calendario etíope", zhHant: "衣索比亞曆" },
        expect(es419.of("AAA")).toBe("AAA");

            expect(en.of(d.calendar)).toBe(d.en);
            { dateTimeField: "weekOfYear", en: "wk", es419: "sem.", zhHant: "週" },
        expect(en.of("AAA")).toBe("AAA");
            { dateTimeField: "month", en: "mo", es419: "m", zhHant: "月" },
            { dateTimeField: "weekday", en: "day of the week", es419: "día de la semana", zhHant: "星期" },
        const data = [

            { dateTimeField: "month", en: "month", es419: "mes", zhHant: "月" },
        expect(en.of("AA")).toBe("AA");

        const en = new Intl.DisplayNames("en", { type: "dateTimeField", style: "long" });
            { dateTimeField: "timeZoneName", en: "zone", es419: "zona", zhHant: "時區" },
    test("option type region", () => {
            { calendar: "buddhist", en: "Buddhist Calendar", es419: "calendario budista", zhHant: "佛曆" },
            { dateTimeField: "day", en: "day", es419: "d", zhHant: "日" },
        const data = [
        expect(es419.of("USD")).toBe("USD");
            expect(zhHant.of(d.dateTimeField)).toBe(d.zhHant);
            { calendar: "islamic-civil", en: "Hijri Calendar (tabular, civil epoch)", es419: "calendario hijri tabular", zhHant: "伊斯蘭民用曆" },

        expect(es419.of("Latn")).toBe("latín");
        expect(en.of("USD")).toBe("US Dollar");
    });
        expect(() => {
            { dateTimeField: "dayPeriod", en: "AM/PM", es419: "a.m./p.m.", zhHant: "時段" },
            { calendar: "dangi", en: "Dangi Calendar", es419: "calendario dangi", zhHant: "檀紀曆" },
            languageDisplay: "standard",
            { dateTimeField: "second", en: "sec.", es419: "s", zhHant: "秒" },
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option region");
            { calendar: "japanese", en: "Japanese Calendar", es419: "calendario japonés", zhHant: "和曆" },
        // prettier-ignore

            { dateTimeField: "year", en: "yr.", es419: "a", zhHant: "年" },
        expect(() => {
        const es419 = new Intl.DisplayNames("es-419", { type: "dateTimeField", style: "long" });
        const zhHant = new Intl.DisplayNames("zh-Hant", {


        expect(es419.of("USD")).toBe("dólar estadounidense");
        const zhHant = new Intl.DisplayNames("zh-Hant", {
            { dateTimeField: "hour", en: "hr.", es419: "h", zhHant: "時" },
        expect(zhHant.of("US")).toBe("美國");

        // prettier-ignore
        const es419 = new Intl.DisplayNames("es-419", { type: "dateTimeField", style: "narrow" });
        data.forEach(d => {
        expect(Intl.DisplayNames.prototype.of).toHaveLength(1);
            expect(es419.of(d.dateTimeField)).toBe(d.es419);
        const zhHant = new Intl.DisplayNames(["zh-Hant"], { type: "currency", style: "narrow" });
            { calendar: "persian", en: "Persian Calendar", es419: "calendario persa", zhHant: "波斯曆" },



        data.forEach(d => {
    });
        expect(es419.of("AAA")).toBe("AAA");
    test("option type currency, style long", () => {
            { dateTimeField: "quarter", en: "qtr", es419: "trim.", zhHant: "季度" },
            { dateTimeField: "year", en: "year", es419: "año", zhHant: "年" },
            { calendar: "iso8601", en: "Gregorian Calendar (ISO 8601 Weeks)", es419: "calendario ISO-8601", zhHant: "ISO 8601 國際曆法" },
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option dateTimeField");
        });
        const data = [
            { dateTimeField: "weekOfYear", en: "wk.", es419: "sem.", zhHant: "週" },
            { dateTimeField: "timeZoneName", en: "time zone", es419: "zona horaria", zhHant: "時區" },
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option language");
            { calendar: "islamic-umalqura", en: "Hijri Calendar (Umm al-Qura)", es419: "calendario hijri Umm al-Qura", zhHant: "伊斯蘭曆（烏姆庫拉）" },
    });
            { calendar: "roc", en: "Minguo Calendar", es419: "calendario de la República de China", zhHant: "國曆" },
        const zhHant = new Intl.DisplayNames("zh-Hant", { type: "dateTimeField", style: "long" });

            { dateTimeField: "minute", en: "min.", es419: "min", zhHant: "分" },
            { calendar: "indian", en: "Indian National Calendar", es419: "calendario nacional hindú", zhHant: "印度國曆" },
        expect(en.of("USD")).toBe("$");
            new Intl.DisplayNames("en", { type: "dateTimeField" }).of("hello!");

            type: "language",
    test("option type language, display standard", () => {

            { dateTimeField: "minute", en: "minute", es419: "minuto", zhHant: "分鐘" },
            { locale: "en-US", en: "English (United States)", es419: "inglés (Estados Unidos)", zhHant: "英文（美國）" },

            { calendar: "coptic", en: "Coptic Calendar", es419: "calendario cóptico", zhHant: "科普特曆" },
        const zhHant = new Intl.DisplayNames("zh-Hant", { type: "calendar" });
    });
        const data = [
            { dateTimeField: "weekday", en: "day of wk.", es419: "día de sem.", zhHant: "星期" },
        });
        expect(zhHant.of("USD")).toBe("$");
            { dateTimeField: "era", en: "era", es419: "era", zhHant: "紀元" },
            { dateTimeField: "second", en: "sec", es419: "s", zhHant: "秒" },
    test("option type dateTimeField, style short", () => {

        const zhHant = new Intl.DisplayNames("zh-Hant", { type: "dateTimeField", style: "narrow" });
            { dateTimeField: "day", en: "day", es419: "d", zhHant: "日" },
        expect(() => {
        expect(en.of("AAA")).toBe("AAA");
        const en = new Intl.DisplayNames("en", { type: "currency", style: "short" });
        expect(zhHant.of("AAA")).toBe("AAA");
    });
        expect(zhHant.of("USD")).toBe("US$");

        const zhHant = new Intl.DisplayNames(["zh-Hant"], { type: "region" });
describe("errors", () => {
        const en = new Intl.DisplayNames("en", { type: "calendar" });
        expect(() => {
        data.forEach(d => {
            { locale: "sr-Cyrl-BA", en: "Serbian (Cyrillic, Bosnia & Herzegovina)", es419: "serbio (cirílico, Bosnia-Herzegovina)", zhHant: "塞爾維亞文（西里爾文字，波士尼亞與赫塞哥維納）" },
    });
            expect(zhHant.of(d.calendar)).toBe(d.zhHant);
        });
    });
        ];
            { calendar: "gregory", en: "Gregorian Calendar", es419: "calendario gregoriano", zhHant: "公曆" },
    test("option type calendar", () => {
        // prettier-ignore
        expect(en.of("US")).toBe("United States");
            expect(es419.of(d.locale)).toBe(d.es419);
            { dateTimeField: "hour", en: "hr", es419: "h", zhHant: "時" },
    });

        });
            { dateTimeField: "minute", en: "min", es419: "min", zhHant: "分" },
            type: "language",
        ];
        ];

            { dateTimeField: "era", en: "era", es419: "era", zhHant: "紀元" },
        const en = new Intl.DisplayNames("en", { type: "language", languageDisplay: "standard" });
        const en = new Intl.DisplayNames("en", { type: "currency", style: "narrow" });
    });
    test("invalid calendar", () => {
            expect(en.of(d.dateTimeField)).toBe(d.en);
    });

        data.forEach(d => {
        const es419 = new Intl.DisplayNames("es-419", {
        data.forEach(d => {
        const en = new Intl.DisplayNames("en", { type: "dateTimeField", style: "narrow" });
        const es419 = new Intl.DisplayNames("es-419", { type: "region" });
        ];
        expect(zhHant.of("USD")).toBe("美元");
        const en = new Intl.DisplayNames("en", { type: "currency", style: "long" });
    test("option type script", () => {
        expect(es419.of("AAA")).toBe("AAA");


        });
        expect(() => {
            { dateTimeField: "hour", en: "hour", es419: "hora", zhHant: "小時" },

            { locale: "sr-Cyrl", en: "Serbian (Cyrillic)", es419: "serbio (cirílico)", zhHant: "塞爾維亞文（西里爾文字）" },
        const data = [
        const en = new Intl.DisplayNames("en", { type: "region" });
            expect(zhHant.of(d.dateTimeField)).toBe(d.zhHant);
        const en = new Intl.DisplayNames("en", { type: "dateTimeField", style: "short" });
            { dateTimeField: "year", en: "yr", es419: "a", zhHant: "年" },
        expect(() => {

        expect(en.of("AAA")).toBe("AAA");
    });
    test("length is 1", () => {
        const es419 = new Intl.DisplayNames("es-419", { type: "currency", style: "narrow" });
            type: "language",
            { dateTimeField: "weekday", en: "day of wk.", es419: "día de sem.", zhHant: "星期" },
        });
            { locale: "sr", en: "Serbian", es419: "serbio", zhHant: "塞爾維亞文" },

            expect(zhHant.of(d.locale)).toBe(d.zhHant);
            expect(en.of(d.locale)).toBe(d.en);
        expect(() => {
        expect(es419.of("Aaaa")).toBe("Aaaa");
    });

        ];

        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option calendar");
            new Intl.DisplayNames("en", { type: "language" }).of("hello!");
            { dateTimeField: "quarter", en: "qtr.", es419: "trim.", zhHant: "季度" },
            { dateTimeField: "weekOfYear", en: "week", es419: "semana", zhHant: "週" },

        expect(zhHant.of("Aaaa")).toBe("Aaaa");
        expect(en.of("Latn")).toBe("Latin");
    });
            { locale: "sr-Cyrl-BA", en: "Serbian (Cyrillic, Bosnia & Herzegovina)", es419: "serbio (cirílico, Bosnia-Herzegovina)", zhHant: "塞爾維亞文（西里爾文字，波士尼亞與赫塞哥維納）" },
        const es419 = new Intl.DisplayNames("es-419", { type: "currency", style: "long" });
        });
            expect(es419.of(d.calendar)).toBe(d.es419);

        expect(zhHant.of("AAA")).toBe("AAA");
            { dateTimeField: "timeZoneName", en: "zone", es419: "zona", zhHant: "時區" },
    test("option type currency, style short", () => {
            expect(en.of(d.dateTimeField)).toBe(d.en);
            { calendar: "islamic", en: "Hijri Calendar", es419: "calendario hijri", zhHant: "伊斯蘭曆" },
        const zhHant = new Intl.DisplayNames(["zh-Hant"], { type: "currency", style: "short" });
    test("invalid region", () => {
        const zhHant = new Intl.DisplayNames("zh-Hant", { type: "dateTimeField", style: "short" });
        expect(zhHant.of("AAA")).toBe("AAA");
    test("option type dateTimeField, style long", () => {
            expect(es419.of(d.locale)).toBe(d.es419);
    test("invalid script", () => {

            new Intl.DisplayNames("en", { type: "script" }).of("hello!");
    });
            { dateTimeField: "second", en: "second", es419: "segundo", zhHant: "秒" },
        });
    });
            new Intl.DisplayNames("en", { type: "calendar" }).of("hello!");
        });

            expect(zhHant.of(d.locale)).toBe(d.zhHant);
        const es419 = new Intl.DisplayNames("es-419", { type: "calendar" });
        const es419 = new Intl.DisplayNames("es-419", { type: "script" });
        expect(es419.of("US")).toBe("Estados Unidos");
            { calendar: "chinese", en: "Chinese Calendar", es419: "calendario chino", zhHant: "農曆" },
            { locale: "en-GB", en: "English (United Kingdom)", es419: "inglés (Reino Unido)", zhHant: "英文（英國）" },

            languageDisplay: "dialect",
});
        const en = new Intl.DisplayNames("en", { type: "language", languageDisplay: "dialect" });
        const en = new Intl.DisplayNames("en", { type: "script" });
});

    test("invalid currency", () => {
            { dateTimeField: "quarter", en: "quarter", es419: "trimestre", zhHant: "季度" },
            { locale: "en", en: "English", es419: "inglés", zhHant: "英文" },


        ];
            { dateTimeField: "dayPeriod", en: "AM/PM", es419: "a.m./p.m.", zhHant: "時段" },
        });

        const zhHant = new Intl.DisplayNames(["zh-Hant"], { type: "script" });
        const zhHant = new Intl.DisplayNames(["zh-Hant"], { type: "currency", style: "long" });
            languageDisplay: "standard",
            { locale: "sr-Cyrl", en: "Serbian (Cyrillic)", es419: "serbio (cirílico)", zhHant: "塞爾維亞文（西里爾文字）" },

        data.forEach(d => {
            expect(en.of(d.dateTimeField)).toBe(d.en);
        const es419 = new Intl.DisplayNames("es-419", { type: "currency", style: "short" });
            { calendar: "ethioaa", en: "Ethiopic Amete Alem Calendar", es419: "calendario etíope Amete Alem", zhHant: "衣索比亞曆 (Amete Alem)" },
    test("invalid dateTimeField", () => {
            expect(zhHant.of(d.dateTimeField)).toBe(d.zhHant);


        }).toThrowWithMessage(RangeError, "abc_def is not a valid value for option calendar");
            { calendar: "hebrew", en: "Hebrew Calendar", es419: "calendario hebreo", zhHant: "希伯來曆" },
describe("correct behavior", () => {

            expect(es419.of(d.dateTimeField)).toBe(d.es419);
            { locale: "sr", en: "Serbian", es419: "serbio", zhHant: "塞爾維亞文" },
    test("option type currency, style narrow", () => {
        expect(en.of("USD")).toBe("$");
        // prettier-ignore
            type: "language",
        const es419 = new Intl.DisplayNames("es-419", {
            new Intl.DisplayNames("en", { type: "currency" }).of("hello!");


            { locale: "en", en: "English", es419: "inglés", zhHant: "英文" },
        expect(es419.of("AA")).toBe("AA");
            expect(es419.of(d.dateTimeField)).toBe(d.es419);
        expect(en.of("Aaaa")).toBe("Aaaa");
    });
    test("option type dateTimeField, style narrow", () => {
            languageDisplay: "dialect",
        const data = [
        expect(zhHant.of("Latn")).toBe("拉丁字母");

        expect(zhHant.of("AA")).toBe("AA");
            { dateTimeField: "month", en: "mo.", es419: "m", zhHant: "月" },
            new Intl.DisplayNames("en", { type: "calendar" }).of("abc_def");
    test("invalid language", () => {
    });
    });
        // prettier-ignore

            { dateTimeField: "day", en: "day", es419: "día", zhHant: "日" },
            { dateTimeField: "era", en: "era", es419: "era", zhHant: "紀元" },
            { locale: "en-GB", en: "British English", es419: "inglés británico", zhHant: "英文（英國）" },
        const es419 = new Intl.DisplayNames("es-419", { type: "dateTimeField", style: "short" });
        // prettier-ignore
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option script");
    test("option type language, display dialect", () => {
            { locale: "en-US", en: "American English", es419: "inglés estadounidense", zhHant: "英文（美國）" },
            expect(en.of(d.locale)).toBe(d.en);
        expect(es419.of("USD")).toBe("$");
            { dateTimeField: "dayPeriod", en: "AM/PM", es419: "a.m./p.m.", zhHant: "時段" },
