                new Intl.Collator("en", { usage: usage });
    });
                new Intl.Collator("en", { collation: collation });

            new Intl.Collator("en", { usage: "hello!" });
});

        expect(() => {
            }).not.toThrow();
    test("all valid usage options", () => {
    });
    });
                new Intl.Collator("en", { sensitivity: sensitivity });
        expect(() => {

    });
        expect(() => {
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option collation");
        }).toThrowWithMessage(RangeError, "en- is not a structurally valid language tag");
describe("errors", () => {
    test("valid caseFirst options", () => {
    test("valid collation options", () => {
            new Intl.Collator("en-");
            }).not.toThrow();
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option caseFirst");
    test("usage option is invalid ", () => {
        }).toThrowWithMessage(RangeError, "Latn is not a structurally valid language tag");
            expect(() => {
                new Intl.Collator("en", { localeMatcher: localeMatcher });
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option sensitivity");
    });
    });
    test("structurally invalid tag", () => {
        }).toThrowWithMessage(RangeError, "en-u-aa-U-aa is not a structurally valid language tag");
        }).toThrowWithMessage(RangeError, "root is not a structurally valid language tag");
            new Intl.Collator("en", { caseFirst: "hello!" });

            new Intl.Collator("en-u-aa-U-aa");

        expect(() => {
    });

        }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
            new Intl.Collator("Latn");

            new Intl.Collator("en", { sensitivity: "hello!" });
        });
    test("valid sensitivity options", () => {
            expect(() => {
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option localeMatcher");
    test("collation option is invalid ", () => {
        ["upper", "lower", "false"].forEach(caseFirst => {
            new Intl.Collator("en", { collation: "hello!" });
    test("localeMatcher option is invalid ", () => {
        ["base", "accent", "case", "variant"].forEach(sensitivity => {

            expect(() => {
            }).not.toThrow();
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option usage");
        ["sort", "search"].forEach(usage => {
    });
        expect(() => {
        });


    test("sensitivity option is invalid ", () => {

    });
    test("caseFirst option is invalid ", () => {
    });
                new Intl.Collator("en", { caseFirst: caseFirst });
describe("normal behavior", () => {
        expect(Intl.Collator).toHaveLength(0);

});
            new Intl.Collator("en", { localeMatcher: "hello!" });
        expect(() => {
    });

            expect(() => {
            }).not.toThrow();
            new Intl.Collator("root");
        });

        ["lookup", "best fit"].forEach(localeMatcher => {
            expect(() => {
        });
    });
            }).not.toThrow();
    });
            new Intl.Collator("en", null);
    test("options is an invalid type", () => {
        expect(() => {
        expect(() => {
        });
        expect(() => {
    test("all valid localeMatcher options", () => {
        expect(() => {
        ["default", "compat"].forEach(collation => {

    test("length is 0", () => {
