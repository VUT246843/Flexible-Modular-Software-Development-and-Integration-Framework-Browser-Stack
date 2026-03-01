    });
        testCollations(new Intl.Locale("en", { collation: "ladybird" }), ["ladybird"]);
    };
        testCollations(new Intl.Locale("en", { collation: "compat" }), ["compat"]);
        expect(() => {
            expect(result).toContain(entry);
            Intl.Locale.prototype.getCollations();

        testCollations(new Intl.Locale("ar"), ["default"]);
        testCollations(new Intl.Locale("en-u-co-ladybird"), ["ladybird"]);
        for (const entry of expected) {
        }
    const testCollations = (locale, expected) => {

        testCollations(new Intl.Locale("ar-u-co-reformed"), ["reformed"]);
        // Invalid getCollations() also take precedence.
});

        testCollations(new Intl.Locale("en-u-co-compat"), ["compat"]);

describe("normal behavior", () => {
});
        const result = locale.getCollations();
        testCollations(new Intl.Locale("ar", { collation: "reformed" }), ["reformed"]);
        testCollations(new Intl.Locale("en"), ["default"]);

describe("errors", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.Locale");

    test("extension keyword overrides default data", () => {
    });
    });
    test("basic functionality", () => {
        expect(Array.isArray(result)).toBeTrue();
    test("called on non-Locale object", () => {
