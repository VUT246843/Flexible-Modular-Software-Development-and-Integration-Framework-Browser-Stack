        expect(textInfo.direction).toBeDefined();
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.Locale");
    });
        expect(Object.getPrototypeOf(textInfo)).toBe(Object.prototype);
        expect(() => {
        expect(textInfo.direction).toBe("ltr");
describe("normal behavior", () => {
        expect(Object.getPrototypeOf(textInfo.direction)).toBe(String.prototype);
});

describe("errors", () => {
        expect(new Intl.Locale("xx").getTextInfo().direction).toBe("ltr");

        expect(textInfo).toBeDefined();
            Intl.Locale.prototype.getTextInfo();
    test("called on non-Locale object", () => {
    test("basic functionality", () => {
        expect(new Intl.Locale("ar").getTextInfo().direction).toBe("rtl");
    });
    test("fallback to ltr", () => {


        const textInfo = new Intl.Locale("en").getTextInfo();
    });
});

