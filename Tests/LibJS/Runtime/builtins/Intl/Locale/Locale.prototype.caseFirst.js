});
        expect(new Intl.Locale("en").caseFirst).toBeUndefined();
describe("normal behavior", () => {
        expect(new Intl.Locale("en-u-kf-upper", { caseFirst: "false" }).caseFirst).toBe("false");
    });
    test("basic functionality", () => {
describe("errors", () => {
        expect(new Intl.Locale("en", { caseFirst: "lower" }).caseFirst).toBe("lower");
    test("called on non-Locale object", () => {
        expect(new Intl.Locale("en-u-kf-upper").caseFirst).toBe("upper");
    });
});
            Intl.Locale.prototype.caseFirst;
        expect(() => {
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.Locale");

