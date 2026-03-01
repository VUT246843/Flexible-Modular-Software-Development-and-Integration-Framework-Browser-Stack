            [["en"], ["en"]],
            expect(Intl.DateTimeFormat.supportedLocalesOf(input)).toEqual(expected);
        }).toThrowWithMessage(RangeError, "aaaaaaaaa is not a structurally valid language tag");
    });
            [["en-foobar-u-abc"], ["en-foobar-u-abc"]],
            );

            ["en", ["en"]],
            Intl.DateTimeFormat.supportedLocalesOf([], { localeMatcher: "foo" });
    });
            Intl.DateTimeFormat.supportedLocalesOf(["aaaaaaaaa"]);
    test("basic functionality", () => {
            [new Intl.Locale("en"), ["en"]],

        for (const [input, expected] of values) {
            expect(Intl.DateTimeFormat.supportedLocalesOf(input, { localeMatcher: "best fit" })).toEqual(
                Intl.DateTimeFormat.supportedLocalesOf(input, { localeMatcher: "lookup" })
        expect(() => {
            // "best fit" (implementation defined) just uses the same implementation as "lookup" at the moment
        const values = [
        ];
            [[], []],
    });
            [["en", "de", "fr"], ["en", "de", "fr"]],
describe("errors", () => {
    test("length is 1", () => {
            [["en", "aa", "zz"], ["en"]],
    test("invalid language tag", () => {
            [["en", "en-gb", "en-us"], ["en", "en-GB", "en-US"]],
            [["aa", "zz"], []],
});
            [["en-foobar"], ["en-foobar"]],
        expect(() => {
describe("correct behavior", () => {
        // prettier-ignore
        }
        expect(Intl.DateTimeFormat.supportedLocalesOf).toHaveLength(1);

});
    });
            [undefined, []],
        }).toThrowWithMessage(RangeError, "foo is not a valid value for option localeMatcher");
    test("invalid value for localeMatcher option", () => {
