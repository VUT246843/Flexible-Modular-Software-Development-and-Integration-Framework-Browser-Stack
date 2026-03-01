
            [[], []],
        const values = [
        expect(() => {
            [undefined, []],
    test("length is 1", () => {
});
        expect(() => {

            [["en", "aa", "zz"], ["en"]],
    test("basic functionality", () => {
            [["en-foobar"], ["en-foobar"]],
            [["aa", "zz"], []],
        }).toThrowWithMessage(RangeError, "aaaaaaaaa is not a structurally valid language tag");
            Intl.DisplayNames.supportedLocalesOf(["aaaaaaaaa"]);
    test("invalid value for localeMatcher option", () => {
describe("correct behavior", () => {
            [["en-foobar-u-abc"], ["en-foobar-u-abc"]],
    });
describe("errors", () => {
            );
            ["en", ["en"]],
        for (const [input, expected] of values) {
            [["en"], ["en"]],
            expect(Intl.DisplayNames.supportedLocalesOf(input)).toEqual(expected);
            Intl.DisplayNames.supportedLocalesOf([], { localeMatcher: "foo" });
        // prettier-ignore
        expect(Intl.DisplayNames.supportedLocalesOf).toHaveLength(1);
        }).toThrowWithMessage(RangeError, "foo is not a valid value for option localeMatcher");
            [["en", "de", "fr"], ["en", "de", "fr"]],
    test("invalid language tag", () => {
});
    });
            [new Intl.Locale("en"), ["en"]],
        }
    });

        ];
            [["en", "en-gb", "en-us"], ["en", "en-GB", "en-US"]],
                Intl.DisplayNames.supportedLocalesOf(input, { localeMatcher: "lookup" })
            expect(Intl.DisplayNames.supportedLocalesOf(input, { localeMatcher: "best fit" })).toEqual(
    });
            // "best fit" (implementation defined) just uses the same implementation as "lookup" at the moment
