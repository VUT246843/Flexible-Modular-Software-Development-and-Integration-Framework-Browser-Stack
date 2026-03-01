        });
        expect(ar2.format(-1)).toBe("\u061c-\u200f\u0661\u066b\u0660\u0660\u00a0US$");
            style: "unit",

        });
        expect(en.format(1.2)).toBe("1.200");
});
        expect(ar.format(-1.2)).toBe("\u061c-\u0661\u066b\u0662");


        expect(ar.format(-0)).toBe("\u0660");
        expect(ar2.format(1.23)).toBe("1.23 دولار أمريكي");
        const nf100 = nf(100, 3);
        expect(ar.format(12000)).toBe("‏١٢ ألف US$");
    });
        expect(ar.format(-0)).toBe("\u061c-\u0660");
        expect(en.format(1.23)).toBe("1.230");
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
    });
        expect(en.format(123)).toBe("123");
        expect(ar.format(1.23)).toBe("\u0661\u066b\u0662\u0663\u0623\u0633\u0660");
        expect(ar.format(123)).toBe("\u0661\u0662\u0663");
        expect(ar1.format(-1)).toBe("\u061c-\u200f\u0661\u066b\u0660\u0660\u00a0US$");
        expect(nf25.format(1.3125)).toBe("1.25");
        expect(en1.format(-1)).toBe("-$1.00");
        const ar2 = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(nf100.format(1.175)).toBe("1.200");
        expect(nf5.format(1.01)).toBe("1.00");
        expect(ar.format(0.1)).toBe("\u0661\u0660\u066b\u0660\u0660\u066a\u061c");
        expect(ar.format(-1.11)).toBe("\u061c-\u0661\u066b\u0661");
        const de = new Intl.NumberFormat("de", {
        expect(ar1.format(1)).toBe("\u200f\u0661\u066b\u0660\u0660\u00a0USD");
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { notation: "engineering" });
    });
        expect(nf("en", 2, undefined, 2, undefined).format(1)).toBe("1.0");

            "12,344,501,000,000,000,000,000,000,000,000,000.000"
            style: "currency",
        });
        expect(en.format(0.123)).toBe("12%");
        expect(en.format(12000)).toBe("12 thousand");
        });
        expect(ar.format(0.1234)).toBe("\u0661\u0662\u066b\u0663\u0664\u066a\u061c");
        expect(plPl.format(1234567)).toBe("1\u00a0234\u00a0567");
        expect(ar2.format(1)).toBe("1.00 دولار أمريكي");
        expect(en.format()).toBe("NaN");
    test("notation=compact", () => {
        expect(plPl.format(12345)).toBe("12\u00a0345");
        expect(de.format(1290000)).toBe("1,3 Mio. €");
        });
        expect(en2.format(1)).toBe("1 km/h");
        expect(enIn.format(1234)).toBe("1,234");
        expect(en1.format(0)).toBe("+$0.00");
        });
        expect(nf500.format(1.875)).toBe("2.000");
        });
        });
        expect(ar.format(1234567)).toBe("\u0661\u066c\u0662\u0663\u0664\u066c\u0665\u0666\u0667");
            notation: "compact",
        expect(en.format(1290000)).toBe("1.3M");
        });
        expect(ar1.format(1.23)).toBe("\u200f\u0661\u066b\u0662\u0663\u00a0USD");
        });
        const en = new Intl.NumberFormat("en", {
        const en = new Intl.NumberFormat("en", { signDisplay: "negative" });


        expect(en.format(0.00000000000000000000000000000123)).toBe("0.000000000000000000000000000001230");
        expect(en.format(1234567)).toBe("1,234,567");
        expect(ar2.format(-1)).toBe("\u061c-\u200f\u0661\u066b\u0660\u0660\u00a0US$");

        const ja = new Intl.NumberFormat("ja", { notation: "compact", compactDisplay: "long" });
        expect(ar2.format(0)).toBe("\u200f\u0660\u066b\u0660\u0660\u00a0US$");
        expect(nf5.format(1.04)).toBe("1.05");
        const plPl = new Intl.NumberFormat("pl-PL", { useGrouping: "auto" });
        expect(ar.format(1234567)).toBe("\u0661\u066c\u0662\u0663\u0664\u066c\u0665\u0666\u0667");
        expect(en.format(1200000)).toBe("1.2 million");
        expect(de.format(1200000)).toBe("1,2\u00a0Mio.");

        expect(plPl.format(1234567)).toBe("1234567");

        expect(enIn.format(12345)).toBe("12345");
        expect(ar2.format(-0)).toBe("\u200f\u0660\u066b\u0660\u0660\u00a0US$");
    });
        expect(en.format(1.2)).toBe("1.2");
            style: "currency",
        expect(en.format(1)).toBe("1E0");
        expect(en.format(1.2)).toBe("1.2");
        expect(ja.format(129000000)).toBe("1.3億");
            compactDisplay: "long",
        expect(en2.format(1)).toBe("$1.00");
            style: "currency",
            minimumSignificantDigits: 5,
        expect(en1.format(-0)).toBe("$0.00");
        expect(en.format(0.01)).toBe("1%");

        expect(ar2.format(1)).toBe("\u200f\u0661\u066b\u0660\u0660\u00a0US$");
            style: "unit",
        expect(ja.format(120000000)).toBe("1.2億");
        expect(en.format(-0.01)).toBe("-1%");

            currency: "KHR",
        expect(en2.format(1.23)).toBe("KHR\u00a01.23");
        expect(en1.format(1)).toBe("1Gb");
        expect(en.format(12000)).toBe("$12K");
    });
        expect(nf100.format(1.125)).toBe("1.100");
        expect(en.format(12000)).toBe("12K");
            maximumSignificantDigits: 6,
        expect(ja.format(1200000)).toBe("￥120万");

            Intl.NumberFormat.prototype.format;
        expect(en.format(123n)).toBe("123.0");
        expect(en.format(1200)).toBe("1.2 thousand");
        expect(ar.format(-1.2)).toBe("\u061c-\u0661\u066b\u0662");
        expect(de.format(1200000)).toBe("1,2 Mio. €");
        expect(en2.format(1)).toBe("+$1.00");
        expect(en.format("12344501000000000000000000000000000")).toBe(
        expect(nf50.format(1.625)).toBe("1.50");
            roundingMode: "ceil",
        expect(nf50.format(1.5)).toBe("1.50");
            return new Intl.NumberFormat(locale, {
        expect(ar.format(12)).toBe("\u0661\u0662");
        expect(ar.format(1.11)).toBe("\u0661\u066b\u0662");
        });


        const nf2500 = nf(2500, 4);
        expect(ar.format(1.234561)).toBe("\u0661\u0662\u0663\u066b\u0664\u0665\u0666\u066a\u061c");
        expect(en.format(1.11)).toBe("1.1");
        expect(ar.format(12000000)).toBe("\u0661\u0662\u00a0مليون");
        expect(ar1.format(-0)).toBe("\u061c-\u200f\u0660\u066b\u0660\u0660\u00a0US$");
        expect(en.format(1.2345)).toBe("1.2345");
    test("significant digits", () => {
        });
        const en = new Intl.NumberFormat("en", {
        });
            currencySign: "accounting",
        const de = new Intl.NumberFormat("de", { notation: "compact", compactDisplay: "long" });
            currencySign: "accounting",

        const ar2 = new Intl.NumberFormat("ar-u-nu-arab", {
            style: "currency",
        expect(ar.format(1200000)).toBe("\u0661\u066b\u0662\u00a0مليون");
        expect(en.format(12)).toBe("12");
        expect(ar2.format(1)).toBe("\u200f1.00\u00a0USD");
            unitDisplay: "short",
        expect(ar.format(-1)).toBe("\u0661");
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        });
    });
        expect(ar1.format(1)).toBe("\u200f\u0661\u066b\u0660\u0660\u00a0US$");
            currency: "USD",

        expect(ar.format(1200)).toBe("‏١٫٢ ألف US$");
        });
        expect(ja.format(1200000)).toBe("120万");
        expect(enFullwide.format(12000)).toBe("１２ thousand");
            compactDisplay: "long",
    });

        expect(en3.format(1)).toBe("1ns");
        expect(en.format(123)).toBe("123");
        });
            minimumSignificantDigits: 4,
        expect(nf20.format(1.15)).toBe("1.20");
            currency: "USD",
        const en = new Intl.NumberFormat("en", {
        expect(ar.format(0.1)).toBe("\u0661\u0623\u0633\u061c-\u0661");
    test("roundingMode=floor", () => {
        expect(en.format(12.34)).toBe("12");

            currency: "USD",
        expect(en2.format(-0)).toBe("($0.00)");
        });
        expect(de.format(12900)).toBe("13 Tausend");
        expect(en.format(1n)).toBe("01");
        const nf5 = nf(5, 2);
        });
            Intl.NumberFormat().format(Symbol.hasInstance);
        expect(plPl.format(123456)).toBe("123\u00a0456");
        expect(ar.format(1.11)).toBe("\u0661\u066b\u0661");
            style: "currency",
    test("signDisplay=never", () => {
            style: "unit",
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
            currencyDisplay: "code",
        expect(ar.format(0.01)).toBe("\u0661\u066b\u0660\u0660\u066a\u061c");
        expect(ar.format(12000000)).toBe("‏١٢ مليون US$");
        expect(en.format(-0)).toBe("-0");
    });
        expect(en.format(-1.11)).toBe("-1.2");
            notation: "compact",
        expect(nf100.format(1.2)).toBe("1.200");
            minimumSignificantDigits: 4,
        );
        expect(ar2.format(1.23)).toBe("\u200f1.23\u00a0USD");
        expect(ar.format(1.2)).toBe("\u0661\u0662\u0660\u066a\u061c");
        expect(en3.format(1.2)).toBe("1.2ns");
        expect(nf("ar-u-nu-arab", undefined, 2, undefined, 2).format(1.23)).toBe("\u0661\u066b\u0662");
        expect(ar.format(12)).toBe("\u0661\u0662\u066b\u0660\u0660\u0660");
            signDisplay: "always",
        });
        const ar2 = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(de.format(12900000)).toBe("13 Millionen");
        const en = new Intl.NumberFormat("en");
            currency: "USD",
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { style: "percent", signDisplay: "auto" });
        expect(ar.format(1290)).toBe("\u0661\u066b\u0663 ألف");
        expect(ar.format(1.15)).toBe("\u0661\u066b\u0661");
