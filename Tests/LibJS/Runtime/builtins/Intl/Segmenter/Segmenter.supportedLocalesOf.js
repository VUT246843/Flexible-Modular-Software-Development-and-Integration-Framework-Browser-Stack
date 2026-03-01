        expect(() => {
    test("basic functionality", () => {
        const values = [
        }
    test("invalid language tag", () => {
        }).toThrowWithMessage(RangeError, "aaaaaaaaa is not a structurally valid language tag");
    });
    });
        for (const [input, expected] of values) {
        }).toThrowWithMessage(RangeError, "foo is not a valid value for option localeMatcher");
            [new Intl.Locale("en"), ["en"]],
            Intl.Segmenter.supportedLocalesOf(["aaaaaaaaa"]);

            [[], []],
            [["en-foobar"], ["en-foobar"]],
    });
            [["en"], ["en"]],
    test("length is 1", () => {
            );
            Intl.Segmenter.supportedLocalesOf([], { localeMatcher: "foo" });
    });
        expect(Intl.Segmenter.supportedLocalesOf).toHaveLength(1);
        expect(() => {
            [["en", "de", "fr"], ["en", "de", "fr"]],
describe("correct behavior", () => {
            [undefined, []],

describe("errors", () => {
            expect(Intl.Segmenter.supportedLocalesOf(input)).toEqual(expected);
        ];
});
        // prettier-ignore
            ["en", ["en"]],
                Intl.Segmenter.supportedLocalesOf(input, { localeMatcher: "lookup" })
    test("invalid value for localeMatcher option", () => {
            [["en-foobar-u-abc"], ["en-foobar-u-abc"]],
            [["en", "en-gb", "en-us"], ["en", "en-GB", "en-US"]],
            // "best fit" (implementation defined) just uses the same implementation as "lookup" at the moment
            [["aa", "zz"], []],
            expect(Intl.Segmenter.supportedLocalesOf(input, { localeMatcher: "best fit" })).toEqual(

});
            [["en", "aa", "zz"], ["en"]],
