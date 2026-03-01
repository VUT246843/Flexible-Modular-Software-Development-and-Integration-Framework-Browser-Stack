            { type: "decimal", value: "\u066b" },
        ]);
        expect(ar.formatToParts(0)).toEqual([
            { type: "group", value: "\u066c" },
            { type: "integer", value: "\u0661" },
            { type: "literal", value: "\u00a0" },
            { type: "fraction", value: "\u0660\u0660" },
            { type: "integer", value: "\u0664\u0665\u0666" },
            { type: "fraction", value: "\u0662\u0663" },
            { type: "literal", value: "\u200f" },
            { type: "literal", value: " " },
            unitDisplay: "narrow",
            { type: "fraction", value: "\u0663" },
        ]);
            { type: "currency", value: "US$" },
        expect(en.formatToParts(-0.01)).toEqual([
            { type: "literal", value: "\u061c" },

            { type: "literal", value: "\u061c" },
        expect(zh.formatToParts(-1)).toEqual([
            { type: "decimal", value: "." },
        ]);
            { type: "integer", value: "\u0661" },

        expect(en.formatToParts(1)).toEqual([
        ]);
            { type: "decimal", value: "." },
    test("NaN", () => {

            { type: "currency", value: "$" },
        ]);
    test("signDisplay=exceptZero", () => {
        expect(ar.formatToParts(-0)).toEqual([{ type: "integer", value: "\u0660" }]);
            { type: "literal", value: "\u061c" },
            { type: "decimal", value: "." },
            { type: "integer", value: "1" },
        ]);
            { type: "integer", value: "\u0661\u0662\u0663\u0664\u0665\u0666\u0667" },
            { type: "integer", value: "1" },
        expect(zh.formatToParts(0)).toEqual([
            { type: "minusSign", value: "-" },
        ]);
    });
            { type: "literal", value: "\u061c" },
            { type: "minusSign", value: "-" },
            { type: "fraction", value: "\u0662\u0663" },
        expect(en.formatToParts(1.23)).toEqual([
            { type: "fraction", value: "23" },
            { type: "literal", value: "\u061c" },
            signDisplay: "exceptZero",
    });
            currencySign: "accounting",
    });
            { type: "literal", value: "\u00a0" },
        const en = new Intl.NumberFormat("en", {
            { type: "decimal", value: "." },
            { type: "currency", value: "US$" },
            { type: "literal", value: "\u200f" },
            { type: "fraction", value: "2" },


            { type: "literal", value: "\u061c" },

        expect(en.formatToParts(12900000)).toEqual([
            { type: "fraction", value: "00" },
            { type: "literal", value: ")" },
            { type: "minusSign", value: "-" },
            { type: "integer", value: "\u0661\u0662\u0660" },
            { type: "decimal", value: "\u066b" },
            { type: "integer", value: "\u0661\u0662\u0663" },
            { type: "currency", value: "US$" },
            { type: "literal", value: "\u200f" },
            { type: "integer", value: "\u0661" },
            { type: "integer", value: "\u0660" },
        ]);
        expect(en.formatToParts(-1)).toEqual([
        ]);
            { type: "group", value: "\u00a0" },
    });
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { useGrouping: "auto" });
            { type: "percentSign", value: "\u066a" },
            { type: "integer", value: "1" },
            { type: "literal", value: "\u061c" },
            { type: "decimal", value: "." },
        const plPl = new Intl.NumberFormat("pl-PL", { useGrouping: "min2" });
            { type: "literal", value: "\u061c" },
            { type: "group", value: "," },
            { type: "fraction", value: "\u0662\u0663" },
        });
            { type: "currency", value: "$" },
            { type: "decimal", value: "." },
            currency: "USD",
        const zh = new Intl.NumberFormat("zh-Hant-u-nu-hanidec", {
    test("unitDisplay=long", () => {
            minimumSignificantDigits: 4,
        expect(ar.formatToParts(-0.0)).toEqual([
            { type: "integer", value: "\u0661" },
        expect(en.formatToParts(-Infinity)).toEqual([
            { type: "percentSign", value: "%" },
        expect(en.formatToParts(-0.0)).toEqual([
        const en = new Intl.NumberFormat("en", { style: "percent", signDisplay: "auto" });
        expect(ar.formatToParts(1)).toEqual([
            { type: "literal", value: "\u00a0" },
            { type: "decimal", value: "." },
            { type: "fraction", value: "2" },
            { type: "literal", value: "\u00a0" },
            { type: "integer", value: "一" },
            { type: "literal", value: " " },
            { type: "minusSign", value: "-" },
        expect(ar.formatToParts(1.2)).toEqual([
        expect(en.formatToParts(-0)).toEqual([
            { type: "integer", value: "\u0661" },
        expect(en.formatToParts(1)).toEqual([
        expect(en.formatToParts(-1)).toEqual([
            { type: "integer", value: "0" },
    });
            { type: "literal", value: "\u00a0" },
    });
            { type: "exponentMinusSign", value: "-" },
            { type: "integer", value: "345" },
            { type: "decimal", value: "." },
        expect(en.formatToParts(-0)).toEqual([
            { type: "currency", value: "US$" },
            { type: "fraction", value: "\u0660\u0660" },
            { type: "literal", value: "\u00a0" },
            { type: "unit", value: "gigabits" },
            { type: "percentSign", value: "%" },
            style: "currency",
            style: "unit",
        expect(en.formatToParts(1)).toEqual([
            { type: "integer", value: "1" },
            { type: "minusSign", value: "-" },
        ]);
            { type: "integer", value: "1" },
            { type: "literal", value: "\u061c" },
        ]);
            style: "unit",
        });
            { type: "literal", value: " " },
        ]);
            { type: "literal", value: " " },
            { type: "currency", value: "US$" },
        expect(ar.formatToParts(123)).toEqual([{ type: "integer", value: "\u0661\u0662\u0663" }]);
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { signDisplay: "always" });
            { type: "literal", value: "\u00a0" },

        ]);
            { type: "integer", value: "1" },
            signDisplay: "never",
            { type: "group", value: "," },
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        const zh = new Intl.NumberFormat("zh-Hant-u-nu-hanidec", {
describe("style=percent", () => {
    });
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
            { type: "decimal", value: "\u066b" },
            { type: "decimal", value: "." },
            { type: "minusSign", value: "-" },
            { type: "integer", value: "〇" },
            currency: "USD",
            { type: "integer", value: "1" },


        expect(ar.formatToParts(-0)).toEqual([
            { type: "decimal", value: "." },
            { type: "minusSign", value: "-" },
            { type: "integer", value: "\u0661" },
        });
            { type: "decimal", value: "." },

            { type: "fraction", value: "\u0662" },
        ]);

            { type: "currency", value: "$" },
            { type: "exponentSeparator", value: "\u0623\u0633" },
            { type: "minusSign", value: "-" },
        ]);
        expect(en.formatToParts(-0)).toEqual([
            unitDisplay: "narrow",
        ]);
        ]);
            { type: "literal", value: " " },
            { type: "literal", value: "\u061c" },
            { type: "integer", value: "一" },
        expect(en.formatToParts(1200)).toEqual([
            { type: "currency", value: "$" },
            { type: "decimal", value: "\u066b" },
        ]);

            { type: "literal", value: ")" },
            { type: "currency", value: "US$" },
            { type: "integer", value: "1" },
        const en = new Intl.NumberFormat("en", { style: "percent", minimumFractionDigits: 2 });
        const en = new Intl.NumberFormat("en");
            { type: "percentSign", value: "\u066a" },
            { type: "decimal", value: "\u066b" },
            { type: "minusSign", value: "-" },
    });
            signDisplay: "always",
            { type: "currency", value: "US dollars" },
        });
        expect(ar.formatToParts(0.0)).toEqual([
        ]);
        const en = new Intl.NumberFormat("en", { style: "percent", signDisplay: "never" });
        ]);
        expect(ar.formatToParts(0.12)).toEqual([
        });
            { type: "fraction", value: "23" },
            { type: "decimal", value: "." },
            { type: "literal", value: "\u061c" },
        expect(ar.formatToParts(0.12)).toEqual([
            { type: "integer", value: "一" },
            style: "unit",
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {

            { type: "decimal", value: "." },
        ]);
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.NumberFormat");
            { type: "integer", value: "1" },
        ]);
        expect(ar.formatToParts(1)).toEqual([
        expect(en.formatToParts(1)).toEqual([
        expect(ja.formatToParts(1.2)).toEqual([
            { type: "integer", value: "\u0660" },
        expect(en.formatToParts(1234567n)).toEqual([
        ]);
    });
        ]);
            { type: "fraction", value: "\u0660\u0660" },
            { type: "integer", value: "1" },
        expect(en.formatToParts(1234)).toEqual([
            { type: "literal", value: "\u00a0" },
        expect(en.formatToParts(NaN)).toEqual([{ type: "nan", value: "NaN" }]);
            { type: "literal", value: "\u200f" },
            { type: "decimal", value: "\u066b" },
            currencyDisplay: "narrowSymbol",
            { type: "integer", value: "\u0660" },
        expect(ar.formatToParts(0.0)).toEqual([
        ]);
            signDisplay: "auto",
        ]);
        });
        const en2 = new Intl.NumberFormat("en", {
            { type: "literal", value: "\u061c" },

            { type: "integer", value: "0" },
});
        const en = new Intl.NumberFormat("en", {
            { type: "literal", value: "\u061c" },
            { type: "literal", value: ")" },
        expect(ar.formatToParts(-1)).toEqual([
            { type: "fraction", value: "\u0662" },
        expect(ar.formatToParts(1234561n)).toEqual([
            { type: "integer", value: "\u0662\u0663\u0664" },
        ]);
            { type: "literal", value: "\u200f" },
            { type: "percentSign", value: "%" },
            { type: "literal", value: "\u00a0" },

            { type: "integer", value: "456" },
    });
            { type: "integer", value: "\u0660" },
            { type: "decimal", value: "." },
            { type: "group", value: "\u066c" },
            { type: "currency", value: "US$" },
    });
        ]);
            { type: "integer", value: "1" },
        ]);
            style: "unit",
        expect(ar.formatToParts(1)).toEqual([
            { type: "integer", value: "345" },
        const en = new Intl.NumberFormat("en", { signDisplay: "auto" });
        ]);
        expect(zh.formatToParts(-1)).toEqual([
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
            { type: "currency", value: "US$" },
            { type: "integer", value: "\u0661" },
            { type: "plusSign", value: "+" },
            { type: "integer", value: "1" },
            { type: "fraction", value: "\u0660\u0660" },
        ]);
        });
        expect(ar.formatToParts(1)).toEqual([
            { type: "literal", value: " " },
        });
        expect(en.formatToParts(-0.0)).toEqual([
            { type: "integer", value: "1" },
    test("signDisplay=auto", () => {
        ]);
            { type: "literal", value: "\u061c" },
            { type: "integer", value: "\u0661" },
            { type: "group", value: "," },

            { type: "literal", value: " " },
        ]);
            { type: "unit", value: "km/h" },
            { type: "integer", value: "0" },
            { type: "currency", value: "US$" },
        ]);
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { useGrouping: false });
        ]);
        });
            { type: "decimal", value: "." },
        const en = new Intl.NumberFormat("en", { useGrouping: "auto" });
            { type: "unit", value: "km/h" },
            { type: "literal", value: "\u200f" },
            notation: "compact",
            { type: "literal", value: "\u00a0" },
        expect(ar.formatToParts(0)).toEqual([{ type: "integer", value: "\u0660" }]);
            { type: "integer", value: "0" },
            signDisplay: "auto",
        expect(ar.formatToParts(12900000)).toEqual([
    test("useGrouping=false", () => {
            { type: "percentSign", value: "\u066a" },

        ]);
            unitDisplay: "short",
            style: "currency",
            { type: "decimal", value: "." },
            { type: "integer", value: "12" },
            { type: "literal", value: " " },
        const ar = new Intl.NumberFormat("ar-u-nu-arab");
        expect(en.formatToParts(0.0)).toEqual([
            { type: "literal", value: "\u200f" },
            { type: "fraction", value: "2" },
            { type: "percentSign", value: "\u066a" },
        expect(en.formatToParts(undefined)).toEqual([{ type: "nan", value: "NaN" }]);
            { type: "decimal", value: "." },
            currencyDisplay: "code",
            { type: "literal", value: "\u200f" },
            { type: "integer", value: "1" },
            { type: "literal", value: "\u061c" },
            { type: "integer", value: "1" },
    });
        expect(zh.formatToParts(1)).toEqual([

        expect(en.formatToParts(-0.01)).toEqual([
        expect(ar.formatToParts(0.01)).toEqual([
        ]);
            style: "unit",
        });
            { type: "decimal", value: "." },
            { type: "literal", value: " " },
        ]);
            { type: "literal", value: "\u061c" },
            { type: "literal", value: "\u061c" },
            { type: "decimal", value: "." },
            { type: "fraction", value: "2" },
            style: "currency",
            { type: "literal", value: "\u061c" },
            { type: "fraction", value: "\u0664\u0665" },
            { type: "decimal", value: "\u066b" },
            { type: "percentSign", value: "\u066a" },

            { type: "currency", value: "US$" },
            { type: "literal", value: " " },
        expect(en.formatToParts(-1)).toEqual([
        ]);
        ]);
            { type: "integer", value: "〇" },
        ]);
            { type: "literal", value: "\u061c" },
        expect(enIn.formatToParts(123456)).toEqual([{ type: "integer", value: "123456" }]);
        expect(ar.formatToParts(12.3)).toEqual([
            { type: "decimal", value: "." },
    test("notation=compact, compactDisplay=short", () => {
            { type: "decimal", value: "\u066b" },
            currencyDisplay: "name",
            { type: "currency", value: "US$" },
            { type: "integer", value: "1" },

            { type: "group", value: "," },
            { type: "fraction", value: "00" },
            unit: "kilometer-per-hour",
            minimumFractionDigits: 2,
            { type: "group", value: "\u00a0" },
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(ja.formatToParts(1)).toEqual([
            { type: "integer", value: "0" },
    test("signDisplay=never", () => {
            { type: "integer", value: "1" },
        expect(en2.formatToParts(1)).toEqual([
            { type: "fraction", value: "〇〇" },
            { type: "unit", value: "قدم" },
            { type: "minusSign", value: "-" },
            { type: "literal", value: "\u061c" },
            currency: "USD",
        const en = new Intl.NumberFormat("en", { signDisplay: "never" });
        });
            { type: "fraction", value: "234" },
        });
        const zh = new Intl.NumberFormat("zh-Hant-u-nu-hanidec", {
            { type: "integer", value: "456" },
            signDisplay: "exceptZero",
        const en = new Intl.NumberFormat("en");
        ]);
        expect(en.formatToParts(-0.0)).toEqual([
            { type: "integer", value: "\u0661" },
            { type: "group", value: "," },
        expect(en.formatToParts(12345)).toEqual([
        expect(en2.formatToParts(1.2)).toEqual([
            { type: "integer", value: "0" },
            { type: "currency", value: "$" },
        expect(() => {
            style: "currency",
            { type: "integer", value: "1" },
    });
            { type: "literal", value: "\u200f" },
        ]);
            { type: "integer", value: "1" },
            { type: "decimal", value: "." },
            { type: "plusSign", value: "+" },
            { type: "integer", value: "1" },
        expect(zh.formatToParts(-0)).toEqual([
            { type: "decimal", value: "." },
            { type: "literal", value: "(" },
            { type: "compact", value: "مليون" },
            { type: "literal", value: " " },
            { type: "literal", value: "\u00a0" },
            { type: "decimal", value: "\u066b" },
            signDisplay: "never",
            { type: "fraction", value: "\u0660\u0660" },
            { type: "exponentSeparator", value: "\u0623\u0633" },
        ]);
            { type: "fraction", value: "\u0660\u0660" },
        ]);
            { type: "currency", value: "$" },
        });
            { type: "literal", value: "\u00a0" },
            { type: "fraction", value: "\u0660\u0660" },
            { type: "literal", value: "\u061c" },
        });
            { type: "literal", value: "\u061c" },
        });
        expect(ar.formatToParts(1)).toEqual([

        ]);
            { type: "plusSign", value: "+" },
            { type: "fraction", value: "00" },

        expect(en.formatToParts(0.0)).toEqual([
});
            { type: "percentSign", value: "%" },
        ]);
            { type: "minusSign", value: "-" },
            style: "currency",
        const plPl = new Intl.NumberFormat("pl-PL", { useGrouping: "always" });

            { type: "integer", value: "1" },
            { type: "literal", value: "(" },
        expect(en.formatToParts(123456n)).toEqual([

            { type: "exponentSeparator", value: "\u0623\u0633" },
        });
            { type: "integer", value: "1" },
            style: "percent",
            { type: "compact", value: "K" },
        ]);
        const en = new Intl.NumberFormat("en", {
            { type: "integer", value: "1" },
    test("signDisplay=always", () => {
            { type: "exponentSeparator", value: "E" },
        expect(ar.formatToParts(123456)).toEqual([{ type: "integer", value: "\u0661\u0662\u0663\u0664\u0665\u0666" }]);
        const en = new Intl.NumberFormat("en", {
            currency: "USD",
            { type: "percentSign", value: "%" },
        expect(ja.formatToParts(1)).toEqual([
            { type: "literal", value: "\u00a0" },

        ]);
            { type: "unit", value: "قدم" },
            { type: "fraction", value: "00" },
            { type: "integer", value: "\u0661" },
            { type: "unit", value: "kilometers per hour" },
        expect(zh.formatToParts(-0)).toEqual([
        expect(zh.formatToParts(1)).toEqual([
        ]);
        expect(ar.formatToParts(1)).toEqual([
            { type: "integer", value: "1" },
            { type: "fraction", value: "〇〇" },
            { type: "fraction", value: "\u0662\u0663" },
            { type: "exponentInteger", value: "\u0663" },
            { type: "percentSign", value: "%" },
            { type: "decimal", value: "\u066b" },
            { type: "integer", value: "1" },
        expect(en.formatToParts(0.12)).toEqual([
        ]);
    });
            { type: "currency", value: "$" },
        ]);
        expect(enIn.formatToParts(1234567)).toEqual([
    });
    test("Infinity", () => {
            unitDisplay: "short",
            { type: "minusSign", value: "-" },
            { type: "integer", value: "1" },
            { type: "plusSign", value: "+" },

        ]);
        expect(ar.formatToParts(0.0)).toEqual([
            { type: "integer", value: "\u0661\u0662\u0663" },
            currency: "USD",
        expect(plPl.formatToParts(12345)).toEqual([
            { type: "exponentInteger", value: "\u0663" },
            { type: "literal", value: ")" },
        expect(ar.formatToParts(1)).toEqual([{ type: "unit", value: "قدم" }]);
            { type: "currency", value: "US$" },
        expect(en.formatToParts(1)).toEqual([
            { type: "percentSign", value: "%" },
        expect(zh.formatToParts(-0)).toEqual([
            { type: "integer", value: "\u0661" },
            { type: "minusSign", value: "-" },
            { type: "currency", value: "$" },
            { type: "literal", value: "\u200f" },
            { type: "currency", value: "US$" },
    test("notation=engineering", () => {
    });
        });
        ]);
            { type: "integer", value: "1" },
    test("signDisplay=negative", () => {
            { type: "integer", value: "0" },
            { type: "integer", value: "一" },
        expect(en.formatToParts(-0.01)).toEqual([
            unitDisplay: "narrow",
            { type: "currency", value: "$" },
            { type: "integer", value: "1" },
            { type: "literal", value: "\u00a0" },
            { type: "percentSign", value: "\u066a" },
            { type: "literal", value: "\u200f" },
        expect(en1.formatToParts(1)).toEqual([
    });
            { type: "decimal", value: "." },
            { type: "currency", value: "USD" },
            { type: "infinity", value: "∞" },
            { type: "integer", value: "1" },
        expect(en.formatToParts(123456)).toEqual([
        expect(ar.formatToParts(undefined)).toEqual([{ type: "nan", value: "ليس رقمًا" }]);
            { type: "literal", value: "\u061c" },
            { type: "minusSign", value: "-" },
describe("special values", () => {

        ]);
            { type: "integer", value: "\u0661" },
            { type: "percentSign", value: "%" },
        expect(en.formatToParts(1)).toEqual([
            { type: "decimal", value: "\u066b" },
            { type: "fraction", value: "00" },

            { type: "literal", value: "\u061c" },
            { type: "literal", value: "\u00a0" },
        expect(en.formatToParts(0)).toEqual([
            { type: "currency", value: "دولار أمريكي" },
            { type: "literal", value: "(" },
            { type: "currency", value: "US$" },
            { type: "decimal", value: "." },
        expect(zh.formatToParts(1)).toEqual([
            { type: "integer", value: "\u0661" },
        expect(ar.formatToParts(0)).toEqual([
            { type: "percentSign", value: "%" },
            { type: "currency", value: "$" },
        ]);
            currency: "USD",
            { type: "integer", value: "\u0661" },
            { type: "currency", value: "USD" },
            { type: "plusSign", value: "+" },
        expect(ar.formatToParts(1.2345)).toEqual([
        ]);
            { type: "exponentInteger", value: "1" },
        ]);
        ]);
            signDisplay: "never",
        expect(en1.formatToParts(1)).toEqual([
    });
            { type: "exponentMinusSign", value: "-" },
            { type: "currency", value: "US$" },
        });
            style: "percent",
        ]);


            signDisplay: "negative",
            { type: "percentSign", value: "%" },
            { type: "literal", value: "\u00a0" },
            { type: "fraction", value: "\u0660\u0660" },
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
            { type: "integer", value: "1" },
            { type: "integer", value: "12" },
        expect(en.formatToParts(1200)).toEqual([
        expect(en.formatToParts(12.3)).toEqual([
        expect(en.formatToParts(0.0)).toEqual([
            { type: "integer", value: "23" },
            { type: "fraction", value: "00" },
        ]);
            { type: "fraction", value: "3" },
        ]);
            { type: "currency", value: "US$" },

});
            { type: "integer", value: "\u0662\u0663\u0664" },
        expect(ar.formatToParts(-0)).toEqual([
            { type: "literal", value: " " },
            { type: "fraction", value: "〇〇" },
            { type: "literal", value: " " },
            { type: "decimal", value: "." },
            { type: "plusSign", value: "+" },
        expect(en.formatToParts(0.12)).toEqual([
        expect(ar.formatToParts(1234)).toEqual([
        });
        expect(en.formatToParts(123456)).toEqual([{ type: "integer", value: "123456" }]);
            { type: "plusSign", value: "+" },
            { type: "minusSign", value: "-" },
        ]);

            { type: "exponentSeparator", value: "E" },
            { type: "integer", value: "456" },
            { type: "compact", value: "M" },
    test("signDisplay=never", () => {
        const en = new Intl.NumberFormat("en", {
        ]);
        ]);
        expect(en.formatToParts(1234)).toEqual([
            { type: "integer", value: "234" },
            { type: "fraction", value: "00" },
            { type: "unit", value: "قدم" },
            { type: "integer", value: "\u0660" },
            { type: "fraction", value: "\u0660\u0660" },

        expect(en.formatToParts(0)).toEqual([
            { type: "decimal", value: "." },
            { type: "integer", value: "12" },
        expect(ar.formatToParts(1)).toEqual([
    test("default", () => {
        ]);
            { type: "currency", value: "US$" },

        expect(en.formatToParts(-1)).toEqual([
            { type: "integer", value: "0" },
describe("style=unit", () => {
            { type: "literal", value: "\u061c" },
            { type: "integer", value: "\u0660" },
        expect(ar.formatToParts(123456n)).toEqual([{ type: "integer", value: "\u0661\u0662\u0663\u0664\u0665\u0666" }]);
    test("signDisplay=exceptZero", () => {
        expect(ja.formatToParts(1.2)).toEqual([

            { type: "integer", value: "\u0661\u0660\u0660" },
        ]);

    });
    test("useGrouping=min2", () => {
            style: "currency",
            { type: "currency", value: "US$" },
        ]);
    });
        ]);
        ]);
        ]);
        ]);

            currency: "USD",
            currency: "USD",
        ]);
            { type: "integer", value: "12" },
    });
            { type: "fraction", value: "00" },
        expect(ar.formatToParts(1)).toEqual([
            { type: "group", value: "\u066c" },
        ]);
        ]);
        ]);
            { type: "integer", value: "\u0661" },
        expect(ar.formatToParts(123456n)).toEqual([
            { type: "literal", value: "\u061c" },
        ]);
        expect(ar.formatToParts(-1)).toEqual([
            { type: "integer", value: "234" },
            style: "currency",
            { type: "decimal", value: "\u066b" },
            { type: "decimal", value: "\u066b" },
            { type: "plusSign", value: "+" },
        expect(en.formatToParts(0.01)).toEqual([
    });

            { type: "integer", value: "567" },
        ]);
        ]);
        });
            { type: "fraction", value: "\u0662" },
            { type: "fraction", value: "〇〇" },
    test("signDisplay=never", () => {
            compactDisplay: "long",
    });
            { type: "integer", value: "12" },
            { type: "decimal", value: "." },
            { type: "literal", value: "\u061c" },
            { type: "integer", value: "1" },
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
            { type: "integer", value: "〇" },
        ]);
        expect(zh.formatToParts(0)).toEqual([
            { type: "unit", value: "Gb" },
            { type: "literal", value: "\u061c" },
        ]);
        const en = new Intl.NumberFormat("en", { notation: "compact", compactDisplay: "long" });
            { type: "decimal", value: "\u066b" },
        expect(ar.formatToParts(-0.0)).toEqual([
        });
            { type: "percentSign", value: "%" },
            { type: "integer", value: "0" },
        ]);
        ]);
            { type: "integer", value: "1" },
            style: "currency",
        const enIn = new Intl.NumberFormat("en-IN", { useGrouping: "auto" });
            style: "currency",
            { type: "compact", value: "ألف" },
            currency: "USD",
            { type: "literal", value: "\u00a0" },
            { type: "integer", value: "0" },
            { type: "integer", value: "一" },
    test("currencyDisplay=code", () => {
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { notation: "scientific" });
            { type: "integer", value: "一" },
    });
            { type: "unit", value: "km/h" },
            currencyDisplay: "name",
            { type: "integer", value: "\u0661" },

        expect(ja.formatToParts(1)).toEqual([
            { type: "currency", value: "دولار أمريكي" },
            { type: "literal", value: "(" },
            style: "unit",
        ]);
    });
    });
            { type: "exponentSeparator", value: "E" },
        ]);
            { type: "unit", value: "km/h" },
            { type: "fraction", value: "00" },
            { type: "fraction", value: "\u0660\u0660" },
            style: "unit",
            currency: "USD",
            { type: "exponentSeparator", value: "E" },
            { type: "literal", value: "\u00a0" },
            { type: "literal", value: " " },
    test("unitDisplay=narrow", () => {
        expect(ar.formatToParts(123456)).toEqual([
            { type: "integer", value: "\u0660" },
            { type: "decimal", value: "." },
            { type: "group", value: "\u066c" },
        expect(ar.formatToParts(-0.01)).toEqual([
            { type: "integer", value: "\u0661" },
            signDisplay: "negative",
            currencySign: "accounting",
            { type: "decimal", value: "." },
        ]);
        ]);
            { type: "integer", value: "1" },
        });
            { type: "decimal", value: "\u066b" },
            { type: "integer", value: "\u0661" },
            { type: "literal", value: " " },
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { signDisplay: "exceptZero" });
        const en = new Intl.NumberFormat("en");
            { type: "minusSign", value: "-" },
        ]);
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { style: "percent", signDisplay: "auto" });
            { type: "integer", value: "\u0660" },
            style: "currency",
        const en = new Intl.NumberFormat("en", { signDisplay: "exceptZero" });
            { type: "decimal", value: "\u066b" },
            { type: "group", value: "\u066c" },
        const en = new Intl.NumberFormat("en", { style: "percent", signDisplay: "negative" });
            style: "currency",
            { type: "integer", value: "\u0661" },
            { type: "decimal", value: "." },
            { type: "plusSign", value: "+" },
            { type: "fraction", value: "45" },
        expect(enIn.formatToParts(123456)).toEqual([
            { type: "literal", value: "\u061c" },
            { type: "decimal", value: "." },
describe("style=decimal", () => {

        expect(en.formatToParts(1)).toEqual([{ type: "integer", value: "1" }]);
            { type: "decimal", value: "." },
            { type: "integer", value: "\u0661" },
            { type: "unit", value: "Gb" },
            { type: "integer", value: "\u0660" },
        expect(zh.formatToParts(1)).toEqual([
            { type: "literal", value: "\u00a0" },
        expect(en.formatToParts(-0)).toEqual([
        expect(ar.formatToParts(-1)).toEqual([
    test("unitDisplay=short", () => {
        const ja = new Intl.NumberFormat("ja", {
            { type: "integer", value: "\u0660" },
            signDisplay: "always",
            { type: "decimal", value: "." },
        expect(ar.formatToParts(1)).toEqual([{ type: "integer", value: "\u0661" }]);
            { type: "percentSign", value: "%" },
        ]);
        ]);
        expect(ar.formatToParts(NaN)).toEqual([{ type: "nan", value: "ليس رقمًا" }]);
        const en1 = new Intl.NumberFormat("en", {
        ]);
            { type: "integer", value: "一" },
        expect(zh.formatToParts(-1)).toEqual([
        expect(ar.formatToParts(1)).toEqual([
            { type: "group", value: "," },
            { type: "decimal", value: "." },
            { type: "integer", value: "1" },
            { type: "decimal", value: "." },
            { type: "literal", value: "\u00a0" },
            { type: "currency", value: "US$" },
            unit: "kilometer-per-hour",
            { type: "literal", value: "\u200f" },
            minimumSignificantDigits: 4,
        const zh = new Intl.NumberFormat("zh-Hant-u-nu-hanidec", {
            { type: "literal", value: "\u200f" },
        const en = new Intl.NumberFormat("en", { style: "percent", signDisplay: "always" });
            { type: "unit", value: "km/h" },
            { type: "percentSign", value: "\u066a" },
            { type: "literal", value: "\u00a0" },
        ]);
            { type: "integer", value: "1" },
            { type: "decimal", value: "\u066b" },
            { type: "integer", value: "\u0661" },
            { type: "decimal", value: "." },
        ]);
            unitDisplay: "narrow",
            { type: "decimal", value: "." },
    });
            { type: "percentSign", value: "\u066a" },
        expect(en.formatToParts(12900000)).toEqual([
            unit: "foot",
            { type: "decimal", value: "." },
        ]);
        expect(en.formatToParts(1.23)).toEqual([
        expect(ar.formatToParts(Infinity)).toEqual([{ type: "infinity", value: "∞" }]);

        const en = new Intl.NumberFormat("en", { useGrouping: false });

            { type: "integer", value: "0" },
            { type: "currency", value: "US$" },
            { type: "decimal", value: "\u066b" },
            { type: "fraction", value: "\u0660\u0660" },
        ]);
    });
});
        expect(en.formatToParts(1.2345)).toEqual([
            { type: "percentSign", value: "\u066a" },

        ]);
        expect(plPl.formatToParts(1234)).toEqual([
            { type: "integer", value: "1" },
            { type: "integer", value: "0" },
        ]);
            { type: "decimal", value: "\u066b" },
        const en = new Intl.NumberFormat("en", { useGrouping: "always" });
        ]);
            { type: "integer", value: "0" },
        expect(ar.formatToParts(1)).toEqual([{ type: "unit", value: "قدم" }]);
            { type: "literal", value: "\u00a0" },
        expect(en.formatToParts(1)).toEqual([
            { type: "fraction", value: "00" },
            { type: "currency", value: "US$" },
    test("called on non-NumberFormat object", () => {
            { type: "decimal", value: "\u066b" },
            { type: "fraction", value: "\u0662" },
            { type: "fraction", value: "2" },
        ]);

        ]);
            currencyDisplay: "code",
        expect(ar.formatToParts(1.23)).toEqual([
        });
        expect(en.formatToParts(1)).toEqual([
            { type: "percentSign", value: "%" },
});
            { type: "minusSign", value: "-" },
            currency: "USD",
            { type: "decimal", value: "\u066b" },
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { notation: "engineering" });
            signDisplay: "negative",
        const en = new Intl.NumberFormat("en", { signDisplay: "negative" });
            { type: "fraction", value: "〇〇" },
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        ]);
        ]);
            { type: "literal", value: "\u061c" },
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { signDisplay: "never" });
            { type: "fraction", value: "2" },
            style: "currency",
            { type: "exponentInteger", value: "1" },
        expect(en.formatToParts(-0.01)).toEqual([
            { type: "currency", value: "US$" },
        expect(ar.formatToParts(-0.01)).toEqual([
            { type: "plusSign", value: "+" },
            { type: "currency", value: "$" },
            signDisplay: "always",

            { type: "literal", value: "\u061c" },
        ]);
            { type: "plusSign", value: "+" },
            { type: "integer", value: "234" },
        expect(en.formatToParts(1234)).toEqual([{ type: "integer", value: "1234" }]);
            { type: "minusSign", value: "-" },
            { type: "decimal", value: "." },
            currency: "USD",
        expect(en2.formatToParts(1)).toEqual([
        ]);
            { type: "compact", value: "مليون" },
            { type: "group", value: "," },
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
describe("style=currency", () => {
            { type: "integer", value: "1" },
            { type: "integer", value: "一" },
        expect(en1.formatToParts(1.2)).toEqual([
        expect(ar.formatToParts(1)).toEqual([
            { type: "decimal", value: "\u066b" },
            { type: "integer", value: "1" },
            { type: "fraction", value: "\u0662" },
            currency: "USD",

            { type: "currency", value: "US$" },
            { type: "integer", value: "\u0661" },
            { type: "percentSign", value: "\u066a" },

            style: "currency",
        ]);
            { type: "currency", value: "US$" },
            { type: "decimal", value: "\u066b" },
            { type: "integer", value: "\u0661" },

        expect(ar.formatToParts(1200)).toEqual([
        ]);
            { type: "literal", value: "\u00a0" },
        ]);

        expect(enIn.formatToParts(1234567)).toEqual([{ type: "integer", value: "1234567" }]);
        expect(ar.formatToParts(1)).toEqual([{ type: "integer", value: "\u0661" }]);
        expect(ar.formatToParts(1)).toEqual([
    test("currencyDisplay=name", () => {
        expect(ar.formatToParts(1)).toEqual([{ type: "integer", value: "\u0661" }]);
        expect(ar.formatToParts(0)).toEqual([{ type: "integer", value: "\u0660" }]);
    });
        expect(ar.formatToParts(1234567)).toEqual([
        expect(ar.formatToParts(1)).toEqual([{ type: "unit", value: "قدم" }]);
            { type: "minusSign", value: "-" },
        expect(en.formatToParts(1.23)).toEqual([
            style: "unit",
            { type: "integer", value: "\u0661" },
            { type: "integer", value: "1" },
            { type: "minusSign", value: "-" },
            { type: "integer", value: "\u0660" },
            { type: "literal", value: " " },
            { type: "percentSign", value: "%" },
        expect(en.formatToParts(0)).toEqual([{ type: "integer", value: "0" }]);
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {

            { type: "percentSign", value: "\u066a" },
            { type: "unit", value: "kilometer per hour" },
        ]);
            style: "currency",
        ]);
        });
            { type: "fraction", value: "00" },
        ]);
        expect(en.formatToParts(1)).toEqual([
            { type: "unit", value: "Gb" },
        expect(ar.formatToParts(0)).toEqual([
            { type: "decimal", value: "\u066b" },
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
            { type: "currency", value: "US$" },
            { type: "integer", value: "\u0661" },
            { type: "unit", value: "キロメートル" },
            style: "currency",
        ]);
            { type: "integer", value: "\u0661" },
            { type: "minusSign", value: "-" },
            { type: "unit", value: "キロメートル" },
            { type: "fraction", value: "\u0660\u0660" },
            { type: "literal", value: "\u061c" },
            { type: "plusSign", value: "+" },
        ]);
            style: "currency",
            { type: "currency", value: "US$" },
            { type: "currency", value: "US$" },
            { type: "integer", value: "1" },
            { type: "integer", value: "一" },
            { type: "fraction", value: "2" },
            currencyDisplay: "narrowSymbol",
        expect(en.formatToParts(123456n)).toEqual([{ type: "integer", value: "123456" }]);
        expect(en.formatToParts(-0)).toEqual([{ type: "integer", value: "0" }]);
            { type: "literal", value: "\u200f" },
        ]);
        ]);
        expect(en.formatToParts(-0.01)).toEqual([
        expect(ar.formatToParts(-0)).toEqual([
            { type: "fraction", value: "2" },
            { type: "integer", value: "13" },
            { type: "decimal", value: "\u066b" },
            { type: "fraction", value: "00" },
            currency: "USD",
            { type: "exponentMinusSign", value: "-" },
            { type: "literal", value: " " },
        ]);
            { type: "literal", value: "\u061c" },
            { type: "integer", value: "一" },
            unit: "kilometer-per-hour",
            { type: "minusSign", value: "-" },
        ]);
        const en = new Intl.NumberFormat("en");
        });
        expect(en.formatToParts()).toEqual([{ type: "nan", value: "NaN" }]);
            currency: "USD",
            { type: "integer", value: "0" },
        const en = new Intl.NumberFormat("en", { useGrouping: false });
            { type: "percentSign", value: "%" },
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        const en1 = new Intl.NumberFormat("en", {
            { type: "plusSign", value: "+" },

            maximumSignificantDigits: 6,
            { type: "fraction", value: "\u0660\u0660" },
        ]);
            { type: "integer", value: "\u0661" },
        ]);
            { type: "integer", value: "123" },
            { type: "currency", value: "$" },
            { type: "plusSign", value: "+" },
            { type: "integer", value: "\u0661" },
            { type: "integer", value: "1" },
        ]);
            { type: "decimal", value: "." },
            style: "unit",
        });
        ]);
        expect(ar.formatToParts(-1)).toEqual([
            { type: "literal", value: "\u061c" },
            unitDisplay: "long",

        ]);
            { type: "minusSign", value: "-" },
            { type: "percentSign", value: "%" },
            { type: "decimal", value: "." },
        ]);
            { type: "decimal", value: "\u066b" },
        ]);
        const en = new Intl.NumberFormat("en", {
        ]);
            { type: "integer", value: "560" },
            { type: "percentSign", value: "\u066a" },

        expect(ar.formatToParts()).toEqual([{ type: "nan", value: "ليس رقمًا" }]);
            { type: "fraction", value: "00" },
            { type: "group", value: "," },
            { type: "fraction", value: "00" },
            { type: "decimal", value: "." },
            { type: "plusSign", value: "+" },
            { type: "currency", value: "US$" },
        expect(() => {
    });
        expect(en2.formatToParts(1)).toEqual([
        ]);
    test("default", () => {
        ]);
            { type: "integer", value: "1" },
        expect(ar.formatToParts(-1)).toEqual([
            { type: "integer", value: "567" },
        ]);
            { type: "integer", value: "\u0661" },
        ]);
        expect(ar.formatToParts(1.2)).toEqual([
            { type: "integer", value: "\u0661" },
        const en = new Intl.NumberFormat("en", { signDisplay: "always" });
        const ja = new Intl.NumberFormat("ja", {
            { type: "decimal", value: "\u066b" },

            currency: "USD",
        expect(en.formatToParts(0.01)).toEqual([
            currencySign: "accounting",
            { type: "currency", value: "US dollars" },
        expect(en.formatToParts(-0)).toEqual([
        ]);
            { type: "unit", value: "Gb" },
        });
    test("signDisplay=auto", () => {
            { type: "integer", value: "\u0661" },
            { type: "fraction", value: "\u0660\u0660" },
            currencyDisplay: "symbol",
            style: "currency",
            { type: "decimal", value: "\u066b" },
            unit: "gigabit",
            { type: "unit", value: "km/h" },
        ]);

            { type: "currency", value: "US$" },
            { type: "infinity", value: "∞" },
describe("errors", () => {
            { type: "integer", value: "1" },
        expect(en.formatToParts(1234567)).toEqual([
            { type: "decimal", value: "\u066b" },
        expect(en.formatToParts(0)).toEqual([{ type: "integer", value: "0" }]);
            { type: "integer", value: "\u0661" },
    test("signDisplay=exceptZero", () => {
            { type: "literal", value: "\u061c" },
        });

        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
            { type: "currency", value: "$" },
            { type: "percentSign", value: "\u066a" },
        expect(ar.formatToParts(1.23)).toEqual([
            { type: "integer", value: "\u0661" },
            { type: "fraction", value: "2" },
        expect(en.formatToParts(1234567)).toEqual([{ type: "integer", value: "1234567" }]);
    });

            { type: "fraction", value: "\u0660\u0660" },
            { type: "decimal", value: "." },
        ]);
            { type: "integer", value: "0" },
            { type: "literal", value: "\u061c" },
            { type: "literal", value: "\u200f" },
            { type: "integer", value: "\u0664\u0665\u0666" },
            { type: "integer", value: "1" },
            { type: "currency", value: "USD" },
            style: "currency",
            { type: "integer", value: "\u0661" },
            { type: "integer", value: "\u0661" },

        });
            { type: "integer", value: "120" },
            { type: "group", value: "," },
            { type: "exponentSeparator", value: "\u0623\u0633" },
            currency: "USD",
            { type: "minusSign", value: "-" },
        ]);
            { type: "fraction", value: "〇〇" },
            { type: "plusSign", value: "+" },
            { type: "integer", value: "1" },
            { type: "percentSign", value: "%" },
        expect(en.formatToParts(0.01)).toEqual([
        ]);
            { type: "decimal", value: "." },
            { type: "integer", value: "\u0661" },
        expect(ar.formatToParts(0.0)).toEqual([
        expect(en.formatToParts(-0)).toEqual([{ type: "integer", value: "0" }]);

            { type: "literal", value: " " },
        ]);
            { type: "fraction", value: "\u0660\u0660" },
            { type: "currency", value: "US$" },
            { type: "fraction", value: "23" },
        expect(en.formatToParts(-0.0)).toEqual([
        expect(ar.formatToParts(-0)).toEqual([{ type: "integer", value: "\u0660" }]);
            { type: "literal", value: " " },
        ]);
        expect(en1.formatToParts(1)).toEqual([
            style: "percent",
        expect(ar.formatToParts(-0.01)).toEqual([
            { type: "fraction", value: "00" },
        expect(ar.formatToParts(-Infinity)).toEqual([
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
            currency: "USD",
            { type: "fraction", value: "〇〇" },
            { type: "literal", value: "(" },
            { type: "fraction", value: "〇〇" },
    test("currencyDisplay=symbol", () => {
        expect(en.formatToParts(12.3)).toEqual([
            { type: "integer", value: "0" },
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
            { type: "fraction", value: "2" },
            { type: "minusSign", value: "-" },
            { type: "plusSign", value: "+" },
            { type: "fraction", value: "00" },
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
            { type: "integer", value: "1" },
        expect(en.formatToParts(-1)).toEqual([
        ]);
            { type: "literal", value: "\u061c" },
        ]);
    });
        ]);
            { type: "currency", value: "$" },
            { type: "compact", value: "million" },
            { type: "fraction", value: "〇〇" },
            { type: "decimal", value: "." },
        expect(en.formatToParts(1.23)).toEqual([
            style: "currency",
            { type: "exponentInteger", value: "\u0661" },
    test("called with value that cannot be converted to a number", () => {
            { type: "unit", value: "時速" },
            { type: "decimal", value: "." },
            { type: "literal", value: " " },
            { type: "integer", value: "\u0660" },
            { type: "fraction", value: "23" },
            { type: "literal", value: "\u200f" },
        });
            { type: "fraction", value: "\u0662\u0663" },
            { type: "percentSign", value: "\u066a" },
            { type: "fraction", value: "〇〇" },
            { type: "integer", value: "12" },
            { type: "integer", value: "100" },
            { type: "fraction", value: "〇〇" },
        ]);
            { type: "integer", value: "1" },
            { type: "integer", value: "\u0661" },
            { type: "percentSign", value: "\u066a" },
            style: "unit",
        ]);

        expect(ar.formatToParts(0.01)).toEqual([
            signDisplay: "exceptZero",
            { type: "fraction", value: "00" },
            { type: "minusSign", value: "-" },
            signDisplay: "exceptZero",
        ]);
            { type: "decimal", value: "." },
    test("signDisplay=always", () => {

        const en = new Intl.NumberFormat("en", {
            { type: "integer", value: "1" },
        expect(en.formatToParts(1.23)).toEqual([
        });
        expect(ar.formatToParts(-0.01)).toEqual([
            { type: "integer", value: "\u0661" },
            { type: "percentSign", value: "\u066a" },
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { useGrouping: false });

            { type: "exponentMinusSign", value: "-" },
            { type: "integer", value: "234" },
        ]);
        expect(zh.formatToParts(-1)).toEqual([
            { type: "integer", value: "\u0661\u0662" },
            { type: "integer", value: "1" },
            { type: "integer", value: "1" },
        ]);
            { type: "compact", value: "ألف" },
        expect(ar.formatToParts(-0)).toEqual([
            Intl.NumberFormat().formatToParts(Symbol.hasInstance);
            { type: "integer", value: "0" },
        ]);

            { type: "fraction", value: "2" },
            { type: "integer", value: "345" },
            { type: "integer", value: "1" },
            { type: "fraction", value: "〇〇" },
    });

            { type: "unit", value: "gigabit" },
            { type: "integer", value: "34" },
            { type: "decimal", value: "\u066b" },
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
            { type: "currency", value: "USD" },
            { type: "fraction", value: "23" },
            { type: "exponentInteger", value: "3" },
        });
        const ar = new Intl.NumberFormat("ar-u-nu-arab");
        expect(en.formatToParts(-0)).toEqual([
            { type: "minusSign", value: "-" },
        ]);
            { type: "integer", value: "\u0661\u0663" },
            { type: "minusSign", value: "-" },
            { type: "integer", value: "\u0660" },
            { type: "currency", value: "US$" },
        expect(ar.formatToParts(0)).toEqual([
        expect(zh.formatToParts(0)).toEqual([
            signDisplay: "never",
            { type: "group", value: "\u066c" },
            { type: "decimal", value: "." },
        expect(plPl.formatToParts(12345)).toEqual([
            { type: "percentSign", value: "\u066a" },
            unitDisplay: "short",
            { type: "currency", value: "$" },
        ]);
        expect(zh.formatToParts(1)).toEqual([
            { type: "literal", value: " " },
        ]);
            { type: "integer", value: "1" },
            { type: "integer", value: "〇" },
            { type: "integer", value: "\u0665\u0667\u0660" },
        });
        ]);
            { type: "currency", value: "US$" },
            { type: "plusSign", value: "+" },

            { type: "literal", value: "\u061c" },
        ]);
        expect(ar.formatToParts(-1)).toEqual([
        });
        ]);
            { type: "literal", value: "\u200f" },
            { type: "fraction", value: "\u0660\u0660" },
            currencySign: "accounting",
            { type: "integer", value: "\u0661" },
            { type: "integer", value: "13" },
            { type: "compact", value: "thousand" },
        expect(ar.formatToParts(-1)).toEqual([
        });
            { type: "currency", value: "$" },
        expect(en.formatToParts(1)).toEqual([
            { type: "fraction", value: "\u0660\u0660" },
            { type: "fraction", value: "\u0660\u0660" },

            { type: "literal", value: "\u200f" },
            { type: "exponentInteger", value: "\u0661" },
            { type: "plusSign", value: "+" },
        ]);
            { type: "literal", value: "\u200f" },
            unit: "gigabit",
            { type: "currency", value: "US$" },
            { type: "group", value: "\u00a0" },
        ]);
            { type: "minusSign", value: "-" },
        expect(en.formatToParts(0.01)).toEqual([
        ]);
    test("useGrouping=false", () => {
        ]);
            { type: "integer", value: "\u0660" },
            { type: "currency", value: "US$" },
            { type: "integer", value: "1" },
            maximumSignificantDigits: 6,
        ]);
        expect(ar.formatToParts(0.01)).toEqual([
        expect(ar.formatToParts(1234567n)).toEqual([
        ]);
        ]);
        expect(ar.formatToParts(12900000)).toEqual([
            { type: "decimal", value: "." },
        ]);
        expect(en.formatToParts(-1)).toEqual([
            { type: "percentSign", value: "%" },
            { type: "group", value: "\u066c" },
        ]);
        ]);
            { type: "literal", value: " " },
            { type: "fraction", value: "00" },
            { type: "minusSign", value: "-" },
            { type: "literal", value: "\u00a0" },
            { type: "decimal", value: "\u066b" },
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { signDisplay: "auto" });
            { type: "literal", value: "\u061c" },
            { type: "integer", value: "1" },
            { type: "literal", value: " " },
            { type: "decimal", value: "." },
        expect(en.formatToParts(1)).toEqual([{ type: "integer", value: "1" }]);
        expect(ar.formatToParts(12.3)).toEqual([
            signDisplay: "auto",
            { type: "group", value: "\u066c" },
            { type: "currency", value: "$" },

            { type: "group", value: "," },
            { type: "fraction", value: "〇〇" },
        ]);
            currency: "USD",
            { type: "integer", value: "0" },
            { type: "unit", value: "km/h" },
        ]);
            { type: "integer", value: "\u0661" },
            { type: "literal", value: "\u061c" },
            { type: "decimal", value: "." },
        ]);
            { type: "group", value: "," },
            { type: "integer", value: "\u0661" },
        ]);
        const en = new Intl.NumberFormat("en", {
        ]);
            { type: "integer", value: "234" },
        expect(ar.formatToParts(0.01)).toEqual([
        const zh = new Intl.NumberFormat("zh-Hant-u-nu-hanidec", {
            { type: "literal", value: "\u061c" },
        });
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
    test("signDisplay=negative", () => {
        ]);
            { type: "literal", value: "\u200f" },
            currencyDisplay: "symbol",
            style: "unit",
        expect(ar.formatToParts(0)).toEqual([
            { type: "literal", value: "\u061c" },
        expect(en.formatToParts(12345)).toEqual([
    });
            { type: "minusSign", value: "-" },
        ]);
            currency: "USD",
        });
            unit: "gigabit",
    test("useGrouping=always", () => {
            unit: "kilometer-per-hour",
        ]);
        expect(ar.formatToParts(0)).toEqual([{ type: "integer", value: "\u0660" }]);
            { type: "literal", value: ")" },
    test("currencyDisplay=narrowSymbol", () => {
        expect(ar.formatToParts(1.23)).toEqual([
            { type: "percentSign", value: "\u066a" },
            { type: "integer", value: "1" },
            { type: "integer", value: "1" },
        });
            { type: "integer", value: "\u0665\u0666\u0667" },
            { type: "fraction", value: "00" },
        expect(zh.formatToParts(0)).toEqual([
            Intl.NumberFormat.prototype.formatToParts(1);
    });
            { type: "integer", value: "〇" },
        expect(en.formatToParts(0)).toEqual([
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { signDisplay: "negative" });
            style: "percent",
        const en = new Intl.NumberFormat("en", {
        ]);
            style: "percent",
            { type: "fraction", value: "〇〇" },
        expect(en.formatToParts(Infinity)).toEqual([{ type: "infinity", value: "∞" }]);

            { type: "decimal", value: "\u066b" },
        expect(ar.formatToParts(1.23)).toEqual([
            { type: "decimal", value: "." },
            { type: "minusSign", value: "-" },
        expect(en.formatToParts(1234561n)).toEqual([
    test("notation=scientific", () => {
        const en2 = new Intl.NumberFormat("en", {
        expect(ar.formatToParts(-1)).toEqual([
        ]);
        ]);
            { type: "integer", value: "1" },
            { type: "integer", value: "\u0660" },

            { type: "fraction", value: "\u0660\u0660" },
        expect(ar.formatToParts(-0)).toEqual([

            { type: "decimal", value: "." },

            { type: "currency", value: "$" },

            { type: "literal", value: "\u00a0" },
            { type: "minusSign", value: "-" },
        expect(ar.formatToParts(1200)).toEqual([
            { type: "decimal", value: "." },
            { type: "integer", value: "\u0660" },
            { type: "literal", value: "(" },
        });
            { type: "fraction", value: "〇〇" },

            style: "currency",
        ]);
    test("signDisplay=always", () => {
            { type: "decimal", value: "\u066b" },
            { type: "integer", value: "\u0661" },
            { type: "decimal", value: "." },
        expect(en.formatToParts(0.0)).toEqual([
            { type: "decimal", value: "." },
            style: "currency",
        expect(ar.formatToParts(-0.01)).toEqual([
            { type: "fraction", value: "2" },
            { type: "integer", value: "\u0661" },
            { type: "decimal", value: "\u066b" },
        expect(ar.formatToParts(-0)).toEqual([
            { type: "integer", value: "123" },
        expect(en.formatToParts(-1)).toEqual([
            { type: "currency", value: "$" },
            { type: "exponentInteger", value: "3" },
});
            currencySign: "accounting",
        expect(ar.formatToParts(1)).toEqual([
            { type: "literal", value: "\u200f" },
            { type: "percentSign", value: "%" },
        });
        expect(en.formatToParts(1)).toEqual([
        expect(ar.formatToParts(-1)).toEqual([
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        ]);
            { type: "integer", value: "〇" },
        ]);
        expect(en.formatToParts(1)).toEqual([{ type: "integer", value: "1" }]);
        const en = new Intl.NumberFormat("en", { notation: "scientific" });
    test("significant digits", () => {
            { type: "currency", value: "$" },
            currency: "USD",
            { type: "integer", value: "1" },
            { type: "literal", value: " " },
        expect(en.formatToParts(1)).toEqual([
        ]);
describe("bigint", () => {
            { type: "literal", value: "\u200f" },
            style: "currency",
            { type: "fraction", value: "00" },
            { type: "decimal", value: "." },
    });

        expect(ar.formatToParts(-0.0)).toEqual([
        expect(en.formatToParts(-1)).toEqual([
    test("useGrouping=auto", () => {
    test("signDisplay=negative", () => {
            { type: "literal", value: "\u061c" },
            unitDisplay: "short",
        expect(en2.formatToParts(1.2)).toEqual([
        });
        const enIn = new Intl.NumberFormat("en-IN", { useGrouping: false });
        const en = new Intl.NumberFormat("en", { notation: "compact", compactDisplay: "short" });

            unitDisplay: "long",

        expect(en.formatToParts(0)).toEqual([
            { type: "integer", value: "\u0661\u0662\u0663" },
            { type: "minusSign", value: "-" },
            { type: "currency", value: "US$" },
        });
            { type: "fraction", value: "\u0662\u0663" },
        expect(en.formatToParts(-1)).toEqual([
            { type: "fraction", value: "\u0660\u0660" },
        ]);
            { type: "integer", value: "\u0661\u0663" },
        expect(en.formatToParts(-1)).toEqual([{ type: "integer", value: "1" }]);
            currency: "USD",
            signDisplay: "negative",
            unit: "kilometer-per-hour",
            { type: "plusSign", value: "+" },
        const ja = new Intl.NumberFormat("ja", {
            { type: "currency", value: "$" },
    });
            { type: "percentSign", value: "%" },
            { type: "plusSign", value: "+" },
    });
        expect(en1.formatToParts(1.2)).toEqual([
            { type: "integer", value: "〇" },
            { type: "fraction", value: "00" },
            { type: "currency", value: "US$" },
            { type: "group", value: "," },
            signDisplay: "always",
            { type: "literal", value: "\u200f" },
        ]);
        expect(zh.formatToParts(-1)).toEqual([
        const ar = new Intl.NumberFormat("ar-u-nu-arab");


            { type: "integer", value: "1" },
        ]);
            { type: "fraction", value: "23" },
});
            { type: "integer", value: "\u0661" },
        ]);
            { type: "currency", value: "US$" },
            { type: "literal", value: "\u00a0" },
            { type: "literal", value: " " },
        ]);
            { type: "unit", value: "km/h" },
        expect(ar.formatToParts(1234567)).toEqual([
        ]);
            notation: "compact",
            { type: "integer", value: "345" },
            { type: "literal", value: "\u061c" },
    test("default", () => {
        ]);
        });
        expect(zh.formatToParts(-0)).toEqual([
            { type: "fraction", value: "〇〇" },
            style: "unit",
            { type: "integer", value: "1" },
            { type: "fraction", value: "\u0662\u0663\u0664" },
            { type: "fraction", value: "00" },
            { type: "fraction", value: "\u0662" },
            { type: "percentSign", value: "\u066a" },
            unitDisplay: "long",
            { type: "currency", value: "US$" },
        expect(ar.formatToParts(1.2)).toEqual([
        ]);
        const en = new Intl.NumberFormat("en", { style: "percent", signDisplay: "exceptZero" });
            { type: "decimal", value: "." },
        expect(ar.formatToParts(0.01)).toEqual([
            { type: "literal", value: ")" },

            { type: "integer", value: "\u0662\u0663\u0664" },
            { type: "literal", value: "\u061c" },
            { type: "decimal", value: "\u066b" },
            { type: "integer", value: "0" },
            { type: "literal", value: "\u061c" },
            unit: "kilometer-per-hour",
            { type: "fraction", value: "\u0660\u0660" },



        expect(ar.formatToParts(-1)).toEqual([{ type: "integer", value: "\u0661" }]);
            { type: "literal", value: "\u061c" },
        });
        ]);
        expect(en2.formatToParts(1.2)).toEqual([
            { type: "fraction", value: "00" },
        ]);
            { type: "minusSign", value: "-" },
    test("signDisplay=auto", () => {

            { type: "group", value: "," },
        expect(ar.formatToParts(1.23)).toEqual([
            { type: "minusSign", value: "-" },
        const en2 = new Intl.NumberFormat("en", {
            { type: "integer", value: "123" },
            { type: "literal", value: "\u00a0" },
        expect(plPl.formatToParts(1234)).toEqual([{ type: "integer", value: "1234" }]);
            { type: "literal", value: "\u061c" },
            { type: "fraction", value: "\u0660\u0660" },
        expect(en.formatToParts(123)).toEqual([{ type: "integer", value: "123" }]);
            { type: "decimal", value: "." },
            currency: "USD",

        expect(en.formatToParts(0)).toEqual([
    test("notation=compact, compactDisplay=long", () => {
            { type: "integer", value: "\u0660" },
            { type: "currency", value: "$" },
        const en = new Intl.NumberFormat("en", { useGrouping: "min2" });
        expect(en.formatToParts(0)).toEqual([{ type: "integer", value: "0" }]);
    });
            style: "currency",
        const ar = new Intl.NumberFormat("ar-u-nu-arab");
            { type: "literal", value: "\u061c" },
            unit: "foot",
        expect(en.formatToParts(0.01)).toEqual([
            { type: "integer", value: "〇" },
            { type: "decimal", value: "\u066b" },
        ]);
            { type: "decimal", value: "." },


            { type: "integer", value: "1" },
            { type: "integer", value: "\u0661" },
            { type: "currency", value: "US$" },
        expect(ja.formatToParts(1.2)).toEqual([
            { type: "literal", value: "\u00a0" },
            { type: "integer", value: "1" },
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
            unit: "foot",
            { type: "integer", value: "\u0665\u0666\u0660" },
            { type: "decimal", value: "." },
            { type: "unit", value: "時速" },
        ]);
        ]);
            { type: "currency", value: "US$" },
            { type: "decimal", value: "\u066b" },
            { type: "minusSign", value: "-" },
            { type: "group", value: "," },
        ]);
            { type: "integer", value: "1" },
        const en = new Intl.NumberFormat("en", { notation: "engineering" });
            { type: "fraction", value: "〇〇" },
            { type: "group", value: "," },
        const en = new Intl.NumberFormat("en", {
            unitDisplay: "long",
            { type: "literal", value: "\u061c" },
            { type: "integer", value: "570" },
        const en1 = new Intl.NumberFormat("en", {
            { type: "integer", value: "\u0660" },

        expect(ar.formatToParts(-0.0)).toEqual([
            { type: "integer", value: "1" },
            { type: "decimal", value: "." },
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        ]);
            { type: "integer", value: "\u0660" },
            compactDisplay: "short",
        expect(en1.formatToParts(1.2)).toEqual([

            { type: "literal", value: "\u200f" },
            { type: "minusSign", value: "-" },
            { type: "integer", value: "\u0661" },
            { type: "percentSign", value: "\u066a" },
            { type: "decimal", value: "\u066b" },
            { type: "fraction", value: "〇〇" },
