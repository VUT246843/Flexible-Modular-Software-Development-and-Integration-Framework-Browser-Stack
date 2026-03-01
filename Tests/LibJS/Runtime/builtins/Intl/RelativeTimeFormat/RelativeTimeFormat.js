            expect(() => {
    test("numeric option is invalid", () => {
            new Intl.RelativeTimeFormat("en-u-aa-U-aa");
            }).not.toThrow();
        expect(() => {
    });
            expect(() => {
            }).not.toThrow();
    test("all valid style options", () => {
    test("localeMatcher option is invalid", () => {

    });
        expect(() => {
        ["lookup", "best fit"].forEach(localeMatcher => {
            }).not.toThrow();
            new Intl.RelativeTimeFormat("en-");

                new Intl.RelativeTimeFormat("en", { numeric: numeric });
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option numeric");
    test("options is an invalid type", () => {
    });
        expect(() => {
    });
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option localeMatcher");
            new Intl.RelativeTimeFormat("en", { numeric: "hello!" });
    });
describe("normal behavior", () => {

        expect(() => {
        }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option numberingSystem");
    test("all valid numeric options", () => {
    test("style option is invalid", () => {
        });
        });

                new Intl.RelativeTimeFormat("en", { style: style });
        }).toThrowWithMessage(RangeError, "Latn is not a structurally valid language tag");
    });
            Intl.RelativeTimeFormat();

        });
        expect(() => {
        ["latn", "arab", "abc-def-ghi"].forEach(numberingSystem => {
        ["always", "auto"].forEach(numeric => {
    test("structurally invalid tag", () => {
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option style");
    test("length is 0", () => {
            new Intl.RelativeTimeFormat("en", { style: "hello!" });

        });
        ["long", "short", "narrow"].forEach(style => {
describe("errors", () => {
            expect(() => {

        expect(() => {

            new Intl.RelativeTimeFormat("Latn");
    });

        }).toThrowWithMessage(RangeError, "root is not a structurally valid language tag");
    });

        }).toThrowWithMessage(RangeError, "en-u-aa-U-aa is not a structurally valid language tag");
            new Intl.RelativeTimeFormat("root");
});
            new Intl.RelativeTimeFormat("en", null);
            }).not.toThrow();
    test("valid numberingSystem options", () => {
});
    });
                new Intl.RelativeTimeFormat("en", { numberingSystem: numberingSystem });
                new Intl.RelativeTimeFormat("en", { localeMatcher: localeMatcher });
    });
        expect(() => {
    test("all valid localeMatcher options", () => {

        expect(Intl.RelativeTimeFormat).toHaveLength(0);
            new Intl.RelativeTimeFormat("en", { localeMatcher: "hello!" });
        expect(() => {
    test("numberingSystem option is invalid", () => {
        }).toThrowWithMessage(RangeError, "en- is not a structurally valid language tag");

    test("called without new", () => {

            new Intl.RelativeTimeFormat("en", { numberingSystem: "hello!" });
    });
        expect(() => {
        expect(() => {
    });
        }).toThrowWithMessage(TypeError, "Intl.RelativeTimeFormat constructor must be called with 'new'");

            expect(() => {
