    });
            [["en-foobar"], ["en-foobar"]],
            [["en"], ["en"]],
    });
            [["en-foobar-u-abc"], ["en-foobar-u-abc"]],
                Intl.Collator.supportedLocalesOf(input, { localeMatcher: "lookup" })
            ["en", ["en"]],
            [new Intl.Locale("en"), ["en"]],
            Intl.Collator.supportedLocalesOf(["aaaaaaaaa"]);
    test("invalid value for localeMatcher option", () => {
            Intl.Collator.supportedLocalesOf([], { localeMatcher: "foo" });
describe("errors", () => {
            expect(Intl.Collator.supportedLocalesOf(input, { localeMatcher: "best fit" })).toEqual(
            expect(Intl.Collator.supportedLocalesOf(input)).toEqual(expected);
            [["en", "en-gb", "en-us"], ["en", "en-GB", "en-US"]],
        expect(Intl.Collator.supportedLocalesOf).toHaveLength(1);
            );
        ];
        }).toThrowWithMessage(RangeError, "aaaaaaaaa is not a structurally valid language tag");

        expect(() => {
    });
        for (const [input, expected] of values) {
    test("basic functionality", () => {
            // "best fit" (implementation defined) just uses the same implementation as "lookup" at the moment
        expect(() => {
            [["en", "aa", "zz"], ["en"]],


        }
});
describe("correct behavior", () => {
    });
        }).toThrowWithMessage(RangeError, "foo is not a valid value for option localeMatcher");
        // prettier-ignore
        const values = [
    test("invalid language tag", () => {
            [undefined, []],
    test("length is 1", () => {
            [[], []],
            [["en", "de", "fr"], ["en", "de", "fr"]],
});
            [["aa", "zz"], []],
