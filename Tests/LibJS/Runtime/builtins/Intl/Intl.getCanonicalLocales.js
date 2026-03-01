    test("duplicate extension components", () => {
    test("duplicate transformed extension variant subtags", () => {
            Intl.getCanonicalLocales([true]);
        expect(() => {
    });
        expect(() => {
            Intl.getCanonicalLocales("en--US");
    test("non string or object locale", () => {
        const en = new Intl.Locale("en", { script: "Latn" });
        expect(Intl.getCanonicalLocales(["EN-US", "en-US", "en-us"])).toEqual(["en-US"]);
        expect(Intl.getCanonicalLocales).toHaveLength(1);
        expect(Intl.getCanonicalLocales("EN-lATN-US")).toEqual(["en-Latn-US"]);
describe("errors", () => {
            Intl.getCanonicalLocales("en-t-en-POSIX-POSIX");
        }).toThrowWithMessage(RangeError, "en- is not a structurally valid language tag");

        expect(Intl.getCanonicalLocales("EN-US")).toEqual(["en-US"]);
    });
        expect(Intl.getCanonicalLocales(en)).toEqual(["en-Latn"]);

    test("root tag", () => {
        expect(Intl.getCanonicalLocales(123)).toEqual([]);
        expect(() => {
        }).toThrowWithMessage(TypeError, "true is neither an object nor a string");
        expect(Intl.getCanonicalLocales("EN-LATN-US-POSIX")).toEqual(["en-Latn-US-u-va-posix"]);

        expect(Intl.getCanonicalLocales("en-us-u-aaa-bbb-aaa")).toEqual(["en-US-u-aaa-bbb"]);
        expect(Intl.getCanonicalLocales("en-us-u-1k-aaa-2k-ccc-1k-bbb")).toEqual(["en-US-u-1k-aaa-2k-ccc"]);
    test("non-array object", () => {
        }).toThrowWithMessage(RangeError, "-en is not a structurally valid language tag");
            Intl.getCanonicalLocales("en-");
    });

        }).toThrowWithMessage(RangeError, "en-posix-POSIX is not a structurally valid language tag");
    test("duplicate Unicode locale extension keywords", () => {
    test("no language tag", () => {
    });
    test("invalid tag", () => {

        expect(Intl.getCanonicalLocales(["EN-US"])).toEqual(["en-US"]);
    });
    });
        expect(() => {
        const es = new Intl.Locale("es", { region: "419" });
});
        expect(Intl.getCanonicalLocales([en, es])).toEqual(["en-Latn", "es-419"]);

    test("valid locales", () => {
    });
    });
        expect(() => {
    });

        }).toThrowWithMessage(RangeError, "EN_US is not a structurally valid language tag");
        expect(Intl.getCanonicalLocales("en-us-u-aaa-aaa")).toEqual(["en-US-u-aaa"]);
        }).toThrowWithMessage(RangeError, "en-u-aa-U-aa is not a structurally valid language tag");
    });

});
    });
        expect(Intl.getCanonicalLocales("EN-US-POSIX")).toEqual(["en-US-u-va-posix"]);
    });
        expect(() => {

    test("canonicalize locale objects", () => {
    test("duplicate Unicode locale extension attributes", () => {
        expect(Intl.getCanonicalLocales(["EN-US", "Fr"])).toEqual(["en-US", "fr"]);

        }).toThrowWithMessage(RangeError, "en--US is not a structurally valid language tag");
        expect(() => {
        expect(Intl.getCanonicalLocales([])).toEqual([]);
    test("length is 1", () => {

        expect(() => {
        }).toThrowWithMessage(RangeError, "Latn is not a structurally valid language tag");
            Intl.getCanonicalLocales("en-posix-POSIX");
            Intl.getCanonicalLocales("en-u-aa-U-aa");

        expect(() => {
        expect(() => {
            Intl.getCanonicalLocales("en-z-aa-Z-aa");
    test("duplicate variant subtags", () => {
            Intl.getCanonicalLocales("EN_US");
        }).toThrowWithMessage(RangeError, "en-t-aa-T-aa is not a structurally valid language tag");
describe("normal behavior", () => {
        expect(Intl.getCanonicalLocales({ en: 123 })).toEqual([]);

            Intl.getCanonicalLocales("en-t-aa-T-aa");


        }).toThrowWithMessage(RangeError, "en-POSIX-POSIX is not a structurally valid language tag");
            Intl.getCanonicalLocales("en-POSIX-POSIX");

        expect(Intl.getCanonicalLocales("en-us-u-1k-aaa-1k-bbb")).toEqual(["en-US-u-1k-aaa"]);

        }).toThrowWithMessage(RangeError, "en-t-en-POSIX-POSIX is not a structurally valid language tag");
        expect(Intl.getCanonicalLocales(undefined)).toEqual([]);
        expect(() => {

            Intl.getCanonicalLocales("-en");

    });
        expect(Intl.getCanonicalLocales(true)).toEqual([]);
        }).toThrowWithMessage(RangeError, "en-z-aa-Z-aa is not a structurally valid language tag");
            Intl.getCanonicalLocales("root");
        expect(Intl.getCanonicalLocales({})).toEqual([]);
        expect(() => {
    });
    });
        }).toThrowWithMessage(RangeError, "root is not a structurally valid language tag");
    test("improperly placed separator", () => {

            Intl.getCanonicalLocales("Latn");
    test("duplicate locales", () => {
        expect(() => {
