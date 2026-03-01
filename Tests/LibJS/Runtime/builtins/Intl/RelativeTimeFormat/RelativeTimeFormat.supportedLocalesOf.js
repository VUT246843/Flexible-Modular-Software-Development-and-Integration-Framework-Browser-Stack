    test("basic functionality", () => {
            ["en", ["en"]],
        }).toThrowWithMessage(RangeError, "foo is not a valid value for option localeMatcher");
        // prettier-ignore
            [[], []],
        expect(() => {
        ];
describe("correct behavior", () => {
            expect(Intl.RelativeTimeFormat.supportedLocalesOf(input)).toEqual(expected);
            Intl.RelativeTimeFormat.supportedLocalesOf(["aaaaaaaaa"]);
            // "best fit" (implementation defined) just uses the same implementation as "lookup" at the moment
            [["en", "en-gb", "en-us"], ["en", "en-GB", "en-US"]],
            Intl.RelativeTimeFormat.supportedLocalesOf([], { localeMatcher: "foo" });
            [["en"], ["en"]],
    test("length is 1", () => {
        expect(() => {
            expect(Intl.RelativeTimeFormat.supportedLocalesOf(input, { localeMatcher: "best fit" })).toEqual(
        const values = [
            [["en", "aa", "zz"], ["en"]],

    test("invalid value for localeMatcher option", () => {
            );
    test("invalid language tag", () => {
    });
            [undefined, []],
        for (const [input, expected] of values) {
            [["en-foobar-u-abc"], ["en-foobar-u-abc"]],
    });
            [new Intl.Locale("en"), ["en"]],
        }).toThrowWithMessage(RangeError, "aaaaaaaaa is not a structurally valid language tag");
        }
            [["en-foobar"], ["en-foobar"]],
            [["aa", "zz"], []],
        expect(Intl.RelativeTimeFormat.supportedLocalesOf).toHaveLength(1);
});
});


                Intl.RelativeTimeFormat.supportedLocalesOf(input, { localeMatcher: "lookup" })
            [["en", "de", "fr"], ["en", "de", "fr"]],
    });
    });
describe("errors", () => {
