        const es419 = new Intl.DisplayNames("es-419", { type: "script", fallback: "none" });
        });

        expect(es419.resolvedOptions().locale).toBe("es-419");
        expect(zhHant.resolvedOptions()).toEqual({
            locale: "es-419",
            style: "long",

    });

            locale: "fr",
            fallback: "code",
        expect(fr.resolvedOptions()).toEqual({
        expect(Intl.DisplayNames.prototype.resolvedOptions).toHaveLength(0);
        const ar = new Intl.DisplayNames("ar", { type: "calendar" });
            languageDisplay: "standard",
        const en = new Intl.DisplayNames("en", { type: "region" });
            type: "language",
        });
        const en = new Intl.DisplayNames("en-t-en", { type: "language" });
        expect(zhHant.resolvedOptions()).toEqual({
            fallback: "code",
            type: "script",
            style: "long",
            languageDisplay: "dialect",
        expect(es419.resolvedOptions()).toEqual({
        expect(zhHant.resolvedOptions().locale).toBe("zh-Hant");
            type: "dateTimeField",
            style: "long",
            locale: "zh-Hant",
        });
    });
        const fr = new Intl.DisplayNames("fr", { type: "dateTimeField" });
        });
            fallback: "code",
        expect(en.resolvedOptions()).toEqual({
            type: "language",
describe("correct behavior", () => {
        const es419 = new Intl.DisplayNames("es-419-u-1k-aaa", { type: "language" });
    });
        expect(en.resolvedOptions()).toEqual({
            style: "short",
            style: "long",
        const en = new Intl.DisplayNames("en", { type: "language" });
            type: "region",
    test("all valid types", () => {
        expect(ar.resolvedOptions()).toEqual({
        });
            type: "language",
            type: "language",

            languageDisplay: "standard",
            languageDisplay: "dialect",
    test("all valid language displays", () => {
            locale: "es-419",
    test("length is 0", () => {
        expect(en.resolvedOptions().locale).toBe("en");

            style: "long",
        });
            locale: "ar",
            style: "long",
        const zhHant = new Intl.DisplayNames(["zh-Hant-x-aaa"], { type: "language" });

});
        });

            locale: "en",
            fallback: "code",

    test("locales with extensions", () => {
            fallback: "none",
    });
        const es419 = new Intl.DisplayNames("es-419", {
            style: "long",
        const zhHant = new Intl.DisplayNames(["zh-Hant"], {
        const zhHant = new Intl.DisplayNames(["zh-Hant"], { type: "language", style: "short" });
        });
            type: "calendar",
            locale: "en",

            fallback: "code",


            type: "language",
            languageDisplay: "dialect",
            locale: "zh-Hant",
            fallback: "code",
            fallback: "code",
        expect(es419.resolvedOptions()).toEqual({
        });
            languageDisplay: "dialect",
            type: "language",
        });
