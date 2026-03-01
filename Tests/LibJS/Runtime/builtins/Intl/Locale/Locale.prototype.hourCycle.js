        }).toThrowWithMessage(TypeError, "Not an object of type Intl.Locale");
    test("called on non-Locale object", () => {
});
        expect(new Intl.Locale("en-u-hc-h23", { hourCycle: "h24" }).hourCycle).toBe("h24");
    });

            Intl.Locale.prototype.hourCycle;
        expect(() => {
describe("errors", () => {
        expect(new Intl.Locale("en", { hourCycle: "h12" }).hourCycle).toBe("h12");
});
    test("basic functionality", () => {
describe("normal behavior", () => {
        expect(new Intl.Locale("en").hourCycle).toBeUndefined();
    });
        expect(new Intl.Locale("en-u-hc-h11").hourCycle).toBe("h11");
