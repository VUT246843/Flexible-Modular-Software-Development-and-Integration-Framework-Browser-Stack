        const esZones = new Intl.Locale("en-ES").getTimeZones();

        expect(new Intl.Locale("ar-Latn").getTimeZones()).toBeUndefined();
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.Locale");
        const adZones = new Intl.Locale("en-AD").getTimeZones();
            Intl.Locale.prototype.getTimeZones();
        expect(() => {
    });
    test("invalid region produces empty list", () => {
    test("basic functionality", () => {
        expect(Array.isArray(zones)).toBeTrue();
        expect(Array.isArray(adZones)).toBeTrue();

        const zones = new Intl.Locale("en-US").getTimeZones();
        expect(Array.isArray(esZones)).toBeTrue();
    test("called on non-Locale object", () => {
        expect(esZones).toEqual(["Africa/Ceuta", "Atlantic/Canary", "Europe/Madrid"]);
});
    });

});
    });
        expect(new Intl.Locale("en").getTimeZones()).toBeUndefined();
describe("normal behavior", () => {
    test("zone list is sorted", () => {
    });

        expect(zones).toEqual([]);
        expect(adZones).toEqual(["Europe/Andorra"]);

        const sortedZones = zones.toSorted();

        expect(zones).toEqual(sortedZones);
describe("errors", () => {
        const zones = new Intl.Locale("en-ZZ").getTimeZones();