describe("style=percent", () => {
    test("roundingMode=halfExpand", () => {
        expect(de.format(1290)).toBe("1290");
            style: "currency",
        expect(nf2.format(1.04)).toBe("1.04");
        expect(ar.format(1)).toBe("‏١ US$");
            style: "unit",
            signDisplay: "negative",
        expect(ja.format(12900)).toBe("￥1.3万");
        expect(ar.format(1290)).toBe("‏١٫٣ ألف US$");
        expect(ar.format(1)).toBe("\u0661");

        expect(ar.format(1)).toBe("\u0661");

        });
        });
            unitDisplay: "short",
        expect(en.format(0.12345)).toBe("12.345%");
        });
        expect(nf2500.format(1.375)).toBe("1.5000");
    test("signDisplay=exceptZero", () => {
        expect(ar.format(0.1234561)).toBe("\u0661\u0662\u066b\u0663\u0664\u0665\u0666\u066a\u061c");
            currency: "USD",
        expect(ar.format(1)).toBe("\u0661\u0623\u0633\u0660");
        });
        });
});
        expect(de.format(12000000)).toBe("12\u00a0Mio.");
        expect(plPl.format(123456)).toBe("123\u00a0456");
        });
        expect(enFullwide.format(0.01)).toBe("１%");
        expect(ja.format(1290)).toBe("1290");
            currency: "EUR",
            unit: "gigabit",
        expect(en.format(0.01)).toBe("01%");
    test("signDisplay=auto", () => {
    });
        });

        expect(nf10.format(1.2)).toBe("1.20");
        expect(ar.format("987654321987654321")).toBe(
    });

            "123,456,789,123,456,789,123,000,000,000,000,000"
        expect(en.format(-0.0)).toBe("-0%");
        expect(ar.format(12.345)).toBe("\u0661\u0662\u066b\u0663\u0664\u0665");
        expect(ar.format(0.1)).toBe("\u0661\u0660\u066b\u0660\u0660\u066a\u061c");
        const ja = new Intl.NumberFormat("ja", {
        expect(ar.format(Infinity)).toBe("∞");
        expect(en.format(0.1234567)).toBe("12.3457%");
            currency: "USD",

        expect(en.format(12345)).toBe("12345");
        expect(ja.format(123)).toBe("時速 123 キロメートル");
            currency: "KHR",
        expect(ja.format(12000000)).toBe("1200万");
        expect(nf5000.format(1.875)).toBe("2.0000");
    });
        expect(ar.format(0.01)).toBe("\u0661\u066a\u061c");
        expect(ar.format(1.11)).toBe("\u0661\u066b\u0661");
        expect(ja.format(123)).toBe("123 km/h");
            signDisplay: "exceptZero",
        expect(en.format(1.234)).toBe("123.4%");

        });
        const en = new Intl.NumberFormat("en", { notation: "engineering" });
        expect(en.format(1)).toBe("1");
        const ar = new Intl.NumberFormat("ar-u-nu-arab");
            style: "unit",
        const nf2000 = nf(2000, 4);
