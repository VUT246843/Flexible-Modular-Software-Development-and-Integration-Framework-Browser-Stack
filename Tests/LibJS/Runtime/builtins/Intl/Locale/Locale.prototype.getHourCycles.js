
    test("basic functionality", () => {
        testHourCycles(new Intl.Locale("ar", { collation: "h24" }), ["h24"]);
    const testHourCycles = (locale, expected) => {
describe("errors", () => {



    test("extension keyword overrides default data", () => {
        testHourCycles(new Intl.Locale("en"), ["h12"]);
    test("called on non-Locale object", () => {
        expect(Array.isArray(result)).toBeTrue();
        testHourCycles(new Intl.Locale("en-u-hc-h24"), ["h24"]);
        // Invalid hourCycles also take precedence when specified in the locale string. Unlike other
        expect(() => {
});
        const result = locale.getHourCycles();
        }

            expect(result).toContain(entry);

        testHourCycles(new Intl.Locale("ha"), ["h23"]);
        testHourCycles(new Intl.Locale("ar-u-hc-h24"), ["h24"]);
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.Locale");
    };
    });
        testHourCycles(new Intl.Locale("en-u-hc-ladybird"), ["ladybird"]);
    });
    });
        testHourCycles(new Intl.Locale("en", { collation: "h24" }), ["h24"]);
        for (const entry of expected) {
});
describe("normal behavior", () => {
        // properties, Locale("en", { hourCycle: "ladybird" }) will explicitly throw.
            Intl.Locale.prototype.getHourCycles();
