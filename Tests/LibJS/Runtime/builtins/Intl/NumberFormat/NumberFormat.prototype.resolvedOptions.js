    test("numberingSystem may be set by option", () => {

                const en4 = new Intl.NumberFormat("en", {
                    currency: "USD",
        expect(en1.resolvedOptions().maximumFractionDigits).toBe(3);

            const en4 = new Intl.NumberFormat("en", {
        expect(en2.resolvedOptions().style).toBe("unit");
        ["latn", "adlm"].forEach(numberingSystem => {
    test("unit display only defined when style is unit", () => {
        expect(en2.resolvedOptions().minimumSignificantDigits).toBe(1);
    test("use grouping", () => {
        [1, 2, 5, 10, 20, 25, 50, 100, 200, 250, 500, 1000, 2000, 2500, 5000].forEach(roundingIncrement => {

    });
                    currencyDisplay: currencyDisplay,
    test("style", () => {
    });
    });
            expect(en1.resolvedOptions().currencyDisplay).toBeUndefined();
        expect(en1.resolvedOptions().style).toBe("currency");
    test("compact display only defined when notation is compact", () => {



    });
        const en1 = new Intl.NumberFormat("en", { minimumFractionDigits: 5 });
        expect(en2.resolvedOptions().maximumSignificantDigits).toBeUndefined();
            });

        const en1 = new Intl.NumberFormat("en");
        expect(en1.resolvedOptions().maximumFractionDigits).toBe(2);

            minimumSignificantDigits: 5,
            }
    test("numberingSystem option overrides locale extension", () => {
        expect(en1.resolvedOptions().maximumSignificantDigits).toBe(21);
        const en1 = new Intl.NumberFormat("en", {
        const en4 = new Intl.NumberFormat("en", { useGrouping: true });
        expect(en3.resolvedOptions().style).toBe("percent");
        expect(en1.resolvedOptions().roundingIncrement).toBe(1);
            expect(en7.resolvedOptions().useGrouping).toBe(useGrouping);
    });
        });
            });
        expect(en3.resolvedOptions().locale).toBe("en-u-nu-latn");
        const en1 = new Intl.NumberFormat("en");
        ["decimal", "percent", "currency"].forEach(style => {
        const en3 = new Intl.NumberFormat("en", { useGrouping: false });

                style: style,
            const en1 = new Intl.NumberFormat("en", { style: style, unit: "degree" });
        expect(en3.resolvedOptions().useGrouping).toBeFalse();
    });
        expect(en3.resolvedOptions().minimumFractionDigits).toBe(5);
            });
                unitDisplay: unitDisplay,
        expect(en1.resolvedOptions().signDisplay).toBe("auto");
            expect(en2.resolvedOptions().signDisplay).toBe(signDisplay);

        });
        expect(el.resolvedOptions().numberingSystem).toBe("adlm");
        const en1 = new Intl.NumberFormat("en");
            currency: "USD",
    });
    test("length is 0", () => {
        ["latn", "foo"].forEach(numberingSystem => {

            style: "currency",

        });
            expect(en2.resolvedOptions().style).toBe(style);
        ["short", "long"].forEach(compactDisplay => {
            currency: "USD",
    });

        expect(en1.resolvedOptions().maximumFractionDigits).toBeUndefined();
                expect(en2.resolvedOptions().roundingMode).toBe(roundingMode);



});
        expect(en1.resolvedOptions().minimumIntegerDigits).toBe(1);
                compactDisplay: compactDisplay,
        expect(en3.resolvedOptions().minimumFractionDigits).toBe(0);
            expect(en1.resolvedOptions().currencySign).toBeUndefined();
            expect(en2.resolvedOptions().compactDisplay).toBeUndefined();
    });
    test("style option of currency sets min/max fraction digits to currency's minor unit", () => {
        expect(en.resolvedOptions().maximumFractionDigits).toBe(0);
        const en2 = new Intl.NumberFormat("en", { style: "currency", currency: "XAG" });
            expect(en2.resolvedOptions().style).toBe(style);
        expect(en1.resolvedOptions().minimumFractionDigits).toBe(5);
                notation: "compact",
        expect(en3.resolvedOptions().maximumFractionDigits).toBe(10);
        expect(en2.resolvedOptions().maximumFractionDigits).toBe(3);
                const en2 = new Intl.NumberFormat("en", { roundingMode: roundingMode });
            expect(en2.resolvedOptions().currencySign).toBeUndefined();
        const en1 = new Intl.NumberFormat("en");
        expect(en3.resolvedOptions().minimumSignificantDigits).toBeUndefined();
        const en2 = new Intl.NumberFormat("en", { minimumIntegerDigits: 5 });
        ["auto", "always", "min2"].forEach(useGrouping => {
        expect(en2.resolvedOptions().maximumFractionDigits).toBe(3);

            maximumFractionDigits: 10,

        const en3 = new Intl.NumberFormat("en", {
    });
                unit: "degree",
        expect(en1.resolvedOptions().style).toBe("currency");
        expect(en1.resolvedOptions().minimumSignificantDigits).toBe(5);
        ["auto", "never", "always", "exceptZero", "negative"].forEach(signDisplay => {
            const en2 = new Intl.NumberFormat("en", {
    });
        expect(el.resolvedOptions().numberingSystem).toBe("latn");
                style: "unit",
        expect(en2.resolvedOptions().style).toBe("currency");
        });
        });
        expect(en1.resolvedOptions().minimumFractionDigits).toBe(0);


        expect(en1.resolvedOptions().roundingMode).toBe("halfExpand");

    });
    });
            const en7 = new Intl.NumberFormat("en", { useGrouping: useGrouping });
        expect(en1.resolvedOptions().minimumFractionDigits).toBe(2);
    test("notation", () => {
        const el = Intl.NumberFormat("el-u-nu-latn", { numberingSystem: "adlm" });
        const en3 = Intl.NumberFormat("en-u-ca-islamicc-nu-latn");
            expect(en2.resolvedOptions().currencyDisplay).toBeUndefined();

            const en3 = new Intl.NumberFormat("en", { roundingPriority: roundingPriority });
        expect(en1.resolvedOptions().style).toBe("decimal");
        });

        const en1 = new Intl.NumberFormat("en");
        expect(en1.resolvedOptions().style).toBe("decimal");
        expect(en1.resolvedOptions().minimumSignificantDigits).toBeUndefined();
        expect(en1.resolvedOptions().maximumSignificantDigits).toBeUndefined();
    });
    test("min integer digits", () => {
        });
            const en1 = new Intl.NumberFormat("en", { style: style, currency: "USD" });

            expect(en2.resolvedOptions().unitDisplay).toBeUndefined();
        expect(en2.resolvedOptions().minimumSignificantDigits).toBeUndefined();
            const en = Intl.NumberFormat(`en-u-nu-${numberingSystem}`);
            expect(el.resolvedOptions().numberingSystem).toBe(numberingSystem);
        const en1 = new Intl.NumberFormat("en", { style: "decimal" });
        const en = Intl.NumberFormat("en", { numberingSystem: "latn" });

            expect(en4.resolvedOptions().style).toBe("unit");
        const en1 = new Intl.NumberFormat("en", { minimumSignificantDigits: 5 });
            notation: "compact",

        const en3 = new Intl.NumberFormat("en", { style: "currency", currency: "USD" });
        expect(en1.resolvedOptions().trailingZeroDisplay).toBe("auto");
    });

        });
            });
            const en2 = new Intl.NumberFormat("en", {



        expect(en3.resolvedOptions().currencyDisplay).toBe("symbol");
        ["auto", "stripIfInteger"].forEach(trailingZeroDisplay => {
                unitDisplay: "short",
        const en2 = Intl.NumberFormat("en-u-nu-latn");

        });
        ["decimal", "percent", "unit"].forEach(style => {
        });
    test("currency display and sign only defined when style is currency", () => {
        const en2 = new Intl.NumberFormat("en", { maximumSignificantDigits: 5 });
        expect(en2.resolvedOptions().minimumFractionDigits).toBe(2);
        });
            const en4 = new Intl.NumberFormat("en", {
            expect(en3.resolvedOptions().roundingPriority).toBe(roundingPriority);
        const en3 = new Intl.NumberFormat("en", {
        const en = Intl.NumberFormat("en-u-nu-latn");
            roundingMode => {
        );
        const en1 = new Intl.NumberFormat("en");
                style: style,
        });
                expect(en4.resolvedOptions().currencySign).toBe(currencySign);
        expect(en2.resolvedOptions().style).toBe("currency");
    });
        expect(en6.resolvedOptions().useGrouping).toBe("auto");

        ["standard", "scientific", "engineering"].forEach(notation => {
                style: style,
        expect(en1.resolvedOptions().maximumFractionDigits).toBe(2);
        expect(en2.resolvedOptions().minimumFractionDigits).toBeUndefined();
        expect(en4.resolvedOptions().useGrouping).toBe("always");

        expect(en2.resolvedOptions().style).toBe("currency");

        expect(en2.resolvedOptions().maximumFractionDigits).toBeUndefined();
        const en1 = new Intl.NumberFormat("en");
        expect(en1.resolvedOptions().useGrouping).toBe("auto");
            const en2 = new Intl.NumberFormat("en", { signDisplay: signDisplay });
    });
            minimumFractionDigits: 5,

    });
        expect(en1.resolvedOptions().minimumFractionDigits).toBe(0);
        ["latn", "foo"].forEach(numberingSystem => {
            const en = Intl.NumberFormat("en", { numberingSystem: numberingSystem });
                compactDisplay: "short",
                    currencySign: currencySign,
            expect(en4.resolvedOptions().compactDisplay).toBe(compactDisplay);
        const en2 = new Intl.NumberFormat("en", {
    test("trailing zero display", () => {
        const en2 = new Intl.NumberFormat("en", { style: "currency", currency: "JOD" });
            expect(en1.resolvedOptions().compactDisplay).toBeUndefined();
        const en6 = new Intl.NumberFormat("en", { useGrouping: "true" });

        });
            const el = Intl.NumberFormat("el", { numberingSystem: numberingSystem });
        });
        });
        });

        expect(en3.resolvedOptions().maximumFractionDigits).toBeUndefined();



            expect(en4.resolvedOptions().unitDisplay).toBe(unitDisplay);

            expect(en.resolvedOptions().numberingSystem).toBe("latn");

        const en2 = new Intl.NumberFormat("en", { maximumFractionDigits: 5 });
    });
        expect(en2.resolvedOptions().maximumFractionDigits).toBe(2);
            expect(en2.resolvedOptions().roundingIncrement).toBe(roundingIncrement);
        expect(en1.resolvedOptions().roundingPriority).toBe("auto");
                notation: notation,
        expect(en2.resolvedOptions().minimumFractionDigits).toBe(0);
        const en3 = new Intl.NumberFormat("en", { notation: "compact" });
    test("other style options default to min fraction digits of 0 and max fraction digits of 0 or 3", () => {
                unit: "degree",


            const en2 = new Intl.NumberFormat("en", { roundingIncrement: roundingIncrement });
    });
    test("rounding priority", () => {
    });
    test("rounding increment", () => {

        expect(en3.resolvedOptions().unitDisplay).toBe("short");

            expect(en2.resolvedOptions().trailingZeroDisplay).toBe(trailingZeroDisplay);
        const en2 = new Intl.NumberFormat("en", { notation: "compact" });
        const en1 = new Intl.NumberFormat("en", { style: "currency", currency: "XXX" });
        const en1 = Intl.NumberFormat("en-u-ca-islamicc");
        const en3 = new Intl.NumberFormat("en", { style: "percent" });
        expect(en1.resolvedOptions().maximumFractionDigits).toBe(5);
        expect(en.resolvedOptions().maximumSignificantDigits).toBe(2);

            expect(en2.resolvedOptions().notation).toBe(notation);
        expect(en1.resolvedOptions().style).toBe("currency");
                unit: "degree",
        expect(en.resolvedOptions().numberingSystem).toBe("latn");
                currency: "USD",
        expect(en2.resolvedOptions().maximumFractionDigits).toBe(5);
        const en1 = new Intl.NumberFormat("en", { style: "currency", currency: "USD" });
            const en2 = new Intl.NumberFormat("en", {
    test("locale only contains relevant extension keys", () => {

        const en = new Intl.NumberFormat("en", { notation: "compact" });
    test("currency digits are not used for non-standard notation", () => {
        expect(en3.resolvedOptions().minimumFractionDigits).toBeUndefined();

        ["ceil", "floor", "expand", "trunc", "halfCeil", "halfFloor", "halfExpand", "halfTrunc", "halfEven"].forEach(
        expect(en3.resolvedOptions().maximumFractionDigits).toBe(0);
    });

        const en5 = new Intl.NumberFormat("en", { useGrouping: "false" });
        const en2 = new Intl.NumberFormat("en", { style: "unit", unit: "degree" });
        ["decimal", "percent", "currency", "unit"].forEach(style => {
        expect(en2.resolvedOptions().minimumFractionDigits).toBe(0);
            });
            });
        expect(en3.resolvedOptions().currencySign).toBe("standard");
        });
        ["code", "symbol", "narrowSymbol", "name"].forEach(currencyDisplay => {
        expect(en2.resolvedOptions().maximumFractionDigits).toBe(0);
            ["standard", "accounting"].forEach(currencySign => {
        const en3 = new Intl.NumberFormat("en", { style: "unit", unit: "degree" });
            const en1 = new Intl.NumberFormat("en", { notation: notation });
            expect(en2.resolvedOptions().style).toBe(style);
    });
    test("numberingSystem may be set by locale extension", () => {
    test("numberingSystem option limited to known 'nu' values", () => {

            const el = Intl.NumberFormat(`el-u-nu-${numberingSystem}`);
    test("unknown currency codes and currency codes without minor units default to min/max fraction digits of 2", () => {
        expect(en1.resolvedOptions().minimumFractionDigits).toBeUndefined();
            expect(en.resolvedOptions().numberingSystem).toBe("latn");
        });

            maximumSignificantDigits: 10,
        expect(en2.resolvedOptions().minimumFractionDigits).toBe(0);
        });
        expect(en.resolvedOptions().minimumSignificantDigits).toBe(1);
                });
                expect(en4.resolvedOptions().style).toBe("currency");
        expect(en2.resolvedOptions().useGrouping).toBe("min2");
        expect(en3.resolvedOptions().maximumSignificantDigits).toBeUndefined();
            const en2 = new Intl.NumberFormat("en", { trailingZeroDisplay: trailingZeroDisplay });
        expect(en2.resolvedOptions().maximumSignificantDigits).toBe(5);
        const en2 = new Intl.NumberFormat("en", { notation: "compact" });
        expect(el.resolvedOptions().numberingSystem).toBe("latn");
describe("correct behavior", () => {
                currency: "USD",
            const en2 = new Intl.NumberFormat("en", { notation: notation });
                    style: "currency",
        ["standard", "scientific", "engineering", "compact"].forEach(notation => {
            expect(el.resolvedOptions().numberingSystem).toBe(numberingSystem);
            expect(en1.resolvedOptions().unitDisplay).toBeUndefined();

        expect(en2.resolvedOptions().locale).toBe("en-u-nu-latn");

            notation: "engineering",

    test("rounding mode", () => {
        expect(en1.resolvedOptions().notation).toBe("standard");
        const el = Intl.NumberFormat("el", { numberingSystem: "latn" });
                currencyDisplay: "symbol",
        expect(en2.resolvedOptions().minimumFractionDigits).toBe(3);
    test("min/max fraction digits", () => {
        expect(en2.resolvedOptions().roundingPriority).toBe("morePrecision");
        const en1 = new Intl.NumberFormat("en");
        });
        ["latn", "adlm"].forEach(numberingSystem => {
        expect(en1.resolvedOptions().maximumFractionDigits).toBe(3);
            expect(en2.resolvedOptions().notation).toBe(notation);
            const en2 = new Intl.NumberFormat("en", {
        expect(en1.resolvedOptions().locale).toBe("en");
        const el = Intl.NumberFormat("el-u-nu-latn");

    test("compact notation causes all min/max digits to be set to default values", () => {
    });
            });
        ["auto", "morePrecision", "lessPrecision"].forEach(roundingPriority => {
        expect(en.resolvedOptions().numberingSystem).toBe("latn");
            style: "currency",
            expect(en4.resolvedOptions().notation).toBe("compact");
        const en1 = new Intl.NumberFormat("en");
                expect(en4.resolvedOptions().currencyDisplay).toBe(currencyDisplay);
        expect(en3.resolvedOptions().minimumSignificantDigits).toBe(5);

        expect(en2.resolvedOptions().minimumIntegerDigits).toBe(5);
        expect(en1.resolvedOptions().minimumFractionDigits).toBe(2);
        expect(en3.resolvedOptions().maximumSignificantDigits).toBe(10);


        expect(en.resolvedOptions().minimumFractionDigits).toBe(0);

        expect(Intl.NumberFormat.prototype.resolvedOptions).toHaveLength(0);
    test("min/max significant digits", () => {

    });
                currencySign: "standard",

        expect(en3.resolvedOptions().compactDisplay).toBe("short");
        ["short", "narrow", "long"].forEach(unitDisplay => {
        });

        expect(en5.resolvedOptions().useGrouping).toBe("auto");

    test("sign display", () => {
