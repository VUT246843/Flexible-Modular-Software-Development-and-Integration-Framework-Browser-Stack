            [[], []],
        }
            [new Intl.Locale("en"), ["en"]],
            );
            [["en-foobar-u-abc"], ["en-foobar-u-abc"]],
        const values = [
            [["en"], ["en"]],
            [["en", "en-gb", "en-us"], ["en", "en-GB", "en-US"]],


            // "best fit" (implementation defined) just uses the same implementation as "lookup" at the moment
                Intl.ListFormat.supportedLocalesOf(input, { localeMatcher: "lookup" })
        expect(() => {
    test("invalid value for localeMatcher option", () => {
            expect(Intl.ListFormat.supportedLocalesOf(input)).toEqual(expected);
    });
    });
            [["en", "aa", "zz"], ["en"]],
        }).toThrowWithMessage(RangeError, "aaaaaaaaa is not a structurally valid language tag");
            Intl.ListFormat.supportedLocalesOf(["aaaaaaaaa"]);
describe("correct behavior", () => {
        for (const [input, expected] of values) {
            [["en-foobar"], ["en-foobar"]],
            [undefined, []],
    });
            [["aa", "zz"], []],

        }).toThrowWithMessage(RangeError, "foo is not a valid value for option localeMatcher");
            expect(Intl.ListFormat.supportedLocalesOf(input, { localeMatcher: "best fit" })).toEqual(
    });
    test("length is 1", () => {
            [["en", "de", "fr"], ["en", "de", "fr"]],
    test("basic functionality", () => {
            Intl.ListFormat.supportedLocalesOf([], { localeMatcher: "foo" });
describe("errors", () => {
            ["en", ["en"]],
        expect(Intl.ListFormat.supportedLocalesOf).toHaveLength(1);
        // prettier-ignore
});
        ];
});
    test("invalid language tag", () => {
        expect(() => {
