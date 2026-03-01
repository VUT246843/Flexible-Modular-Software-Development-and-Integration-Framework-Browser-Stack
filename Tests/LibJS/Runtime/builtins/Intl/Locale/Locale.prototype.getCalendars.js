        }).toThrowWithMessage(TypeError, "Not an object of type Intl.Locale");
    test("extension keyword overrides default data", () => {
        }
        testCalendars(new Intl.Locale("en"), ["gregory"]);
            expect(result).toContain(entry);
        testCalendars(new Intl.Locale("ar", { calendar: "hebrew" }), ["hebrew"]);
describe("errors", () => {

        for (const entry of expected) {
        testCalendars(new Intl.Locale("ar-u-ca-ethiopic-amete-alem"), ["ethioaa"]);
    });

});
    };
        testCalendars(new Intl.Locale("en", { calendar: "dangi" }), ["dangi"]);
    test("basic functionality", () => {
        // Invalid calendars also take precedence.
            Intl.Locale.prototype.getCalendars();

describe("normal behavior", () => {

    test("called on non-Locale object", () => {
        testCalendars(new Intl.Locale("en-u-ca-islamicc"), ["islamic-civil"]);
        expect(Array.isArray(result)).toBeTrue();
        testCalendars(new Intl.Locale("en-u-ca-ladybird"), ["ladybird"]);
});
        testCalendars(new Intl.Locale("ar"), ["gregory"]);

    });
        testCalendars(new Intl.Locale("en", { calendar: "ladybird" }), ["ladybird"]);
        expect(() => {
        const result = locale.getCalendars();
    const testCalendars = (locale, expected) => {
    });

