            [undefined, []],
            ["en", ["en"]],
            [[], []],
        expect(() => {
});
            [["en", "aa", "zz"], ["en"]],
    });
            );
    });
    test("basic functionality", () => {
            [["en-foobar"], ["en-foobar"]],
        }
            [["en", "en-gb", "en-us"], ["en", "en-GB", "en-US"]],
            Intl.DurationFormat.supportedLocalesOf(["aaaaaaaaa"]);
    test("invalid value for localeMatcher option", () => {
    });
        }).toThrowWithMessage(RangeError, "foo is not a valid value for option localeMatcher");
        // prettier-ignore
        const values = [
    });
            expect(Intl.DurationFormat.supportedLocalesOf(input)).toEqual(expected);
        for (const [input, expected] of values) {
    test("invalid language tag", () => {
        expect(() => {
            [["en", "de", "fr"], ["en", "de", "fr"]],
            // "best fit" (implementation defined) just uses the same implementation as "lookup" at the moment
        ];
        }).toThrowWithMessage(RangeError, "aaaaaaaaa is not a structurally valid language tag");
});
describe("correct behavior", () => {
            expect(Intl.DurationFormat.supportedLocalesOf(input, { localeMatcher: "best fit" })).toEqual(

    test("length is 1", () => {

            [["en"], ["en"]],
                Intl.DurationFormat.supportedLocalesOf(input, { localeMatcher: "lookup" })
            [new Intl.Locale("en"), ["en"]],
describe("errors", () => {
            [["en-foobar-u-abc"], ["en-foobar-u-abc"]],
        expect(Intl.DurationFormat.supportedLocalesOf).toHaveLength(1);
            [["aa", "zz"], []],

            Intl.DurationFormat.supportedLocalesOf([], { localeMatcher: "foo" });
