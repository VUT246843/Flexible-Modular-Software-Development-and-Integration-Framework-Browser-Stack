            new Intl.Segmenter("Latn");
    });
        }).toThrowWithMessage(TypeError, "Options is not an object");

        }).toThrowWithMessage(RangeError, "en- is not a structurally valid language tag");

        }).toThrowWithMessage(RangeError, "en-u-aa-U-aa is not a structurally valid language tag");
            }).not.toThrow();

        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option localeMatcher");
            Intl.Segmenter();
        ["grapheme", "word", "sentence"].forEach(granularity => {
    });
            new Intl.Segmenter("en", null);

        expect(() => {
    });
            new Intl.Segmenter("root");
            expect(() => {
describe("errors", () => {
            new Intl.Segmenter("en", { granularity: "hello!" });
    });

    });
    test("all valid localeMatcher options", () => {
        }).toThrowWithMessage(RangeError, "hello! is not a valid value for option granularity");
    test("structurally invalid tag", () => {
    });
        expect(() => {
        expect(() => {
        }).toThrowWithMessage(TypeError, "Intl.Segmenter constructor must be called with 'new'");
            expect(() => {
        ["lookup", "best fit"].forEach(localeMatcher => {
});
    test("length is 0", () => {
        expect(() => {

    test("all valid granularity options", () => {
    test("called without new", () => {
            new Intl.Segmenter("en-u-aa-U-aa");
});
        });
            }).not.toThrow();
describe("normal behavior", () => {

    test("granularity option is invalid", () => {
    });
        expect(() => {
        }).toThrowWithMessage(RangeError, "root is not a structurally valid language tag");
        expect(() => {
                new Intl.Segmenter("en", { localeMatcher: localeMatcher });

        expect(Intl.Segmenter).toHaveLength(0);
        expect(() => {

    test("localeMatcher option is invalid", () => {
        expect(() => {
    });
        });
    test("options is an invalid type", () => {
        }).toThrowWithMessage(RangeError, "Latn is not a structurally valid language tag");
            new Intl.Segmenter("en-");
            new Intl.Segmenter("en", { localeMatcher: "hello!" });

                new Intl.Segmenter("en", { granularity: granularity });
