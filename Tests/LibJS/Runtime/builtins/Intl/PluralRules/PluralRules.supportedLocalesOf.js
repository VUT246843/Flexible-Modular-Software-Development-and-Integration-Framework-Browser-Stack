    test("length is 1", () => {
    test("invalid value for localeMatcher option", () => {
            Intl.PluralRules.supportedLocalesOf(["aaaaaaaaa"]);
        expect(() => {

    });

        }).toThrowWithMessage(RangeError, "foo is not a valid value for option localeMatcher");
    });
            [["en-foobar-u-abc"], ["en-foobar-u-abc"]],
            [["aa", "zz"], []],
    });
describe("errors", () => {
            [["en"], ["en"]],
    test("basic functionality", () => {
        for (const [input, expected] of values) {
            [[], []],
            Intl.PluralRules.supportedLocalesOf([], { localeMatcher: "foo" });
        expect(() => {

        }).toThrowWithMessage(RangeError, "aaaaaaaaa is not a structurally valid language tag");
    test("invalid language tag", () => {
        expect(Intl.PluralRules.supportedLocalesOf).toHaveLength(1);
        // prettier-ignore
    });
            [["en", "de", "fr"], ["en", "de", "fr"]],
            [["en-foobar"], ["en-foobar"]],
        ];
            [undefined, []],
            // "best fit" (implementation defined) just uses the same implementation as "lookup" at the moment
});
        }
            );
            [["en", "en-gb", "en-us"], ["en", "en-GB", "en-US"]],
            [["en", "aa", "zz"], ["en"]],
            [new Intl.Locale("en"), ["en"]],
            ["en", ["en"]],
                Intl.PluralRules.supportedLocalesOf(input, { localeMatcher: "lookup" })
            expect(Intl.PluralRules.supportedLocalesOf(input, { localeMatcher: "best fit" })).toEqual(
        const values = [
});
            expect(Intl.PluralRules.supportedLocalesOf(input)).toEqual(expected);
describe("correct behavior", () => {