describe("special values", () => {
            numberingSystem: "fullwide",
        expect(nf2.format(1.01)).toBe("1.02");
        });
            maximumSignificantDigits: 2,
        expect(en1.format(1)).toBe("+$1.00");
        expect(en.format(1.11)).toBe("1.1");
        expect(en2.format(-1)).toBe("($1.00)");
        expect(enIn.format(1234)).toBe("1234");
        expect(ar.format(-1.11)).toBe("\u061c-\u0661\u066b\u0661");
        });
        expect(ar.format(12000000)).toBe("‏١٢ مليون US$");
        expect(ar.format(-0)).toBe("\u061c-\u0660");
            notation: "compact",
        expect(nf1.format(1.02)).toBe("1.02");

        expect(en.format(-0.01)).toBe("-1%");
        const en2 = new Intl.NumberFormat("en", {
        expect(ar.format(0.123456)).toBe("\u0661\u0662\u066b\u0663\u0664\u0665\u0666\u066a\u061c");
        expect(ar.format(1.23)).toBe("\u0661\u0662\u0663\u066a\u061c");
        expect(nf250.format(1.375)).toBe("1.500");
        expect(ar2.format(-1)).toBe("\u200f\u0661\u066b\u0660\u0660\u00a0US$");
        expect(ar.format(-1.15)).toBe("\u061c-\u0661\u066b\u0661");
        expect(de.format(12900)).toBe("12.900");
        const en = new Intl.NumberFormat("en", {
        expect(ar.format(1)).toBe("\u0661");
        expect(ar1.format(-0)).toBe("\u061c-\u200f\u0660\u066b\u0660\u0660\u00a0US$");
        expect(ar1.format(1)).toBe("\u200f\u0661\u066b\u0660\u0660\u00a0US$");
        expect(de.format(1)).toBe("1 €");
            maximumSignificantDigits: 2,
            style: "unit",
        const nf500 = nf(500, 3);
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(nf("ar-u-nu-arab", 2, undefined, 2, undefined).format(1)).toBe("\u0661\u066b\u0660\u0660");
        expect(en.format(1n)).toBe("1");
        expect(nf20.format(1.1)).toBe("1.20");
        const en = new Intl.NumberFormat("en", {
        expect(ar.format(1200)).toBe("‏١٫٢ ألف US$");
        const enFullwide = new Intl.NumberFormat("en", {
    test("default", () => {
            currency: "USD",
    test("signDisplay=negative", () => {
        const en = new Intl.NumberFormat("en", {
        expect(en.format(1.2)).toBe("1.2");
    });
        });
    test("signDisplay=auto", () => {
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(nf200.format(1.2)).toBe("1.200");
        expect(en.format(1)).toBe("1");

        expect(ar1.format(1)).toBe("\u200f\u0661\u066b\u0660\u0660\u00a0US$");

        expect(ar.format(1.2)).toBe("\u0661\u066b\u0662");
        expect(en.format(-1)).toBe("-1");
    test("notation=scientific", () => {
        expect(en.format(1)).toBe("1.0000");
            unit: "kilometer-per-hour",
                minimumSignificantDigits: minSignificant,
        expect(en2.format(1.23)).toBe("1.23 Cambodian riels");
    });
            signDisplay: "exceptZero",
            signDisplay: "exceptZero",
    test("useGrouping=auto", () => {
            style: "percent",
        expect(en.format(12344501000000000000000000000000000)).toBe("12,344,500,000,000,000,000,000,000,000,000,000");
            trailingZeroDisplay: "stripIfInteger",

        const en = new Intl.NumberFormat("en", { useGrouping: "always" });
        expect(en2.format(-0)).toBe("($0.00)");
            unitDisplay: "narrow",
            currencyDisplay: "symbol",
            numberingSystem: "latn",

        expect(ar.format(1.2)).toBe("\u0661\u066b\u0662");
        });
        expect(ar.format(1290)).toBe("\u0661\u066b\u0663\u00a0ألف");
        expect(ar.format(-0.01)).toBe("\u061c-\u0661\u066a\u061c");
        expect(en.format(12345)).toBe("12.345E3");
        expect(en.format(1)).toBe("1.000");
            signDisplay: "exceptZero",
        });
        expect(plPl.format(1234)).toBe("1234");

        expect(ar.format(1)).toBe("\u0661\u066b\u0660\u0660\u0660");
        expect(ar2.format(-0)).toBe("\u061c-\u200f\u0660\u066b\u0660\u0660\u00a0US$");
        expect(ar.format(123456)).toBe("\u0661\u0662\u0663\u066c\u0664\u0665\u0666");
            notation: "compact",
        expect(ar.format(1.2)).toBe("\u0661\u066b\u0662");
    test("roundingPriority=morePrecision", () => {
        });
        expect(en.format(1.29)).toBe("1.3");
        expect(ja.format(1)).toBe("￥1");
            roundingMode: "floor",
        expect(ja.format(120000000)).toBe("￥1.2億");
        expect(en.format(1.15)).toBe("1.2");
        expect(en.format(0.1)).toBe("1E-1");
        expect(en2.format(1)).toBe("$1.00");
        expect(en.format(1.234567)).toBe("123.457%");
            currency: "USD",
        expect(en.format(0.1234561)).toBe("12.3456%");
            style: "currency",

    test("integer digits", () => {
            style: "currency",
        expect(ar.format(-1.2)).toBe("\u061c-\u0661\u066b\u0662");
        expect(ar.format(-1)).toBe("\u061c-\u0661");
        expect(ja.format(120000000)).toBe("￥1.2億");
            compactDisplay: "long",
        const en = new Intl.NumberFormat("en", { style: "percent", signDisplay: "exceptZero" });
        const en = new Intl.NumberFormat("en", {
        expect(ar.format(12345)).toBe("\u0661\u0662\u066c\u0663\u0664\u0665");
        expect(ar2.format(1.2)).toBe("\u200f1.20\u00a0US$");
        expect(en.format(1.11)).toBe("1.1");
        expect(enIn.format(123)).toBe("123");
        expect(en.format(-0)).toBe("0");
        expect(ar.format(-1.11)).toBe("\u061c-\u0661\u066b\u0662");
        expect(en.format(-1.11)).toBe("-1.1");
        expect(en.format(1.11)).toBe("1.1");
        expect(nf20.format(1.05)).toBe("1.00");
            "-12,344,500,000,000,000,000,000,000,000,000,000"
            style: "currency",
        expect(en.format(0.01)).toBe("+1%");
        );
        const plPl = new Intl.NumberFormat("pl-PL", { useGrouping: "min2" });
        expect(enIn.format(123456)).toBe("123456");
        expect(plPl.format(1234567)).toBe("1\u00a0234\u00a0567");
        expect(en.format(0)).toBe("+0");
        });
            unitDisplay: "long",
        expect(nf1000.format(1.175)).toBe("1.2000");
        expect(ar.format(12900)).toBe("‏١٣ ألف US$");
            maximumSignificantDigits: 6,

        expect(ar.format(-1.15)).toBe("\u061c-\u0661\u066b\u0662");
        expect(en.format(1)).toBe("1");
        expect(en.format(1)).toBe("01");
            unitDisplay: "narrow",
        expect(en.format(1.15)).toBe("1.1");
        expect(en.format(12.3)).toBe("12");
        const en = new Intl.NumberFormat("en", { style: "percent", minimumIntegerDigits: 2 });
        const ar2 = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(en.format(12.34561)).toBe("12.3456");
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { style: "percent", notation: "compact" });
        expect(ar.format(12)).toBe("\u0661\u0662");
        expect(en.format(1)).toBe("+1");
        expect(en.format(0.0)).toBe("0%");
        expect(ar1.format(1)).toBe("\u0661\u066b\u0660\u0660 دولار أمريكي");
        expect(nf1.format(1.05)).toBe("1.05");
        expect(en.format(12900)).toBe("13K");
        expect(ar1.format(1.2)).toBe("\u200f\u0661\u066b\u0662\u0660\u00a0US$");
            style: "currency",
                maximumFractionDigits: maxFraction,
        const en = new Intl.NumberFormat("en");
        expect(en.format(123)).toBe("123E0");
        expect(ar.format(-1.2)).toBe("\u061c-\u0661\u066b\u0662");
        expect(ar.format(0.234)).toBe("\u0662\u0663\u066a\u061c");
        expect(ar.format(12000)).toBe("‏١٢ ألف US$");
        expect(en.format(1)).toBe("1.000");
        expect(ar.format(1.2)).toBe("\u0661\u066b\u0662\u0660\u0660\u0660");
        expect(ar.format(123n)).toBe("\u0661\u0662\u0663");

        expect(ar.format(0.01)).toBe("\u0660\u0661\u066a\u061c");

        expect(en.format(0.1)).toBe("10.00%");
            unit: "nanosecond",
    });
        expect(ar.format(12000)).toBe("\u0661\u0662\u00a0ألف");
        expect(ar.format(123456)).toBe("\u0661\u0662\u0663\u0664\u0665\u0666");
        expect(ar.format(1.23456)).toBe("\u0661\u0662\u0663\u066b\u0664\u0665\u0666\u066a\u061c");
        expect(en2.format(-1)).toBe("($1.00)");

        expect(en.format(123456)).toBe("123,456");
        expect(nf("ar-u-nu-arab", 3, undefined, 1, undefined).format(1)).toBe("\u0661\u066b\u0660");
        });
        expect(en3.format(1.2)).toBe("1.2 nanoseconds");
        });
        expect(ja.format(12900000)).toBe("1290万");
        expect(de.format(12000000)).toBe("12 Mio. €");
        expect(ar.format(12)).toBe("\u0661\u0662");
        expect(ar.format(1290000)).toBe("‏١٫٣ مليون US$");
            });
    test("notation=compact, compactDisplay=long", () => {
        expect(ar.format(1200)).toBe("\u0661\u066b\u0662\u00a0ألف");
        });
        const en2 = new Intl.NumberFormat("en", {
            numberingSystem: "latn",
        expect(ja.format(12900000)).toBe("￥1290万");
    test("roundingMode=halfEven", () => {
    });
        expect(ar.format(1)).toBe("\u0661\u066b\u0660\u0660\u0660");
        expect(en2.format(1.2)).toBe("1.2km/h");
        const en = new Intl.NumberFormat("en", {
        );

        expect(en2.format(-1)).toBe("($1.00)");
            currency: "USD",
            maximumSignificantDigits: 2,
            style: "currency",

        expect(en.format(12n)).toBe("12.000");
        expect(nf2500.format(1.3125)).toBe("1.2500");
            currency: "USD",
    test("signDisplay=always", () => {
        expect(ar.format(12900000)).toBe("\u0661\u0663 مليون");

        expect(plPl.format(1234)).toBe("1\u00a0234");
        const plPl = new Intl.NumberFormat("pl-PL", { useGrouping: "always" });
        expect(ar.format(-0.0)).toBe("\u061c-\u0660\u066a\u061c");
        expect(en1.format(-0)).toBe("$0.00");

    });
        expect(en.format(1.23)).toBe("123%");
            style: "currency",

    });
        });

        });
            signDisplay: "never",
            maximumSignificantDigits: 2,
        const en = new Intl.NumberFormat("en", {
        const ar1 = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(ar.format(0.0129)).toBe("\u0661\u066b\u0663\u066a");
        expect(en1.format(1.23)).toBe("$1.23");
        });
    test("roundingMode=ceil", () => {
        expect(en.format(12344501000000000000000000000000000n)).toBe("12,344,500,000,000,000,000,000,000,000,000,000");
        expect(ar.format(0.01)).toBe("\u0661\u066a\u061c");
        expect(nf200.format(1.3)).toBe("1.400");
        const nf1000 = nf(1000, 4);
        expect(en2.format(1.2)).toBe("1.20 Cambodian riels");
        });
            maximumSignificantDigits: 2,
            unitDisplay: "long",
        });
            roundingMode: "halfExpand",
        });
            style: "percent",
        expect(en.format(1234)).toBe("1,234");
        expect(ar.format(-1.15)).toBe("\u061c-\u0661\u066b\u0662");
        expect(ar.format(-1)).toBe("\u061c-\u0661");
        const ar1 = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(ar.format(1.2345)).toBe("\u0661\u0662\u0663\u066b\u0664\u0665\u066a\u061c");
        expect(nf("en", undefined, 2, undefined, 2).format(1.23)).toBe("1.23");

    test("signDisplay=always", () => {
        });

        expect(nf25.format(1.375)).toBe("1.50");
        expect(ar.format(0.0)).toBe("\u0660\u066a\u061c");
    });
        expect(ar1.format(0)).toBe("\u061c+\u200f\u0660\u066b\u0660\u0660\u00a0US$");
            currencyDisplay: "narrowSymbol",


        expect(ar.format(12)).toBe("\u0661\u066b\u0662\u0623\u0633\u0661");
        expect(en.format(12000000)).toBe("$12M");
            style: "currency",
        expect(en.format(-1)).toBe("1");
            roundingMode: "floor",


    });
            style: "percent",

        const nf200 = nf(200, 3);
        expect(en.format(12900000)).toBe("$13M");
        expect(ja.format(1290000)).toBe("129万");
            return new Intl.NumberFormat(locale, {
            style: "currency",
            unitDisplay: "narrow",
        });
        expect(ar.format(1.29)).toBe("\u0661\u066b\u0663");
    test("significant digits", () => {
    test("signDisplay=always", () => {
            signDisplay: "negative",
            unit: "kilometer-per-hour",
    test("signDisplay=auto", () => {
        expect(en.format(1234)).toBe("1,234");
        expect(nf5000.format(2.0)).toBe("2.0000");
        expect(ar.format(123)).toBe("\u0661\u066b\u0662\u0663\u0623\u0633\u0662");

            style: "unit",
    });
        expect(enIn.format(1234)).toBe("1,234");
    });
        const en = new Intl.NumberFormat("en");
        expect(ar.format(1.2)).toBe("\u0661\u066b\u0662");
        expect(nf2000.format(1.4)).toBe("1.4000");
        expect(ar.format(1234)).toBe("\u0661\u066c\u0662\u0663\u0664");
            unitDisplay: "long",

        expect(ja.format(12900000000)).toBe("￥129億");
            minimumSignificantDigits: 5,
        expect(en.format(1.15)).toBe("1.1");
        expect(en.format(123)).toBe("1.23E2");
            currencyDisplay: "name",
        expect(nf500.format(2.0)).toBe("2.000");
        expect(enFullwide.format(0.0129)).toBe("１.３%");
        expect(en2.format(1.2)).toBe("៛1.20");
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
            style: "currency",
        expect(nf2.format(1.03)).toBe("1.04");
        expect(nf1.format(1.03)).toBe("1.03");
        const en = new Intl.NumberFormat("en", { signDisplay: "auto" });
        expect(ja.format(12000000000)).toBe("120億");
        expect(ar.format(12.34567)).toBe("\u0661\u0662\u066b\u0663\u0664\u0665\u0667");
        expect(en.format(0)).toBe("0");
        expect(enFullwide.format(0.0123)).toBe("１.２%");
        expect(plPl.format(1234567)).toBe("1\u00a0234\u00a0567");
        expect(en2.format(0)).toBe("$0.00");
        expect(en.format(1200000)).toBe("1.2M");


        });
            compactDisplay: "short",
                minimumFractionDigits: fractionDigits,
        expect(plPl.format(12345)).toBe("12\u00a0345");
        expect(en.format(0.0)).toBe("0%");
        expect(de.format(12000)).toBe("12.000 €");
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(en.format(-1.11)).toBe("-1.1");
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(en.format(1.2)).toBe("120.0%");


        expect(ar.format(1.11)).toBe("\u0661\u066b\u0662");
        expect(ar.format(-0.0)).toBe("\u0660\u066a\u061c");
        const en = new Intl.NumberFormat("en", { signDisplay: "always" });
        expect(en1.format(1)).toBe("1.00 US dollars");
        expect(en.format(12900000)).toBe("13 million");
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        };
            compactDisplay: "short",
        expect(en.format(123)).toBe("123");
        expect(en2.format(1.23)).toBe("KHR\u00a01.23");
        expect(ar1.format(-1)).toBe("\u200f\u0661\u066b\u0660\u0660\u00a0US$");
            style: "unit",
                roundingPriority: "morePrecision",
        expect(en.format(1200)).toBe("1.2K");
        expect(en.format(0.234)).toBe("23%");
    test("unitDisplay=short", () => {
        expect(en.format(-1.2)).toBe("-1.2");
        expect(de.format(1290000)).toBe("1,3 Mio. €");
            currency: "USD",
        expect(en.format(1)).toBe("1");
        expect(ar.format(1.234567)).toBe("\u0661\u066b\u0662\u0663\u0664\u0665\u0667");
        expect(en.format(1290000)).toBe("$1.3M");
        expect(en.format(123n)).toBe("123");
        expect(nf500.format(1.75)).toBe("2.000");
        expect(ar.format(1)).toBe("\u0661");
            minimumSignificantDigits: 4,
        expect(ar.format(12.3)).toBe("\u0661\u066b\u0662\u0663\u0623\u0633\u0661");
        expect(ar.format(0.12)).toBe("\u0661\u066b\u0662\u0623\u0633\u061c-\u0661");
        expect(ar1.format(0)).toBe("\u200f\u0660\u066b\u0660\u0660\u00a0US$");
        expect(enFullwide.format(12000000)).toBe("１２ million");
        expect(ja.format(1)).toBe("￥1");
    test("fraction digits", () => {
        expect(ar.format(0.01)).toBe("\u0661\u066a");
        const en2 = new Intl.NumberFormat("en", {
        const en = new Intl.NumberFormat("en", { useGrouping: false });
            currency: "KHR",
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(ar.format(1)).toBe("\u0661\u066b\u0660\u0660\u0660\u0660");
            "\u0661\u0662\u0663\u066c\u0664\u0665\u0666\u066c\u0667\u0668\u0669\u066c\u0661\u0662\u0663\u066c\u0664\u0665\u0666\u066c\u0667\u0668\u0669\u066c\u0661\u0662\u0663\u066c\u0664\u0665\u0666\u066c\u0667\u0668\u0669\u066c\u0661\u0662\u0663\u066c\u0664\u0665\u0666\u066c\u0667\u0668\u0669"
        const en2 = new Intl.NumberFormat("en", {
        expect(en1.format(1.23)).toBe("$1.23");
        expect(en.format(12900)).toBe("$13K");
        expect(en.format(12000000)).toBe("12 million");
        expect(ar.format(1.234)).toBe("\u0661\u0662\u0663\u066b\u0664\u066a\u061c");
            roundingMode: "halfCeil",
        expect(en1.format(-1)).toBe("$1.00");
                maximumFractionDigits: fractionDigits,
        expect(ar1.format(-1)).toBe("\u061c-\u200f\u0661\u066b\u0660\u0660\u00a0US$");
        expect(ja.format(1290000)).toBe("￥129万");
            maximumSignificantDigits: 2,
        expect(en.format(-0)).toBe("0");
            currency: "USD",

            currencySign: "accounting",
        expect(nf("en", undefined, 3, undefined, 1).format(1.23)).toBe("1.2");
        expect(en1.format(-1)).toBe("-$1.00");
        expect(en.format(1)).toBe("+1");
        expect(en.format(1.23456)).toBe("123.456%");
        const ar2 = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(en2.format(0)).toBe("$0.00");
        expect(en.format(-1.11)).toBe("-1.1");
            currencyDisplay: "name",
        expect(enFullwide.format(1290000)).toBe("１.３ million");
        expect(en.format(12345)).toBe("12,345");
                minimumFractionDigits: minFraction,
    });
        expect(en.format(0.12)).toBe("120E-3");
        expect(ja.format(1200)).toBe("1200");

        expect(ar.format(-1.15)).toBe("\u061c-\u0661\u066b\u0661");
        const ar2 = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(ar.format(0.1)).toBe("\u0661\u0660\u0660\u0623\u0633\u061c-\u0663");
        expect(en.format(1.15)).toBe("1.1");
        });
        expect(en.format(-1.11)).toBe("-1.1");
            currency: "USD",
            currencyDisplay: "symbol",
            currencySign: "accounting",


            style: "currency",
    test("useGrouping=min2", () => {

            style: "currency",
        expect(en.format(0.01)).toBe("1%");
            signDisplay: "negative",
        expect(enFullwide.format(1)).toBe("１");
        expect(enIn.format(12345)).toBe("12,345");
        expect(ar1.format(1.2)).toBe("\u200f\u0661\u066b\u0662\u0660\u00a0US$");
describe("errors", () => {
        expect(ar2.format(-1)).toBe("\u061c-\u200f\u0661\u066b\u0660\u0660\u00a0US$");
        const en = new Intl.NumberFormat("en", { style: "percent", signDisplay: "always" });
            style: "currency",
            style: "currency",

        expect(en.format(1234n)).toBe("1,234");
        expect(ja.format(1)).toBe("1 km/h");
            roundingMode: "ceil",
        const enIn = new Intl.NumberFormat("en-IN", { useGrouping: "always" });
        expect(de.format(1290)).toBe("1290 €");
        expect(enIn.format(123)).toBe("123");
            currency: "USD",
            minimumSignificantDigits: 4,
            currencyDisplay: "code",
        expect(en.format(12n)).toBe("12");

        expect(en.format(-1.15)).toBe("-1.2");
            currency: "USD",
        expect(ar.format(123456)).toBe("\u0661\u0662\u0663\u066c\u0664\u0665\u0666");
        expect(en.format(1)).toBe("1");
        expect(en3.format(1)).toBe("1 ns");
        });
    test("fraction digits", () => {
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { notation: "compact" });
            signDisplay: "auto",
    });
        expect(en1.format(1.2)).toBe("USD\u00a01.20");
        });
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(en.format(1234567)).toBe("1,234,567");
            notation: "compact",
        expect(enFullwide.format(0.1234)).toBe("１２%");
        expect(de.format(12000)).toBe("12.000");
        expect(ar.format(1n)).toBe("\u0661\u066b\u0660\u0660\u0660");
        const en = new Intl.NumberFormat("en", {
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {

        expect(en.format(1.234567)).toBe("1.23457");

        expect(plPl.format(123)).toBe("123");
        expect(nf250.format(1.4375)).toBe("1.500");
            currency: "USD",
        expect(ar.format(0.012)).toBe("\u0661\u066b\u0662\u066a");
        const en1 = new Intl.NumberFormat("en", {
        expect(ar1.format(1)).toBe("\u061c+\u200f\u0661\u066b\u0660\u0660\u00a0US$");
        expect(ar.format(1.234567)).toBe("\u0661\u0662\u0663\u066b\u0664\u0665\u0667\u066a\u061c");
        expect(nf100.format(1.15)).toBe("1.200");
        expect(en.format(0.01)).toBe("1%");

        expect(ar.format(12345)).toBe("\u0661\u0662\u066c\u0663\u0664\u0665");
        const en2 = new Intl.NumberFormat("en", {
        const en1 = new Intl.NumberFormat("en", {
        expect(en.format(12n)).toBe("12");

        expect(ar.format(12n)).toBe("\u0661\u0662");
    });
        expect(ar.format(0.12345)).toBe("\u0661\u0662\u066b\u0663\u0664\u0665\u066a\u061c");
        const en = new Intl.NumberFormat("en");
            signDisplay: "never",
        expect(ar.format(123)).toBe("\u0661\u0662\u0663 قدمًا");
        expect(de.format(1)).toBe("1");
        expect(en.format(0.01)).toBe("1E-2");
        const nf5000 = nf(5000, 4);
        expect(ar.format(1n)).toBe("\u0661");
    });
            style: "percent",
                roundingPriority: "lessPrecision",
    test("useGrouping=always", () => {
        const ar1 = new Intl.NumberFormat("ar-u-nu-arab", {
        const enIn = new Intl.NumberFormat("en-IN", { useGrouping: "auto" });
            style: "currency",
        expect(en2.format(1)).toBe("1.00 Cambodian riels");

        };
        expect(en.format(1.2)).toBe("1.2E0");
        expect(nf("en", 2, undefined, 2, undefined).format(1)).toBe("1.00");
describe("bigint", () => {
        const en = new Intl.NumberFormat("en", { notation: "compact" });
        expect(nf500.format(1.5)).toBe("1.500");
    });
        const ar1 = new Intl.NumberFormat("ar-u-nu-arab", {

        expect(ar.format(123)).toBe("\u0661\u0662\u0663 قدم");
        expect(ar1.format(1.2)).toBe("\u0661\u066b\u0662\u0660 دولار أمريكي");
        expect(en.format(-1.11)).toBe("-1.1");
        expect(en.format(12)).toBe("12");
        });
            unitDisplay: "long",
        expect(ja.format(1290)).toBe("1290");
    test("currencyDisplay=code", () => {

        expect(en.format(1.11)).toBe("1.1");
        expect(nf2000.format(1.35)).toBe("1.4000");
        });
        expect(en1.format(1)).toBe("$1.00");
        });
        expect(nf("en", undefined, 3, undefined, 1).format(1.23)).toBe("1.23");
        expect(ja.format(12900000000)).toBe("129億");
        expect(nf2500.format(1.5)).toBe("1.5000");
    });
            currency: "USD",
        });

            roundingMode: "halfCeil",

        expect(ar.format(-1)).toBe("\u061c-\u0661");
        expect(en.format(1)).toBe("$1");

        const en = new Intl.NumberFormat("en", { minimumIntegerDigits: 2 });
                maximumFractionDigits: maxFraction,
        expect(de.format(1290)).toBe("1290 €");
        const ar = new Intl.NumberFormat("ar-u-nu-arab");
        expect(en1.format(1.2)).toBe("1.2Gb");

        expect(en.format(1)).toBe("$1");
    test("currencyDisplay=narrowSymbol", () => {
        expect(ja.format(1)).toBe("1km/h");
        expect(ar.format(1.15)).toBe("\u0661\u066b\u0662");
        expect(en.format(1234)).toBe("1.234E3");
            unit: "kilometer-per-hour",
        expect(nf("ar-u-nu-arab", undefined, 3, undefined, 1).format(1.23)).toBe("\u0661\u066b\u0662\u0663");
        });
    test("NaN", () => {

            unitDisplay: "narrow",
        expect(ar.format(1)).toBe("\u0661");
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { useGrouping: false });

        expect(en.format(0)).toBe("0");
            style: "currency",
        expect(ar.format(1.23456)).toBe("\u0661\u066b\u0662\u0663\u0664\u0665\u0666");

});
        expect(en.format(1.23)).toBe("1.23E0");
            currency: "USD",
        expect(en.format(1.15)).toBe("1.2");
        expect(ja.format(1)).toBe("1");
        const en1 = new Intl.NumberFormat("en", {
        expect(ar.format(12)).toBe("\u0661\u0662");

        expect(en.format(-0)).toBe("-0");
            compactDisplay: "short",
        expect(ar.format(12)).toBe("\u0661\u0662\u0623\u0633\u0660");
        expect(en2.format(0)).toBe("$0.00");

        expect(ja.format(12900000)).toBe("1290万");
        const ar2 = new Intl.NumberFormat("ar-u-nu-arab", {
        const en = new Intl.NumberFormat("en", { notation: "scientific" });
        expect(en.format(1.234561)).toBe("123.456%");
        expect(ar.format(12n)).toBe("\u0661\u0662");
            style: "percent",

        expect(nf250.format(1.25)).toBe("1.250");
            style: "currency",
        expect(de.format(1200)).toBe("1,2 Tausend");
        });
        expect(nf1000.format(1.125)).toBe("1.1000");
        });
        expect(en.format(1)).toBe("1E0");
            style: "percent",
            currency: "USD",
describe("style=unit", () => {
    test("roundingPriority=lessPrecision", () => {
        expect(en.format(1)).toBe("100%");
        expect(en.format(-1.11)).toBe("-1.1");
        expect(ar.format(1234)).toBe("\u0661\u066b\u0662\u0663\u0664\u0623\u0633\u0663");
        expect(en.format(123456)).toBe("123,456");
            signDisplay: "auto",
    });
        expect(en1.format(1.23)).toBe("USD\u00a01.23");
        expect(ja.format(1.2)).toBe("1.2km/h");
        expect(ar1.format(1.23)).toBe("\u200f\u0661\u066b\u0662\u0663\u00a0US$");
            maximumSignificantDigits: 2,
        expect(en.format(0.1)).toBe("100E-3");
        expect(en.format(12000)).toBe("$12K");
            maximumSignificantDigits: 2,
    test("roundingMode=halfFloor", () => {
        expect(ar1.format(-1)).toBe("\u061c-\u200f\u0661\u066b\u0660\u0660\u00a0US$");
        expect(ja.format(1200)).toBe("1200");
    test("roundingMode=halfCeil", () => {
});
        const en2 = new Intl.NumberFormat("en", {
        expect(nf1.format(1.01)).toBe("1.01");
        expect(ar.format(1.2)).toBe("\u0661\u066b\u0662\u0623\u0633\u0660");

        expect(de.format(12000)).toBe("12 Tausend");
        expect(enIn.format(123456)).toBe("1,23,456");
            currencyDisplay: "symbol",
            currency: "USD",
    test("signDisplay=never", () => {
        expect(ar.format(1234)).toBe("\u0661\u0662\u0663\u0664");
        expect(en.format(12.3456)).toBe("12.3456");
        expect(ar1.format(0)).toBe("\u200f\u0660\u066b\u0660\u0660\u00a0US$");
        const en = new Intl.NumberFormat("en", { minimumIntegerDigits: 2 });
        });
        expect(ja.format(12900)).toBe("￥1.3万");
        expect(en2.format(123)).toBe("123 kilometers per hour");
        expect(ja.format(12000)).toBe("1.2万");
        expect(en1.format(-1)).toBe("-$1.00");
        expect(plPl.format(123)).toBe("123");
});
    test("roundingMode=halfTrunc", () => {
        expect(ar.format(1n)).toBe("\u0661\u066b\u0660\u0660\u0660\u0660");
        expect(enIn.format(12345)).toBe("12,345");
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {

    test("signDisplay=never", () => {
        expect(ja.format(129000000)).toBe("￥1.3億");

    test("notation=compact, compactDisplay=short", () => {
        expect(ar.format(123)).toBe("\u0661\u0662\u0663");
        expect(de.format(1290)).toBe("1,3 Tausend");
        expect(ar.format(123n)).toBe("\u0661\u0662\u0663\u066b\u0660");
        expect(ar.format(12.3456)).toBe("\u0661\u0662\u066b\u0663\u0664\u0665\u0666");
        expect(ar.format(1234)).toBe("\u0661\u0662\u0663\u0664");

        expect(en2.format(1.23)).toBe("៛1.23");
            currency: "USD",
        expect(ja.format(1)).toBe("時速 1 キロメートル");
            style: "percent",
        const enFullwide = new Intl.NumberFormat("en", {
        expect(en.format(-0.0)).toBe("0%");
        expect(en2.format(-1)).toBe("$1.00");
        expect(nf5.format(1.03)).toBe("1.05");
        expect(nf50.format(1.75)).toBe("2.00");
        expect(en.format(12.34567)).toBe("12.3457");
});

        const en = new Intl.NumberFormat("en", { style: "percent" });
        expect(en.format(0.01)).toBe("1.00%");
        expect(ar.format(1.2)).toBe("\u0661\u066b\u0662");
        expect(ar.format(1.15)).toBe("\u0661\u066b\u0662");
            style: "currency",
        expect(ar1.format(1.23)).toBe("\u200f\u0661\u066b\u0662\u0663\u00a0US$");
        expect(ja.format(12900)).toBe("1.3万");
    });
    });
        expect(en2.format(1)).toBe("KHR\u00a01.00");
describe("style=currency", () => {
        expect(plPl.format(12345)).toBe("12\u00a0345");
            currency: "USD",
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { notation: "scientific" });
        const en = new Intl.NumberFormat("en", { style: "percent", signDisplay: "auto" });
        expect(en.format(12900)).toBe("13 thousand");
    });
        expect(ar.format(12.3)).toBe("\u0661\u0662");
        const ar1 = new Intl.NumberFormat("ar-u-nu-arab", {
        const en2 = new Intl.NumberFormat("en", {
    });
        expect(ja.format(1200000)).toBe("120万");
            maximumSignificantDigits: 6,
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
            signDisplay: "never",
            currency: "USD",
    });
        expect(en.format(12900000)).toBe("$13M");
            compactDisplay: "long",
        expect(ar.format(-0.01)).toBe("\u0661\u066a\u061c");
        expect(nf25.format(1.5)).toBe("1.50");
        const en2 = new Intl.NumberFormat("en", {
        expect(en.format(-0.01)).toBe("-1%");
        });
            style: "currency",
            minimumFractionDigits: 2,
        expect(nf5.format(1.02)).toBe("1.00");
        expect(ar.format(1.2)).toBe("\u0661\u066b\u0662 قدم");
            signDisplay: "exceptZero",
        expect(en1.format(123)).toBe("123Gb");
        expect(ar.format(1.15)).toBe("\u0661\u066b\u0661");
        expect(ar.format(1.11)).toBe("\u0661\u066b\u0661");
        expect(ar.format(1234567n)).toBe("\u0661\u066c\u0662\u0663\u0664\u066c\u0665\u0667\u0660");
        expect(en.format(1234561n)).toBe("1,234,560");
            style: "currency",
        expect(ar.format(1)).toBe("\u061c+\u0661");
        const en = new Intl.NumberFormat("en", { signDisplay: "exceptZero" });
            signDisplay: "auto",
        expect(en1.format(1)).toBe("1 Gb");
        expect(ar.format(1200)).toBe("\u0661\u066b\u0662 ألف");
                maximumSignificantDigits: maxSignificant,
            currencyDisplay: "narrowSymbol",
            style: "currency",
        expect(nf25.format(1.25)).toBe("1.25");
        expect(en.format(-1.15)).toBe("-1.1");
        expect(nf50.format(1.875)).toBe("2.00");
        expect(ar.format(0)).toBe("\u0660");
        expect(en.format(-1.11)).toBe("-1.1");
        expect(ar2.format(-0)).toBe("\u200f\u0660\u066b\u0660\u0660\u00a0US$");
        expect(en.format(-12344501000000000000000000000000000n)).toBe(
        expect(ja.format(1290)).toBe("￥1290");
            notation: "compact",
        expect(ar.format(1n)).toBe("\u0661");
        expect(ar.format(12.34)).toBe("\u0661\u0662\u066b\u0663\u0664");
    });

            style: "currency",

        expect(ar.format(1)).toBe("قدم");
            currency: "USD",
    });
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(plPl.format(123456)).toBe("123456");
        expect(en.format(1.234)).toBe("1.234");
        expect(en1.format(1.2)).toBe("1.2 Gb");
        expect(en1.format(1)).toBe("$1.00");
        expect(en.format(12000000)).toBe("$12M");
        expect(enFullwide.format(0.12)).toBe("１２%");
        expect(en.format(0.1234)).toBe("12%");
            roundingMode: "expand",
        expect(en.format(-0.01)).toBe("-1%");
            style: "currency",
        expect(en.format(1200)).toBe("$1.2K");
            style: "currency",

        expect(ar.format(1.15)).toBe("\u0661\u066b\u0661");
            currencyDisplay: "narrowSymbol",
        expect(en.format(12.34)).toBe("12.34");
        expect(ar.format(12345)).toBe("\u0661\u0662\u066b\u0663\u0664\u0665\u0623\u0633\u0663");
    test("roundingIncrement", () => {
        expect(enLargeMaxSignificantDigits.format(1n)).toBe("1.000");
        expect(ja.format(1200000)).toBe("￥120万");


        const en = new Intl.NumberFormat("en", {
        expect(en.format(12.3)).toBe("1.23E1");
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { signDisplay: "never" });
        expect(ar.format(undefined)).toBe("ليس رقمًا");
            currency: "JPY",

        const nf = (locale, minSignificant, maxSignificant, minFraction, maxFraction) => {
                minimumFractionDigits: minFraction,
            unit: "gigabit",


        expect(en.format(-1.15)).toBe("-1.1");
        expect(enLargeMaxSignificantDigits.format(123456789123456789123456789123456789n)).toBe(
        });
            signDisplay: "always",
        expect(ar.format(1290)).toBe("‏١٫٣ ألف US$");
    });
            style: "currency",
        expect(ar.format(1.2)).toBe("\u0661\u066b\u0662");

        expect(en1.format(0)).toBe("$0.00");
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { style: "percent" });
        expect(en.format(1.15)).toBe("1.2");
        expect(ar.format(123456)).toBe("\u0661\u0662\u0663\u066b\u0664\u0665\u0666\u0623\u0633\u0663");
            unit: "foot",

        expect(ar.format(1.15)).toBe("\u0661\u066b\u0661");
        expect(ar.format(-1.11)).toBe("\u061c-\u0661\u066b\u0661");
        expect(en.format(12)).toBe("12");
            maximumSignificantDigits: 2,
        expect(en.format(1234)).toBe("1234");
            signDisplay: "negative",
        expect(en3.format(123)).toBe("123 nanoseconds");
        });

        expect(de.format(12900000)).toBe("13\u00a0Mio.");
            currencySign: "accounting",
            currency: "USD",
        expect(en.format(12)).toBe("12.000");
        const nf20 = nf(20, 2);
            signDisplay: "never",




        expect(en.format(-12344501000000000000000000000000000)).toBe("-12,344,500,000,000,000,000,000,000,000,000,000");
            style: "percent",
    test("significant digits", () => {
        expect(ja.format(12900000)).toBe("￥1290万");
        expect(en1.format(1)).toBe("1 gigabit");
        expect(en1.format(1)).toBe("USD\u00a01.00");

        expect(ar.format(-1.15)).toBe("\u061c-\u0661\u066b\u0662");

        expect(en.format(0.12)).toBe("12%");
        expect(ar.format(-1.15)).toBe("\u061c-\u0661\u066b\u0662");
        const en3 = new Intl.NumberFormat("en", {
describe("style=decimal", () => {

        expect(ar1.format(-1)).toBe("\u061c-\u200f\u0661\u066b\u0660\u0660\u00a0US$");
        expect(en.format(123456)).toBe("123456");
            maximumSignificantDigits: 2,
        expect(ar.format(-1.15)).toBe("\u061c-\u0661\u066b\u0662");
        expect(en.format(12n)).toBe("12");
        const enIn = new Intl.NumberFormat("en-IN", { useGrouping: "min2" });
        expect(ar.format(0.12)).toBe("\u0661\u0662\u066b\u0660\u0660\u066a\u061c");
            notation: "compact",
        expect(enFullwide.format(0.012)).toBe("１.２%");
        });
        expect(ar.format(0.0)).toBe("\u0660\u066a\u061c");
        expect(en.format(12900)).toBe("$13K");
        expect(en.format(-1.2)).toBe("-1.2");
        expect(en.format(1.2)).toBe("1.2");

        expect(en1.format(0)).toBe("$0.00");
        expect(enIn.format(1234567)).toBe("12,34,567");
        expect(ar.format(0)).toBe("\u061c+\u0660");
        expect(ar.format(12.34561)).toBe("\u0661\u0662\u066b\u0663\u0664\u0665\u0666");
            signDisplay: "auto",
        expect(nf1000.format(1.2)).toBe("1.2000");
        expect(en.format(-1.15)).toBe("-1.2");
        expect(en.format(1234)).toBe("1234");
        expect(en.format(123)).toBe("123");
        expect(en.format(0.12)).toBe("12.00%");
        expect(ar2.format(1)).toBe("\u200f1.00\u00a0US$");
        expect(en.format(1.11)).toBe("1.1");
            currency: "USD",
    });
            });
        expect(ar.format(-0.01)).toBe("\u061c-\u0661\u066a\u061c");
        expect(nf("en", 3, undefined, 1, undefined).format(1)).toBe("1.0");
        const en2 = new Intl.NumberFormat("en", {
        expect(ar.format(-1.11)).toBe("\u061c-\u0661\u066b\u0662");
            style: "unit",
        expect(ja.format(129000000)).toBe("1.3億");
            maximumSignificantDigits: 2,
        expect(ar.format(1.2)).toBe("\u0661\u066b\u0662");
        expect(ar.format(-1.2)).toBe("\u061c-\u0661\u066b\u0662");
        );
        expect(ar1.format(1)).toBe("\u200f\u0661\u066b\u0660\u0660\u00a0US$");
            });
        expect(en2.format(1)).toBe("1km/h");
        expect(ar2.format(1)).toBe("\u200f\u0661\u066b\u0660\u0660\u00a0US$");
            trailingZeroDisplay: "auto",
        const ar1 = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(en.format(12.3)).toBe("12.30");
        expect(en2.format(1)).toBe("$1.00");
        expect(ja.format(12900000000)).toBe("129億");
        });
        expect(() => {

            unit: "nanosecond",
            trailingZeroDisplay: "auto",
            maximumSignificantDigits: 2,
        let digits = "\u0661\u0662\u066c\u0663\u0664\u0664\u066c\u0665\u0660\u0661";
        expect(ar.format(0.01)).toBe("\u0661\u066a\u061c");
        });
            unitDisplay: "long",
        });
        expect(ja.format(129000000)).toBe("￥1.3億");
        expect(en.format(1.2)).toBe("120%");
        expect(ar.format(1.2)).toBe("\u0661\u066b\u0662");
            roundingMode: "trunc",

        expect(en.format(12345)).toBe("12,345");
        expect(ar.format(-1.11)).toBe("\u061c-\u0661\u066b\u0661");
        expect(nf2000.format(1.25)).toBe("1.2000");

        expect(en1.format(-1)).toBe("-$1.00");
    });
            unitDisplay: "short",
        });
                roundingIncrement: roundingIncrement,

        const enLargeMaxSignificantDigits = new Intl.NumberFormat("en", {
            "\u0669\u0668\u0667\u066c\u0666\u0665\u0664\u066c\u0663\u0662\u0661\u066c\u0669\u0668\u0667\u066c\u0666\u0665\u0664\u066c\u0663\u0662\u0661"
    });
        expect(ja.format(1290)).toBe("￥1290");
        expect(ar2.format(1.23)).toBe("\u200f1.23\u00a0US$");
        expect(ar.format(1234)).toBe("\u0661\u066c\u0662\u0663\u0664");
        expect(ja.format(12000000000)).toBe("￥120億");
        expect(en.format(-1.2)).toBe("-1.2");
        });
        expect(nf5.format(1.05)).toBe("1.05");
        expect(en.format(-1)).toBe("-1");
        expect(en.format(0.012)).toBe("1.2%");
        });
            minimumSignificantDigits: 5,
        expect(ar.format(1)).toBe("‏١ US$");
        expect(de.format(12000000)).toBe("12 Millionen");
        expect(en.format(1.2)).toBe("1.2");
            signDisplay: "negative",
        const ar2 = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(nf100.format(1.1)).toBe("1.100");
            signDisplay: "always",
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        const en3 = new Intl.NumberFormat("en", {
        expect(ar.format(-1.2)).toBe("\u061c-\u0661\u066b\u0662");
            unit: "kilometer-per-hour",

        expect(ar.format(1.15)).toBe("\u0661\u066b\u0662");
        expect(ar.format(1)).toBe("\u0660\u0661");
    test("default", () => {
        expect(en.format(12900000)).toBe("13M");
        expect(en.format(-1.15)).toBe("-1.2");
            numberingSystem: "latn",
        expect(ar.format(12n)).toBe("\u0661\u0662\u066b\u0660\u0660");


        expect(ar.format(0.0)).toBe("\u0660\u066a\u061c");
        expect(nf("ar-u-nu-arab", undefined, 2, undefined, 2).format(1.23)).toBe("\u0661\u066b\u0662\u0663");
        expect(ar1.format(1.23)).toBe("\u0661\u066b\u0662\u0663 دولار أمريكي");
        expect(en.format(1234567)).toBe("1234567");
        expect(ar2.format(1)).toBe("\u061c+\u200f\u0661\u066b\u0660\u0660\u00a0US$");
        expect(ar.format(1.11)).toBe("\u0661\u066b\u0661");
        });
        expect(en1.format(0)).toBe("$0.00");
        expect(plPl.format(1234)).toBe("1234");
        expect(ar.format(-1.11)).toBe("\u061c-\u0661\u066b\u0661");
        expect(ar.format(-1.11)).toBe("\u061c-\u0661\u066b\u0661");
        expect(ar.format(1234567)).toBe("\u0661\u0662\u0663\u0664\u0665\u0666\u0667");
            style: "currency",

        expect(en2.format(1.2)).toBe("KHR\u00a01.20");
        expect(ar.format(1.23)).toBe("\u0661\u0662\u0663\u066b\u0660\u066a\u061c");
        expect(en.format(-1.2)).toBe("-1.2");
        expect(enIn.format(123)).toBe("123");
    test("unitDisplay=narrow", () => {
        expect(en.format(-1.15)).toBe("-1.1");
        expect(ar.format(12)).toBe("\u0661\u0662\u066b\u0660\u0660\u0660");
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.NumberFormat");
        expect(en.format(12345n)).toBe("12,345");
            currencySign: "accounting",
        expect(ja.format(12000000000)).toBe("120億");
    test("default", () => {
            roundingMode: "halfTrunc",
        expect(ja.format(1290000)).toBe("129万");
        expect(en.format(123456789123456789123456789123456789n)).toBe(
            roundingMode: "halfExpand",
        expect(de.format(1290000)).toBe("1,3 Millionen");
        });
        expect(enFullwide.format(0.123)).toBe("１２%");
        expect(en3.format(1)).toBe("1 nanosecond");
        expect(enFullwide.format(12900)).toBe("１３ thousand");
        expect(ar.format(12900)).toBe("\u0661\u0663 ألف");
            minimumSignificantDigits: 4,
            style: "unit",
        });
        expect(en.format(0.12)).toBe("1.2E-1");
            style: "currency",
        expect(ja.format(12000000)).toBe("￥1200万");
            roundingMode: "halfFloor",
            minimumIntegerDigits: 2,
        expect(en1.format(1.2)).toBe("1.20 US dollars");
    });
        expect(ar2.format(1)).toBe("\u200f\u0661\u066b\u0660\u0660\u00a0US$");
        expect(en.format(0.01)).toBe("1%");
        expect(en.format(0.123)).toBe("12.30%");
        expect(en.format(1.2345)).toBe("123.45%");
        expect(nf("en", 3, undefined, 1, undefined).format(1)).toBe("1.00");
            unit: "nanosecond",
        const en = new Intl.NumberFormat("en", {
    });
    test("signDisplay=negative", () => {
        expect(ar.format(-0.01)).toBe("\u061c-\u0661\u066a\u061c");
        expect(en.format(12000000)).toBe("12M");
        });
        expect(nf250.format(1.3125)).toBe("1.250");
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(ar2.format(0)).toBe("\u200f\u0660\u066b\u0660\u0660\u00a0US$");


        expect(en.format(0.0)).toBe("0%");
        expect(de.format(1290000)).toBe("1,3\u00a0Mio.");
        expect(en3.format(1.2)).toBe("1.2 ns");
            style: "unit",
        expect(plPl.format(123)).toBe("123");

            maximumFractionDigits: 4,
        expect(ar2.format(1)).toBe("\u061c+\u200f\u0661\u066b\u0660\u0660\u00a0US$");
            currency: "USD",

        const de = new Intl.NumberFormat("de", { notation: "compact", compactDisplay: "short" });
        expect(en.format(undefined)).toBe("NaN");
        expect(nf20.format(1.2)).toBe("1.20");
        });
        expect(en1.format(1.2)).toBe("$1.20");
        expect(de.format(1)).toBe("1");
        expect(en.format(1.23)).toBe("1.2");
            currencyDisplay: "symbol",
        expect(de.format(1200000)).toBe("1,2 Millionen");
            notation: "compact",
            style: "percent",
            roundingMode: "expand",
        expect(ar.format(123456n)).toBe("\u0661\u0662\u0663\u066c\u0664\u0665\u0666");

            currencyDisplay: "name",
        expect(en1.format(1)).toBe("+$1.00");

        expect(ar2.format(0)).toBe("\u061c+\u200f\u0660\u066b\u0660\u0660\u00a0US$");
        expect(en2.format(1)).toBe("៛1.00");
        digits += "\u066c\u0660\u0660\u0660".repeat(9);
            maximumSignificantDigits: 6,
        expect(ar.format(-0.01)).toBe("\u061c-\u0661\u066a\u061c");
        expect(en.format(1)).toBe("1");
        expect(en.format(12)).toBe("12.000");
        expect(en.format(1234567)).toBe("1.235E6");
        expect(ar.format(1.2)).toBe("\u0661\u066b\u0662 قدم");
        const en2 = new Intl.NumberFormat("en", {
        expect(de.format(12000000)).toBe("12 Mio. €");
        expect(ar.format(1)).toBe("\u0661");

        expect(ar.format(1)).toBe("\u061c+\u0661");
            compactDisplay: "long",
        expect(ar.format(1)).toBe("\u0661");

        expect(ar.format(123)).toBe("\u0661\u0662\u0663");
    });
        expect(en2.format(123)).toBe("123 km/h");
        expect(en2.format(1.2)).toBe("1.2 kilometers per hour");
        expect(ar.format(0.12)).toBe("\u0661\u0662\u0660\u0623\u0633\u061c-\u0663");
        expect(ar.format(1.2)).toBe("\u0661\u066b\u0662\u0623\u0633\u0660");
        expect(ar.format(123)).toBe("\u0661\u0662\u0663");
        expect(ar.format(0.1234567)).toBe("\u0661\u0662\u066b\u0663\u0664\u0665\u0667\u066a\u061c");
        expect(en.format(1n)).toBe("1.000");
    test("notation=engineering", () => {
        expect(en.format(1.23)).toBe("123.0%");
        expect(en1.format(1)).toBe("$1.00");
        expect(enIn.format(123456)).toBe("1,23,456");
        });
        expect(ja.format(12000000)).toBe("1200万");
        expect(en.format(123n)).toBe("123");
        expect(ar2.format(-0)).toBe("\u061c-\u200f\u0660\u066b\u0660\u0660\u00a0US$");
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        );
        expect(de.format(12900)).toBe("12.900 €");
            notation: "compact",
            minimumSignificantDigits: 5,

        expect(enLargeMaxSignificantDigits.format(1)).toBe("1.000");

        expect(de.format(12000)).toBe("12.000 €");
    test("notation=compact, compactDisplay=short", () => {
        expect(en.format(0.12)).toBe("12%");
        });
        expect(ar.format(1.11)).toBe("\u0661\u066b\u0661");
            currencySign: "accounting",
            numberingSystem: "latn",
        const en2 = new Intl.NumberFormat("en", {
        expect(ar.format(12900)).toBe("\u0661\u0663\u00a0ألف");
        expect(ar1.format(1.2)).toBe("\u200f\u0661\u066b\u0662\u0660\u00a0USD");
        const ar1 = new Intl.NumberFormat("ar-u-nu-arab", {

            currencySign: "accounting",
        expect(ar.format(0)).toBe("\u0660");

            currency: "JPY",
        expect(ar.format(1.2)).toBe("\u0661\u066b\u0662\u0660\u0660\u0660");
        const ja = new Intl.NumberFormat("ja", {
        expect(ar.format(-1)).toBe("\u061c-\u0661");
                minimumSignificantDigits: minSignificant,
        expect(ar.format(1.15)).toBe("\u0661\u066b\u0662");
        expect(en2.format(0)).toBe("+$0.00");
        expect(en.format(1234567)).toBe("1,234,567");
        expect(ar.format(12900000)).toBe("‏١٣ مليون US$");
        expect(ar.format(123n)).toBe("\u0661\u0662\u0663");
        expect(en.format(123)).toBe("123");
        expect(ja.format(1200)).toBe("￥1200");
            style: "currency",
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { useGrouping: "min2" });
    test("roundingMode=expand", () => {
        });
        });
        const en1 = new Intl.NumberFormat("en", {
        expect(nf50.format(2.0)).toBe("2.00");

            minimumSignificantDigits: 4,
            currencyDisplay: "name",

        expect(en.format(123456)).toBe("123,456");
            roundingMode: "halfEven",
        expect(ar.format(1.234561)).toBe("\u0661\u066b\u0662\u0663\u0664\u0665\u0666");
        expect(ja.format(1.2)).toBe("時速 1.2 キロメートル");
        expect(ar.format(12000000)).toBe("\u0661\u0662 مليون");
        expect(ar.format(123)).toBe("\u0661\u0662\u0663");
        expect(en.format(1.11)).toBe("1.2");
        expect(de.format(12900000)).toBe("13 Mio. €");
        const nf250 = nf(250, 3);
        expect(en.format(1290000)).toBe("1.3 million");
        expect(ar.format(1200000)).toBe("‏١٫٢ مليون US$");
        expect(en.format(0.01)).toBe("+1%");
    });
        expect(en1.format(123)).toBe("123 Gb");
        expect(en.format(1234567n)).toBe("1,234,570");
            roundingMode: "trunc",

        expect(en.format(-1.2)).toBe("-1.2");
        const en2 = new Intl.NumberFormat("en", {

        expect(ar.format(12900000)).toBe("\u0661\u0663\u00a0مليون");
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(ar.format(123)).toBe("\u0661\u0662\u0663");
        expect(nf200.format(1.35)).toBe("1.400");
        const en = new Intl.NumberFormat("en", {
    });
            maximumSignificantDigits: 2,
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
            compactDisplay: "short",
        expect(en1.format(1)).toBe("$1.00");
        expect(en2.format(-0)).toBe("$0.00");
            style: "currency",
        expect(en.format(1.2)).toBe("1.2000");
        const ar1 = new Intl.NumberFormat("ar-u-nu-arab", {
            return new Intl.NumberFormat([], {

        expect(en1.format(1.2)).toBe("1.2 gigabits");
        expect(en.format(-1.2)).toBe("-1.2");
        expect(ja.format(12000)).toBe("1.2万");

        expect(ar.format(12345)).toBe("\u0661\u0662\u066c\u0663\u0664\u0665");
        });
        expect(en1.format(1.23)).toBe("1.23 US dollars");
        expect(en.format(1200)).toBe("$1.2K");
            unitDisplay: "short",
            currency: "USD",
        });
        });
        expect(en2.format(-0)).toBe("$0.00");
        expect(enIn.format(1234)).toBe("1234");
        const enIn = new Intl.NumberFormat("en-IN", { useGrouping: false });
        expect(ar.format(-0.0)).toBe("\u061c-\u0660\u066a\u061c");
            "-12,344,501,000,000,000,000,000,000,000,000,000.000"

        expect(en1.format(-0)).toBe("-$0.00");

    });
            currency: "USD",
            style: "currency",
        expect(ar.format(-1.15)).toBe("\u061c-\u0661\u066b\u0661");
        expect(ar.format("12344501000000000000000000000000000")).toBe(digits);

            Intl.NumberFormat.prototype.format(1);
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { signDisplay: "negative" });
        expect(ar.format(-0)).toBe("\u0660");

            style: "currency",
        expect(en.format(1290)).toBe("$1.3K");
    test("trailingZeroDisplay=stripIfInteger", () => {

        const en3 = new Intl.NumberFormat("en", {
        expect(en.format(1.15)).toBe("1.2");
    });
        expect(ar.format(1234n)).toBe("\u0661\u066c\u0662\u0663\u0664");
        expect(de.format(1200000)).toBe("1,2 Mio. €");
        expect(ar.format(-1.11)).toBe("\u061c-\u0661\u066b\u0661");

        expect(en2.format(1)).toBe("+$1.00");
    test("called on non-NumberFormat object", () => {
        expect(ar.format(12n)).toBe("\u0661\u0662");
            currencySign: "accounting",
            signDisplay: "never",
    test("notation=compact", () => {
        const en = new Intl.NumberFormat("en", { useGrouping: "auto" });
        expect(ar2.format(1.23)).toBe("\u200f1.23\u00a0US$");

        expect(ar.format(12000)).toBe("\u0661\u0662 ألف");
    test("notation=compact, compactDisplay=long", () => {
    });
        expect(en.format(1.2)).toBe("1.2");
        expect(de.format(12900000)).toBe("13 Mio. €");
        const nf1 = nf(1, 2);

        expect(ar.format(12345n)).toBe("\u0661\u0662\u066c\u0663\u0664\u0665");
        const en = new Intl.NumberFormat("en", { notation: "compact", compactDisplay: "long" });
        expect(ar.format(1.11)).toBe("\u0661\u066b\u0661");
            signDisplay: "always",
            unit: "kilometer-per-hour",
            numberingSystem: "fullwide",
        });

        expect(en.format(1n)).toBe("1");
        const en = new Intl.NumberFormat("en", { signDisplay: "never" });
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { useGrouping: "always" });
            currency: "KHR",
        expect(en.format(12)).toBe("12.00");
        expect(nf10.format(1.1)).toBe("1.10");
        expect(en.format(-Infinity)).toBe("-∞");
            notation: "compact",
        const en1 = new Intl.NumberFormat("en", {
            style: "currency",
        expect(plPl.format(123456)).toBe("123\u00a0456");
            maximumSignificantDigits: 6,
        expect(en.format(NaN)).toBe("NaN");
        });
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
        expect(en.format(0.0123)).toBe("1.2%");
            style: "currency",


        expect(en.format(1.11)).toBe("1.2");
        expect(nf200.format(1.25)).toBe("1.200");

            style: "currency",
        expect(en.format(0.1)).toBe("10.00%");
        expect(en.format(-1.2)).toBe("-1.2");
        expect(ar1.format(-0)).toBe("\u200f\u0660\u066b\u0660\u0660\u00a0US$");
        const ja = new Intl.NumberFormat("ja", {
        expect(enFullwide.format(1200)).toBe("１.２ thousand");
        expect(ar.format(1.2)).toBe("\u0661\u066b\u0662\u0660\u0660");
        expect(en3.format(123)).toBe("123ns");
        expect(en.format(1.2)).toBe("1.2");
        expect(nf2500.format(1.25)).toBe("1.2500");

    });
        expect(ar.format(1.2)).toBe("\u0661\u0662\u0660\u066b\u0660\u066a\u061c");
        expect(en.format(-1.15)).toBe("-1.2");
        expect(ar.format(1.23)).toBe("\u0661\u066b\u0662\u0663\u0660");

        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(nf2000.format(1.2)).toBe("1.2000");
        const nf50 = nf(50, 2);
            maximumSignificantDigits: 2,
            unit: "gigabit",
        expect(en.format(1.2)).toBe("1.2000");
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        };
        const nf2 = nf(2, 2);
        expect(enFullwide.format(1200000)).toBe("１.２ million");
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(en1.format(1)).toBe("$1.00");
        expect(en.format(12)).toBe("12");
        expect(de.format(1200)).toBe("1200 €");
    });
            maximumSignificantDigits: 21,
            notation: "compact",
        expect(ar.format()).toBe("ليس رقمًا");

        });
        expect(plPl.format(1234)).toBe("1234");

        expect(nf5000.format(1.5)).toBe("1.5000");


        expect(en.format(12n)).toBe("12.00");

        expect(ar.format(1)).toBe("قدم");
        expect(en3.format(123)).toBe("123 ns");
        expect(ja.format(120000000)).toBe("1.2億");

        expect(ar.format(0.01)).toBe("\u061c+\u0661\u066a\u061c");
    });
        expect(enIn.format(123456)).toBe("1,23,456");
        expect(en1.format(1.2)).toBe("$1.20");

        expect(ar.format(123)).toBe("\u0661\u0662\u0663 قدم");
    });
        expect(ar.format(0.1234)).toBe("\u0661\u0662\u066a");

        expect(en.format(0)).toBe("0");
        expect(en.format("987654321987654321")).toBe("987,654,321,987,654,321");
        const ar2 = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(en.format(1.2)).toBe("1.2");
            style: "currency",

        expect(nf500.format(1.625)).toBe("1.500");
        expect(en.format(1.15)).toBe("1.1");
            currency: "USD",
            unit: "foot",
        expect(en1.format(123)).toBe("123 gigabits");
        });
        const en1 = new Intl.NumberFormat("en", {
            style: "currency",
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { signDisplay: "always" });
        expect(en.format(12.345)).toBe("12.345");
        expect(ar1.format(-0)).toBe("\u200f\u0660\u066b\u0660\u0660\u00a0US$");
            style: "unit",
    });
        expect(nf("ar-u-nu-arab", undefined, 3, undefined, 1).format(1.23)).toBe("\u0661\u066b\u0662");
        expect(nf1000.format(1.1)).toBe("1.1000");
        expect(plPl.format(123)).toBe("123");
        expect(ar.format(1.2)).toBe("\u0661\u066b\u0662");
        expect(enIn.format(1234567)).toBe("1234567");
        expect(en.format(-1.15)).toBe("-1.1");
        expect(ar.format(1n)).toBe("\u0660\u0661");
        expect(ar.format(-1.2)).toBe("\u061c-\u0661\u066b\u0662");

        const en = new Intl.NumberFormat("en", { useGrouping: "min2" });
        expect(ar.format(12.3)).toBe("\u0661\u0662\u066b\u0663\u0660");
    });
        const en = new Intl.NumberFormat("en", {
        expect(en.format(0.123456)).toBe("12.3456%");
        expect(ar1.format(1)).toBe("\u200f\u0661\u066b\u0660\u0660\u00a0US$");
        expect(ar.format(1234567)).toBe("\u0661\u066c\u0662\u0663\u0664\u066c\u0665\u0666\u0667");
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.NumberFormat");


    });
    test("signDisplay=exceptZero", () => {
        expect(en.format(-1.2)).toBe("-1.2");
    test("signDisplay=exceptZero", () => {
        expect(en.format("-12344501000000000000000000000000000")).toBe(
        expect(enFullwide.format(12900000)).toBe("１３ million");
        expect(en.format(123456n)).toBe("123,456");
        expect(ar.format(0.12)).toBe("\u0661\u0662\u066a");
        expect(ar.format("-12344501000000000000000000000000000")).toBe("\u061c-" + digits);

        expect(en.format(-1.15)).toBe("-1.2");
        expect(en.format(1200000)).toBe("$1.2M");
        const nf25 = nf(25, 2);
        const en1 = new Intl.NumberFormat("en", {
        expect(ar.format(-0.0)).toBe("\u0660\u066a\u061c");
        expect(en2.format(1)).toBe("KHR\u00a01.00");
        const en1 = new Intl.NumberFormat("en", {
    });

        const ar = new Intl.NumberFormat("ar-u-nu-arab");
        expect(en.format(123)).toBe("123");

        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        });
            minimumFractionDigits: 2,

        expect(() => {
        expect(ja.format(1290000)).toBe("￥129万");
        const ja = new Intl.NumberFormat("ja", {
        expect(en.format(12)).toBe("12E0");
        expect(en2.format(-1)).toBe("($1.00)");
        expect(ar.format(1200000)).toBe("\u0661\u066b\u0662 مليون");

        expect(en.format(Infinity)).toBe("∞");
        expect(ja.format(12000)).toBe("￥1.2万");
        const nf10 = nf(10, 2);
        expect(en2.format(1.2)).toBe("KHR\u00a01.20");
        const plPl = new Intl.NumberFormat("pl-PL", { useGrouping: false });
        expect(ar.format(-1.15)).toBe("\u061c-\u0661\u066b\u0661");
        expect(ja.format(12000000000)).toBe("￥120億");
    test("Infinity", () => {
        const ar = new Intl.NumberFormat("ar-u-nu-arab");
        expect(en.format(1290)).toBe("$1.3K");
        const en1 = new Intl.NumberFormat("en", {
});
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { signDisplay: "exceptZero" });
                maximumSignificantDigits: maxSignificant,
        expect(ja.format(1200)).toBe("￥1200");
        });
        digits += "\u066b\u0660\u0660\u0660";
        const en1 = new Intl.NumberFormat("en", {

        expect(ar.format(1.23)).toBe("\u0661\u066b\u0662");
        const ja = new Intl.NumberFormat("ja", {
    });
        });
    });
        expect(ja.format(12900000000)).toBe("￥129億");
        expect(en.format(1.234561)).toBe("1.23456");
            currency: "USD",

        expect(ar.format(-Infinity)).toBe("\u061c-∞");
        expect(ar.format(12.34)).toBe("\u0661\u0662");

        const en = new Intl.NumberFormat("en", {


        expect(nf2000.format(1.3)).toBe("1.4000");
        const en = new Intl.NumberFormat("en", { notation: "compact", compactDisplay: "short" });
            style: "currency",
        expect(ar.format(1200000)).toBe("‏١٫٢ مليون US$");
        expect(() => {
        expect(ar.format(12n)).toBe("\u0661\u0662\u066b\u0660\u0660\u0660");
    });
        expect(en.format(1200000)).toBe("$1.2M");
        expect(ar2.format(1.2)).toBe("\u200f1.20\u00a0USD");
        const de = new Intl.NumberFormat("de", {
        expect(en.format(1.11)).toBe("1.1");
        expect(en.format(-1.2)).toBe("-1.2");
        const nf = (locale, minSignificant, maxSignificant, minFraction, maxFraction) => {
        expect(en.format(1290)).toBe("1.3 thousand");
        const en = new Intl.NumberFormat("en", { style: "percent", signDisplay: "never" });
        expect(ja.format(123)).toBe("123km/h");
        expect(en.format(1.2)).toBe("1.2E0");
        expect(en.format(-0.00000000000000000000000000000123)).toBe("-0.000000000000000000000000000001230");
        expect(ar.format(1)).toBe("\u0661\u0623\u0633\u0660");
        expect(ar.format(0.12)).toBe("\u0661\u0662\u066a\u061c");

        );
        const en = new Intl.NumberFormat("en", {
        expect(ar2.format(0)).toBe("\u200f\u0660\u066b\u0660\u0660\u00a0US$");
            maximumSignificantDigits: 2,
            style: "unit",
        const ja = new Intl.NumberFormat("ja", { notation: "compact", compactDisplay: "short" });
        expect(en.format(-0.0)).toBe("-0%");

        expect(ar.format(0.123)).toBe("\u0661\u0662\u066a");
        const en = new Intl.NumberFormat("en", { style: "percent", notation: "compact" });
            currency: "USD",

        expect(ar.format(12900)).toBe("‏١٣ ألف US$");
        expect(nf250.format(1.5)).toBe("1.500");

            minimumFractionDigits: 3,
        expect(ar.format(1.2345)).toBe("\u0661\u066b\u0662\u0663\u0664\u0665");
        expect(nf1000.format(1.15)).toBe("1.2000");
            unit: "foot",
        });
        expect(ar.format(1234561n)).toBe("\u0661\u066c\u0662\u0663\u0664\u066c\u0665\u0666\u0660");
        });
        expect(ar.format(123)).toBe("\u0661\u0662\u0663\u0623\u0633\u0660");
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { minimumIntegerDigits: 2 });
        expect(nf10.format(1.15)).toBe("1.20");
            minimumFractionDigits: 3,
    test("currencyDisplay=symbol", () => {
        expect(ar.format(-1.2)).toBe("\u061c-\u0661\u066b\u0662");
        });
        expect(en2.format(1)).toBe("1 kilometer per hour");
            maximumFractionDigits: 4,
            currencyDisplay: "code",
    test("unitDisplay=long", () => {

        expect(nf5000.format(1.75)).toBe("2.0000");
        expect(en1.format(-0)).toBe("-$0.00");

            style: "unit",


            minimumSignificantDigits: 4,

        });
        expect(en.format(12)).toBe("1.2E1");
        expect(ar.format(12345)).toBe("\u0661\u0662\u0663\u0664\u0665");
    });
        expect(nf("ar-u-nu-arab", 3, undefined, 1, undefined).format(1)).toBe("\u0661\u066b\u0660\u0660");

            notation: "compact",
        });
    test("called with value that cannot be converted to a number", () => {
        expect(en2.format(123)).toBe("123km/h");
            "123,456,789,123,456,789,123,456,789,123,456,789"
        expect(ar.format(1.11)).toBe("\u0661\u066b\u0661");
        const en = new Intl.NumberFormat("en", { style: "percent", signDisplay: "negative" });
            maximumFractionDigits: 5,
            compactDisplay: "long",
    test("trailingZeroDisplay=auto", () => {
            style: "percent",
        expect(ja.format(12900)).toBe("1.3万");
        expect(en.format(-1)).toBe("-1");
    });
            currencySign: "accounting",
        expect(ar2.format(-1)).toBe("\u061c-\u200f\u0661\u066b\u0660\u0660\u00a0US$");
            maximumFractionDigits: 5,
        });
        expect(en.format(1n)).toBe("1.0000");
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { signDisplay: "auto" });
        });
        expect(ar.format(0.01)).toBe("\u061c+\u0661\u066a\u061c");

    test("roundingMode=trunc", () => {

        expect(ja.format(12000)).toBe("￥1.2万");
        expect(ar.format(0.0)).toBe("\u061c+\u0660\u066a\u061c");
        expect(ar.format(1.2)).toBe("\u0661\u066b\u0662");
    test("signDisplay=negative", () => {
        expect(ar1.format(0)).toBe("\u200f\u0660\u066b\u0660\u0660\u00a0US$");
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { useGrouping: "auto" });

        expect(nf200.format(1.4)).toBe("1.400");
        expect(de.format(1200)).toBe("1200");
        expect(enIn.format(123)).toBe("123");
            compactDisplay: "short",
        expect(ja.format(12000000)).toBe("￥1200万");
        const ar1 = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(en.format(1290000)).toBe("$1.3M");



        expect(de.format(12900)).toBe("12.900 €");
        const en = new Intl.NumberFormat("en", {
            currency: "USD",
        expect(en.format(1.2)).toBe("1.2");
        expect(de.format(1)).toBe("1 €");
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(en.format(12345)).toBe("12,345");
        expect(en2.format(1.2)).toBe("1.2 km/h");
        });

            currencyDisplay: "code",
            style: "currency",
        expect(ja.format(1.2)).toBe("1.2 km/h");
        );
        expect(ar.format(0.123)).toBe("\u0661\u0662\u066b\u0663\u0660\u066a\u061c");
        expect(ar2.format(1.2)).toBe("\u200f1.20\u00a0US$");
        const ar = new Intl.NumberFormat("ar-u-nu-arab", { minimumIntegerDigits: 2 });
        expect(en.format(-0.01)).toBe("1%");
        expect(ja.format(1)).toBe("1");
        });
        expect(ar.format(1290000)).toBe("\u0661\u066b\u0663 مليون");
        expect(en.format(0.0)).toBe("+0%");
        expect(ar.format(1290000)).toBe("‏١٫٣ مليون US$");
        });
        });
        expect(plPl.format(12345)).toBe("12345");
        expect(ar.format(1)).toBe("\u0661\u0660\u0660\u066a\u061c");
            roundingMode: "halfFloor",
        expect(nf5000.format(1.625)).toBe("1.5000");
        expect(en.format(-1.11)).toBe("-1.2");
        expect(ar.format(1.234)).toBe("\u0661\u066b\u0662\u0663\u0664");
        expect(enFullwide.format(1290)).toBe("１.３ thousand");
        expect(en.format(1.15)).toBe("1.2");
        expect(nf2.format(1.05)).toBe("1.06");
        expect(nf1.format(1.04)).toBe("1.04");
        expect(en.format(0.0129)).toBe("1.3%");
        const en1 = new Intl.NumberFormat("en", {
        expect(nf10.format(1.12)).toBe("1.10");
        expect(ar2.format(1)).toBe("\u200f1.00\u00a0US$");
        expect(ar.format(123456)).toBe("\u0661\u0662\u0663\u066c\u0664\u0665\u0666");
        expect(en.format(0.1234)).toBe("12.34%");
        expect(en.format(1290)).toBe("1.3K");
            unitDisplay: "short",
        expect(ar.format(-1.2)).toBe("\u061c-\u0661\u066b\u0662");
        expect(nf("en", undefined, 2, undefined, 2).format(1.23)).toBe("1.2");
            maximumSignificantDigits: 6,
    test("integer digits", () => {
            currencyDisplay: "narrowSymbol",
    });
            maximumSignificantDigits: 2,
        expect(en.format(-1)).toBe("-1");

            style: "currency",
        expect(de.format(1200)).toBe("1200 €");
        const en1 = new Intl.NumberFormat("en", {
        expect(ar.format(0)).toBe("\u0660");
        expect(ar.format(123456789123456789123456789123456789n)).toBe(
            signDisplay: "always",
        });
        const en = new Intl.NumberFormat("en", {
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(nf2500.format(1.4375)).toBe("1.5000");
        expect(en.format(1.23456)).toBe("1.23456");
        expect(enIn.format(1234567)).toBe("12,34,567");
    });
            currency: "USD",
        });
        });
            trailingZeroDisplay: "stripIfInteger",
        expect(nf("ar-u-nu-arab", 2, undefined, 2, undefined).format(1)).toBe("\u0661\u066b\u0660");
            currency: "USD",
            unitDisplay: "narrow",
        });
            roundingMode: "halfEven",
        expect(ar2.format(1.2)).toBe("1.20 دولار أمريكي");
    test("currencyDisplay=name", () => {
            currency: "USD",
            roundingMode: "halfTrunc",
        const ar = new Intl.NumberFormat("ar-u-nu-arab", {
        expect(ar.format(1)).toBe("\u0661");
            currency: "EUR",
            maximumSignificantDigits: 2,
        expect(en.format(123456)).toBe("123.456E3");
        expect(ar1.format(1)).toBe("\u061c+\u200f\u0661\u066b\u0660\u0660\u00a0US$");
        expect(ar.format(NaN)).toBe("ليس رقمًا");
    });
    test("useGrouping=false", () => {
        expect(enIn.format(1234567)).toBe("12,34,567");
        expect(en.format(1)).toBe("1");
        expect(enIn.format(12345)).toBe("12,345");

    test("integer digits", () => {
        expect(ar.format(1234567)).toBe("\u0661\u066b\u0662\u0663\u0665\u0623\u0633\u0666");

        expect(ar.format(0.0123)).toBe("\u0661\u066b\u0662\u066a");
            unit: "kilometer-per-hour",
        expect(en.format(1.2)).toBe("1.2");
        expect(nf2.format(1.02)).toBe("1.02");
        expect(ar.format(1290000)).toBe("\u0661\u066b\u0663\u00a0مليون");
        expect(en.format(-0.0)).toBe("0%");

        expect(en.format(1)).toBe("1");
            maximumSignificantDigits: 2,

        expect(ar.format(12900000)).toBe("‏١٣ مليون US$");
        expect(ar.format(1.15)).toBe("\u0661\u066b\u0662");
        const nf = (roundingIncrement, fractionDigits) => {

        expect(ar.format(12)).toBe("\u0661\u0662\u066b\u0660\u0660");

        expect(ar.format(0.01)).toBe("\u0661\u0623\u0633\u061c-\u0662");
            style: "unit",
        expect(ar.format(1)).toBe("قدم");
        expect(ar.format(1.2)).toBe("\u0661\u066b\u0662 قدم");
