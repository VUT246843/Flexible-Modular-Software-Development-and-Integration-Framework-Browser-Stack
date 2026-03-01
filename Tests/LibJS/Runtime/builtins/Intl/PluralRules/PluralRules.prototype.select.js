        testPluralRules(en, 4, "other");
        // "one" is specified to be integers such that (i % 10 == 1 && i % 100 != 11).
        ];
        expect(() => {
        const en = new Intl.PluralRules("en", { type: "ordinal" });
        // "one" is specified to be the integers 0 and 1, and non-integers whose integer part is 0.
        testPluralRules(pl, 12, "many");

        testPluralRules(he, 0.1, "one");
        const scientific = new Intl.PluralRules("fr", { notation: "scientific" });
        // In "am":
        testPluralRules(am, 2, "other");
        testPluralRules(he, 0.2, "one");
        testPluralRules(mk, 1, "one");
        testPluralRules(pl, 5, "many");
        testPluralRules(mk, 17, "other");
        expect(new Intl.PluralRules("ar").select(-Infinity)).toBe("other");
        const data = [
        testPluralRules(he, 21, "other");
        testPluralRules(am, 0.9, "one");
        testPluralRules(he, 0.9, "one");
describe("non-finite values", () => {
            testPluralRules(engineering, d.value, d.engineering);
            Intl.PluralRules.prototype.select();
        testPluralRules(am, 0.8, "one");
        // "many" is specified to be all other integers != 1.
    });

        testPluralRules(am, 0.1, "one");
});
        // "two" is specified to be the integer 2.
        testPluralRules(en, 13, "other");
});
        testPluralRules(en, 2, "two");

        testPluralRules(he, 10, "other");
        expect(new Intl.PluralRules("pl").select(Infinity)).toBe("other");
        testPluralRules(am, 1.9, "other");


        testPluralRules(he, 29, "other");
    test("called on non-PluralRules object", () => {
        testPluralRules(mk, 12, "other");
        const mk = new Intl.PluralRules("mk", { type: "ordinal" });
        testPluralRules(pl, 25, "many");
    const testPluralRules = (pluralRules, number, expected) => {
        testPluralRules(mk, 28, "many");
        testPluralRules(pl, 21, "many");
    test("Infinity", () => {
        testPluralRules(pl, 14, "many");
        testPluralRules(am, 1.1, "other");
        testPluralRules(am, 0, "one");
        expect(new Intl.PluralRules("en").select(Infinity)).toBe("other");
            testPluralRules(compact, d.value, d.compact);
        expect(pluralRules.select(number)).toBe(expected);
        testPluralRules(en, 24, "other");
        testPluralRules(en, 0, "other");
        testPluralRules(mk, 3, "other");
        testPluralRules(am, 1, "one");
});
        // In "mk":
        testPluralRules(mk, 9, "other");
        testPluralRules(he, 19, "other");
        testPluralRules(he, 1, "one");
        testPluralRules(am, 3, "other");
        testPluralRules(mk, 22, "two");

        testPluralRules(en, 23, "few");
        testPluralRules(mk, 27, "many");

    test("cardinal", () => {
        testPluralRules(he, 20, "other");
        expect(() => {
        expect(new Intl.PluralRules("ar").select(NaN)).toBe("other");
        // "two" is specified to be integers such that (i % 10 == 2), excluding 12.
        const engineering = new Intl.PluralRules("fr", { notation: "engineering" });
        expect(new Intl.PluralRules("ar").select(Infinity)).toBe("other");
        testPluralRules(pl, 24, "few");
describe("errors", () => {
        testPluralRules(mk, 7, "many");
    test("ordinal", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.PluralRules");
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");

            { value: 1e-6, standard: "one", engineering: "many", scientific: "many", compact: "one" },
        const he = new Intl.PluralRules("he", { type: "cardinal" });
        // "two" is specified to be integers such that (i % 10 == 2 && i % 100 != 12).
        testPluralRules(mk, 0, "other");
    });
        testPluralRules(pl, 1, "one");
    });
        testPluralRules(he, 31, "other");
    });
            testPluralRules(scientific, d.value, d.scientific);
        const standard = new Intl.PluralRules("fr", { notation: "standard" });
        testPluralRules(pl, 13, "many");
        expect(new Intl.PluralRules("pl").select(NaN)).toBe("other");
        testPluralRules(en, 14, "other");
    };
        testPluralRules(he, 30, "other");
            { value: 1e6, standard: "many", engineering: "many", scientific: "many", compact: "many" },
        // "other" is specified to be non-integers.
        testPluralRules(en, 2, "other");
        testPluralRules(en, 12, "other");
        testPluralRules(mk, 18, "other");

        // In "he":
        testPluralRules(pl, 2, "few");
        testPluralRules(en, 20, "other");
    });
        testPluralRules(en, 11, "other");
        // "few" is specified to be integers such that (i % 10 == 2..4 && i % 100 != 12..14).
        testPluralRules(en, 22, "two");
        expect(new Intl.PluralRules("en").select(NaN)).toBe("other");
        testPluralRules(en, 3, "few");
        // "many" is specified to be integers such that (i % 10 == 7,8 && i % 100 != 17,18).
        testPluralRules(he, 2, "two");

        testPluralRules(en, 1, "one");
        testPluralRules(mk, 8, "many");
        testPluralRules(en, 21, "one");
    });

        testPluralRules(am, 0.2, "one");
    test("-Infinity", () => {
        testPluralRules(mk, 11, "other");
        testPluralRules(pl, 0, "many");
        expect(new Intl.PluralRules("pl").select(-Infinity)).toBe("other");
        // "one" is specified to be integers such that (i % 10 == 1), excluding 11.
        // In "en":
        expect(new Intl.PluralRules("en").select(-Infinity)).toBe("other");

        testPluralRules(pl, 22, "few");
        testPluralRules(mk, 21, "one");
        // "one" is specified to be the integer 1, and non-integers whose integer part is 0.
            { value: 1.5e6, standard: "other", engineering: "many", scientific: "many", compact: "many" },
        const compact = new Intl.PluralRules("fr", { notation: "compact" });
        testPluralRules(pl, 3, "few");
        testPluralRules(en, 3, "other");
    test("notation", () => {
            testPluralRules(standard, d.value, d.standard);
        // prettier-ignore
        testPluralRules(pl, 4, "few");
    test("called with value that cannot be converted to a number", () => {
        const am = new Intl.PluralRules("am", { type: "cardinal" });

        if (Number.isInteger(number)) {
        testPluralRules(pl, 3.14, "other");
            expect(pluralRules.select(BigInt(number))).toBe(expected);
    });
        const en = new Intl.PluralRules("en", { type: "cardinal" });
        testPluralRules(mk, 2, "two");
            new Intl.PluralRules().select(Symbol.hasInstance);
        data.forEach(d => {
describe("correct behavior", () => {
        testPluralRules(mk, 6, "other");
        testPluralRules(en, 10, "other");
        testPluralRules(pl, 23, "few");
        const pl = new Intl.PluralRules("pl", { type: "cardinal" });
    });
    test("NaN", () => {

        }
        });

        testPluralRules(he, 0.8, "one");
        testPluralRules(en, 0, "other");
        // "few" is specified to be integers such that (i % 10 == 3), excluding 13.
        testPluralRules(he, 0, "other");
        testPluralRules(en, 1, "one");
        // In "pl":
