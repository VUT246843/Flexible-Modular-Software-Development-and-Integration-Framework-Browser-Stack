
        const es419 = new Intl.ListFormat("es-419-u-1k-aaa");
        expect(Intl.ListFormat.prototype.resolvedOptions).toHaveLength(0);
        ["long", "short", "narrow"].forEach(style => {
            expect(en.resolvedOptions()).toEqual({

            });
            });
    });
});
    test("locales with extensions", () => {
            expect(en.resolvedOptions()).toEqual({
    });
        });
        expect(zhHant.resolvedOptions().locale).toBe("zh-Hant");
describe("correct behavior", () => {
                locale: "en",
        ["conjunction", "disjunction", "unit"].forEach(type => {
        expect(es419.resolvedOptions().locale).toBe("es-419");
    test("all valid types", () => {
            const en = new Intl.ListFormat("en", { type: type });

    test("all valid styles", () => {
    test("length is 0", () => {
        const en = new Intl.ListFormat("en-t-en");
                type: type,
                style: style,
                type: "conjunction",
        expect(en.resolvedOptions().locale).toBe("en");
                style: "long",
        const zhHant = new Intl.ListFormat(["zh-Hant-x-aaa"]);
    });
            const en = new Intl.ListFormat("en", { style: style });

        });
                locale: "en",
    });

