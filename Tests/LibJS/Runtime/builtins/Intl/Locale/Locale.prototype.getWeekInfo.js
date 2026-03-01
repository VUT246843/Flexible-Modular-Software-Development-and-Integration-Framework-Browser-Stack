    });

        expect(() => {
    test("regions with CLDR-specified firstDay", () => {

        expect(new Intl.Locale("en-AG").getWeekInfo().firstDay).toBe(7);
        expect(new Intl.Locale("en-SY").getWeekInfo().firstDay).toBe(6);
    test("likely regional subtags are added to locales without a region", () => {
        expect(weekInfo).toBeDefined();
        expect(weekInfo.weekend).toEqual([6, 7]);
    test("basic functionality", () => {
    });
    });
    test("regions with CLDR-specified minimalDays", () => {

        expect(weekInfo.minimalDays).toBe(1);
    test("regions with CLDR-specified weekend", () => {
        expect(new Intl.Locale("en-AD").getWeekInfo().minimalDays).toBe(4);
        expect(en).not.toEqual(defaultRegion);
    });


        const enUS = new Intl.Locale("en-US").getWeekInfo();
        expect(new Intl.Locale("en-AC").getWeekInfo().weekend).toEqual([6, 7]);
});
        expect(weekInfo.weekend).toBeDefined();
    test("minimalDays falls back to default region 001", () => {
    });

        expect(new Intl.Locale("en-CZ").getWeekInfo().minimalDays).toBe(4);
        expect(Object.getPrototypeOf(weekInfo.minimalDays)).toBe(Number.prototype);
        expect(new Intl.Locale("en-AC").getWeekInfo().firstDay).toBe(1);


        const defaultRegion = new Intl.Locale("en-001").getWeekInfo();
describe("normal behavior", () => {

        expect(Array.isArray(weekInfo.weekend)).toBeTrue();

        }).toThrowWithMessage(TypeError, "Not an object of type Intl.Locale");
        expect(weekInfo.firstDay).toBeDefined();
    test("firstDay falls back to default region 001", () => {

    test("weekend falls back to default region 001", () => {
describe("errors", () => {
    });

        expect(Object.getPrototypeOf(weekInfo.firstDay)).toBe(Number.prototype);
        const en = new Intl.Locale("en").getWeekInfo();
});
        // "en" expands to "en-US" when likely subtags are added.
        expect(weekInfo.firstDay).toBe(7);
        const weekInfo = new Intl.Locale("en-US").getWeekInfo();
        expect(weekInfo.minimalDays).toBeDefined();
            Intl.Locale.prototype.getWeekInfo();
        expect(en).toEqual(enUS);
    });
        expect(Object.getPrototypeOf(weekInfo)).toBe(Object.prototype);
        expect(new Intl.Locale("en-YE").getWeekInfo().weekend).toEqual([5, 6]);

    });
        expect(new Intl.Locale("en-AF").getWeekInfo().weekend).toEqual([4, 5]);
        expect(new Intl.Locale("en-AC").getWeekInfo().minimalDays).toBe(1);
    });
    test("called on non-Locale object", () => {
        expect(new Intl.Locale("en-MV").getWeekInfo().firstDay).toBe(5);

        expect(new Intl.Locale("en-IN").getWeekInfo().weekend).toEqual([7]);
