
        const en3 = new Intl.Locale("en-u-co-abc", { collation: "def" });


        expect(en3.toString()).toBe("en-u-kf-false");
        expect(en3.toString()).toBe("en-u-hc-h24");
        const en1 = new Intl.Locale("en-u-co-abc");
    });
        expect(en3.toString()).toBe("en-u-co-def");
        expect(() => {
        const en3 = new Intl.Locale("en-u-nu-abc", { numberingSystem: "def" });
        expect(() => {
        }).toThrowWithMessage(RangeError, "a is not a valid value for option script");
        expect(() => {
    test("collation extension", () => {
        const en2 = new Intl.Locale("en", { numeric: false });

        expect(() => {
        const en1 = new Intl.Locale("en-u-ca-abc");


        }).toThrowWithMessage(RangeError, "Latn is not a structurally valid language tag");
        expect(en.toString()).toBe("en-US");
        expect(en.toString()).toBe("en-Latn-US");
        }).toThrowWithMessage(RangeError, "a is not a valid value for option hourCycle");
            new Intl.Locale("en", { calendar: "a" });

            new Intl.Locale("Latn");
    });
    });
        expect(es.toString()).toBe("es");
        expect(() => {

            new Intl.Locale("en-");
        const en2 = new Intl.Locale("en", { calendar: "abc" });
        expect(en3.toString()).toBe("en-u-kn");
        const en1 = new Intl.Locale("en-u-nu-abc");
        const en2 = new Intl.Locale("en", { numberingSystem: "abc" });
        const en2 = new Intl.Locale("en", { caseFirst: "lower" });
        expect(en2.toString()).toBe("en-u-co-abc");
    test("keyword option fields are not valid Unicode TR35 types", () => {
            new Intl.Locale("en", { script: "a" });
            new Intl.Locale("en", { language: "a" });
        expect(sr.toString()).toBe("sr-Cyrl");
    test("tag is neither object nor string", () => {

        }).toThrowWithMessage(TypeError, "tag is neither an object nor a string");
        const en3 = new Intl.Locale("en-u-kf-upper", { caseFirst: "false" });
        expect(en2.toString()).toBe("en-u-kf-lower");
        // Note: "true" values are removed from Unicode locale extensions during canonicalization.
    test("structurally invalid tag", () => {
    });
        const en3 = new Intl.Locale("en-u-hc-h23", { hourCycle: "h24" });
        expect(en2.toString()).toBe("en-u-hc-h12");
        }).toThrowWithMessage(RangeError, "en-u-aa-U-aa is not a structurally valid language tag");

    });

        const en1 = new Intl.Locale("en", { region: "US" });
        const sr = new Intl.Locale("sr", { script: "Latn" });

});
        const en3 = new Intl.Locale("en-u-ca-abc", { calendar: "def" });

        }).toThrowWithMessage(RangeError, "a is not a valid value for option collation");
    test("locale option fields replace subtags", () => {
        const en3 = new Intl.Locale("en-u-kn-false", { numeric: 1 });


        expect(() => {


        expect(() => {
        const en1 = new Intl.Locale("en-u-kn-true");
describe("normal behavior", () => {
    });
        const en2 = new Intl.Locale(en1, { script: "Latn" });
describe("errors", () => {
    test("calendar extension", () => {
    test("locale option fields are not valid Unicode TR35 subtags", () => {
    });
        }).toThrowWithMessage(TypeError, "Intl.Locale constructor must be called with 'new'");
        const en1 = new Intl.Locale("en-u-hc-h11");
        const en = new Intl.Locale("EN", { script: "lAtN", region: "us" });
        expect(en2.toString()).toBe("en-Latn-US");

        expect(en3.toString()).toBe("en-u-ca-def");
        expect(() => {
    });

        expect(en1.toString()).toBe("en-u-hc-h11");
            new Intl.Locale("en", { collation: "a" });
    });
            new Intl.Locale(1);
    test("hour-cycle extension", () => {
});
        }).toThrowWithMessage(RangeError, "root is not a structurally valid language tag");
        expect(en3.toString()).toBe("en-u-nu-def");
        const es = new Intl.Locale("en", { language: "es" });

    test("case-first extension", () => {
            new Intl.Locale("en", { region: "a" });

        const en2 = new Intl.Locale("en", { collation: "abc" });
        expect(en1.toString()).toBe("en-u-nu-abc");
    });
    test("numbering-system extension", () => {

        expect(en1.toString()).toBe("en-u-co-abc");
        expect(() => {

        }).toThrowWithMessage(RangeError, "en- is not a structurally valid language tag");
    test("numeric extension", () => {

            Intl.Locale();
        const en1 = new Intl.Locale("en-x-abcd", { calendar: "abc" });
        }).toThrowWithMessage(RangeError, "a is not a valid value for option language");
    });
            new Intl.Locale("en-u-aa-U-aa");
        expect(en.toString()).toBe("en-GB");
        const sr = new Intl.Locale("sr-Latn", { script: "Cyrl" });


    });

    });
        const en2 = new Intl.Locale("en", { hourCycle: "h12" });
        expect(() => {
    test("length is 1", () => {
    test("construction from another locale", () => {

    test("unicode extension inserted before private use extension", () => {

        expect(en1.toString()).toBe("en-u-ca-abc");
        expect(en2.toString()).toBe("en-u-kn-false");
        expect(() => {
        const en = new Intl.Locale("en-US", { region: "GB" });


    test("locale option fields create subtags", () => {
    });
            new Intl.Locale("en", { hourCycle: "a" });

        expect(en2.toString()).toBe("en-u-nu-abc");
        const en1 = new Intl.Locale("en-u-kf-upper");

        expect(en1.toString()).toBe("en-u-ca-abc-x-abcd");
        expect(Intl.Locale).toHaveLength(1);
        }).toThrowWithMessage(RangeError, "a is not a valid value for option caseFirst");
    test("called without new", () => {

    test("locale is canonicalized", () => {
            new Intl.Locale("en", { caseFirst: "a" });
        expect(() => {
        const en = new Intl.Locale("en", { region: "US" });


    });
        }).toThrowWithMessage(RangeError, "a is not a valid value for option region");
    });
    });
        expect(() => {
        expect(en1.toString()).toBe("en-u-kn");
        expect(en1.toString()).toBe("en-u-kf-upper");
        expect(en2.toString()).toBe("en-u-ca-abc");


        }).toThrowWithMessage(RangeError, "a is not a valid value for option calendar");

            new Intl.Locale("root");
        expect(sr.toString()).toBe("sr-Latn");
