
        expect(() => {
        const result = locale.getNumberingSystems();
    });
        testNumberingSystems(new Intl.Locale("ar"), ["arab", "latn"]);

        }).toThrowWithMessage(TypeError, "Not an object of type Intl.Locale");
    };
        testNumberingSystems(new Intl.Locale("en", { numberingSystem: "deva" }), ["deva"]);
            expect(result).toContain(entry);
        testNumberingSystems(new Intl.Locale("en-u-nu-deva"), ["deva"]);


    const testNumberingSystems = (locale, expected) => {
    test("called on non-Locale object", () => {
        testNumberingSystems(new Intl.Locale("en-u-nu-ladybird"), ["ladybird"]);
        // Invalid numberingSystems also take precedence.
        testNumberingSystems(new Intl.Locale("ar-u-nu-bali"), ["bali"]);
        testNumberingSystems(new Intl.Locale("ar", { numberingSystem: "bali" }), ["bali"]);
        expect(Array.isArray(result)).toBeTrue();
    });
        for (const entry of expected) {
        }
    test("basic functionality", () => {
describe("errors", () => {
        testNumberingSystems(new Intl.Locale("en"), ["latn"]);
});
});
describe("normal behavior", () => {
    });


    test("extension keyword overrides default data", () => {
        testNumberingSystems(new Intl.Locale("en", { numberingSystem: "ladybird" }), ["ladybird"]);
            Intl.Locale.prototype.getNumberingSystems();
