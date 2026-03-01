        expect(en3.resolvedOptions().minimumFractionDigits).toBe(5);
        expect(en2.resolvedOptions().maximumSignificantDigits).toBe(5);
    });
        });
        expect(en1.resolvedOptions().roundingMode).toBe("halfExpand");
        const en3 = new Intl.PluralRules("en", { notation: "compact" });
        ["cardinal", "ordinal"].forEach(type => {
        expect(en1.resolvedOptions().maximumFractionDigits).toBe(5);
            const en2 = new Intl.PluralRules("en", { type: type });
        expect(en1.resolvedOptions().roundingIncrement).toBe(1);
    test("locale only contains relevant extension keys", () => {
    });
    });

describe("correct behavior", () => {

        const en1 = new Intl.PluralRules("en");
    });
    });
            const en2 = new Intl.PluralRules("en", {
    });
        expect(en1.resolvedOptions().locale).toBe("en");
    });
        expect(en3.resolvedOptions().maximumFractionDigits).toBe(10);
            roundingMode => {
            maximumSignificantDigits: 10,
            const en1 = new Intl.PluralRules("en", { notation: notation });
        expect(gaOrdinal.pluralCategories).toEqual(["one", "other"]);
    test("trailing zero display", () => {
        const en1 = new Intl.PluralRules("en");

    test("rounding mode", () => {
        expect(enOrdinal.pluralCategories).toEqual(["one", "two", "few", "other"]);

    test("notation", () => {
        expect(en2.resolvedOptions().minimumFractionDigits).toBe(0);
        const en2 = new Intl.PluralRules("en-u-nu-latn");

                compactDisplay: "short",

        expect(en1.resolvedOptions().notation).toBe("standard");
        const en3 = new Intl.PluralRules("en-u-ca-islamicc-nu-latn");

        expect(en1.resolvedOptions().trailingZeroDisplay).toBe("auto");


                notation: notation,

            expect(en2.resolvedOptions().notation).toBe(notation);
        expect(en3.resolvedOptions().maximumSignificantDigits).toBeUndefined();


        });
        expect(en1.resolvedOptions().roundingPriority).toBe("auto");
            expect(en2.resolvedOptions().type).toBe(type);

        });
        const en1 = new Intl.PluralRules("en", { minimumFractionDigits: 5 });
        ["standard", "scientific", "engineering", "compact"].forEach(notation => {
        expect(gaCardinal.pluralCategories).toEqual(["one", "two", "few", "many", "other"]);
    test("min/max fraction digits", () => {
            });
        expect(en2.resolvedOptions().maximumSignificantDigits).toBeUndefined();
        const enOrdinal = new Intl.PluralRules("en", { type: "ordinal" }).resolvedOptions();
        const en1 = new Intl.PluralRules("en-u-ca-islamicc");
            expect(en1.resolvedOptions().compactDisplay).toBeUndefined();

        const en2 = new Intl.PluralRules("en", { minimumIntegerDigits: 5 });
        const en1 = new Intl.PluralRules("en");
    test("compact display only defined when notation is compact", () => {
        expect(en1.resolvedOptions().minimumSignificantDigits).toBe(5);
        });
        expect(en1.resolvedOptions().minimumSignificantDigits).toBeUndefined();
        });
        [1, 2, 5, 10, 20, 25, 50, 100, 200, 250, 500, 1000, 2000, 2500, 5000].forEach(roundingIncrement => {
            const en2 = new Intl.PluralRules("en", { notation: notation });
        expect(en3.resolvedOptions().minimumFractionDigits).toBeUndefined();

        });

            });
    test("min integer digits", () => {
    });
        expect(en3.resolvedOptions().minimumSignificantDigits).toBeUndefined();
        expect(en2.resolvedOptions().minimumSignificantDigits).toBeUndefined();
        expect(en2.resolvedOptions().maximumFractionDigits).toBe(5);
        const en1 = new Intl.PluralRules("en");
        expect(en1.resolvedOptions().type).toBe("cardinal");
        expect(enCardinal.pluralCategories).toEqual(["one", "other"]);
    test("rounding priority", () => {
        expect(en1.resolvedOptions().minimumFractionDigits).toBe(5);

        const en1 = new Intl.PluralRules("en");
            const en4 = new Intl.PluralRules("en", {
        const en3 = new Intl.PluralRules("en", {


            expect(en2.resolvedOptions().trailingZeroDisplay).toBe(trailingZeroDisplay);
        expect(en3.resolvedOptions().compactDisplay).toBe("short");
    });

        const en2 = new Intl.PluralRules("en", { maximumFractionDigits: 5 });
    });
        const en1 = new Intl.PluralRules("en");
                notation: "compact",
        expect(en1.resolvedOptions().minimumFractionDigits).toBeUndefined();
        expect(en2.resolvedOptions().maximumFractionDigits).toBeUndefined();
                expect(en2.resolvedOptions().roundingMode).toBe(roundingMode);
    });


        const gaCardinal = new Intl.PluralRules("ga", { type: "cardinal" }).resolvedOptions();

        expect(en3.resolvedOptions().locale).toBe("en");
                const en2 = new Intl.PluralRules("en", { roundingMode: roundingMode });

        expect(en1.resolvedOptions().maximumSignificantDigits).toBe(21);
            const en2 = new Intl.PluralRules("en", { trailingZeroDisplay: trailingZeroDisplay });
            minimumFractionDigits: 5,
            expect(en2.resolvedOptions().notation).toBe(notation);
        const en2 = new Intl.PluralRules("en", { maximumSignificantDigits: 5 });
        });
            minimumSignificantDigits: 5,
        expect(en2.resolvedOptions().minimumIntegerDigits).toBe(5);
            expect(en4.resolvedOptions().compactDisplay).toBe(compactDisplay);
            expect(en2.resolvedOptions().roundingPriority).toBe(roundingPriority);
        const en3 = new Intl.PluralRules("en", {
            const en2 = new Intl.PluralRules("en", { roundingIncrement: roundingIncrement });
            expect(en2.resolvedOptions().compactDisplay).toBeUndefined();
            expect(en4.resolvedOptions().notation).toBe("compact");
    test("rounding increment", () => {
        ["auto", "stripIfInteger"].forEach(trailingZeroDisplay => {
    test("length is 0", () => {
    test("type", () => {
            }
        expect(en2.resolvedOptions().minimumSignificantDigits).toBe(1);
        expect(en2.resolvedOptions().minimumFractionDigits).toBeUndefined();

            const en2 = new Intl.PluralRules("en", { roundingPriority: roundingPriority });
        ["ceil", "floor", "expand", "trunc", "halfCeil", "halfFloor", "halfExpand", "halfTrunc", "halfEven"].forEach(
        expect(en2.resolvedOptions().locale).toBe("en");
        const gaOrdinal = new Intl.PluralRules("ga", { type: "ordinal" }).resolvedOptions();
    test("min/max significant digits", () => {
        ["auto", "morePrecision", "lessPrecision"].forEach(roundingPriority => {

                compactDisplay: compactDisplay,
    test("plural categories", () => {
        expect(en1.resolvedOptions().maximumFractionDigits).toBeUndefined();
            expect(en2.resolvedOptions().roundingIncrement).toBe(roundingIncrement);

        expect(en3.resolvedOptions().maximumFractionDigits).toBeUndefined();
        expect(en1.resolvedOptions().maximumSignificantDigits).toBeUndefined();

        expect(Intl.PluralRules.prototype.resolvedOptions).toHaveLength(0);
        );
        const en1 = new Intl.PluralRules("en", { minimumSignificantDigits: 5 });
        expect(en3.resolvedOptions().maximumSignificantDigits).toBe(10);
        const en1 = new Intl.PluralRules("en");
    });
        expect(en3.resolvedOptions().minimumSignificantDigits).toBe(5);
        const enCardinal = new Intl.PluralRules("en", { type: "cardinal" }).resolvedOptions();

        });

    });
        ["short", "long"].forEach(compactDisplay => {
            maximumFractionDigits: 10,
        expect(en1.resolvedOptions().minimumIntegerDigits).toBe(1);
        ["standard", "scientific", "engineering"].forEach(notation => {

        });
});
