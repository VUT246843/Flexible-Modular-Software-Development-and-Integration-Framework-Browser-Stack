            [["en-foobar-u-abc"], ["en-foobar-u-abc"]],
    });
            [["en"], ["en"]],
        expect(() => {
});
            ["en", ["en"]],
        }
            [[], []],
describe("errors", () => {
describe("correct behavior", () => {
            );
            [["en", "en-gb", "en-us"], ["en", "en-GB", "en-US"]],
            [undefined, []],
            [["aa", "zz"], []],
            expect(Intl.NumberFormat.supportedLocalesOf(input)).toEqual(expected);
    test("length is 1", () => {
            [["en", "de", "fr"], ["en", "de", "fr"]],
        expect(() => {
        ];
            Intl.NumberFormat.supportedLocalesOf(["aaaaaaaaa"]);
});
            [["en", "aa", "zz"], ["en"]],
        }).toThrowWithMessage(RangeError, "foo is not a valid value for option localeMatcher");
                Intl.NumberFormat.supportedLocalesOf(input, { localeMatcher: "lookup" })

            // "best fit" (implementation defined) just uses the same implementation as "lookup" at the moment

        }).toThrowWithMessage(RangeError, "aaaaaaaaa is not a structurally valid language tag");
    test("invalid value for localeMatcher option", () => {
            [new Intl.Locale("en"), ["en"]],
    test("basic functionality", () => {
    });
    });

        const values = [
        // prettier-ignore
    test("invalid language tag", () => {
            expect(Intl.NumberFormat.supportedLocalesOf(input, { localeMatcher: "best fit" })).toEqual(
            Intl.NumberFormat.supportedLocalesOf([], { localeMatcher: "foo" });
            [["en-foobar"], ["en-foobar"]],
        expect(Intl.NumberFormat.supportedLocalesOf).toHaveLength(1);
    });
        for (const [input, expected] of values) {
