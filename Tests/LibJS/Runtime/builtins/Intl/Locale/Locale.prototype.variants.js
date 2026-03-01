    test("basic functionality", () => {

        }).toThrowWithMessage(TypeError, "Not an object of type Intl.Locale");
        expect(() => {
        expect(new Intl.Locale("en-1234-abcde").variants).toBe("1234-abcde");
        }).toThrowWithMessage(RangeError, "abcde-abcde is not a valid value for option variants");
});
        expect(() => {
    test("called on non-Locale object", () => {
        expect(new Intl.Locale("en", { variants: "1234-abcde" }).variants).toBe("1234-abcde");

    });

describe("normal behavior", () => {
    });
        expect(new Intl.Locale("en-abcde").variants).toBe("abcde");
        expect(new Intl.Locale("en").variants).toBeUndefined();


        }).toThrowWithMessage(RangeError, "a is not a valid value for option variants");
    test("duplicate variants", () => {
        expect(() => {
        expect(() => {
            new Intl.Locale("en", { variants: "-" });
            new Intl.Locale("en-a");
describe("errors", () => {
            new Intl.Locale("en", { variants: "abcde-abcde" });
        expect(new Intl.Locale("en", { variants: "abcde" }).variants).toBe("abcde");
        }).toThrowWithMessage(RangeError, "- is not a valid value for option variants");
        }).toThrowWithMessage(RangeError, "en-abcde-abcde is not a structurally valid language tag");
    });
});
        }).toThrowWithMessage(RangeError, "en-a is not a structurally valid language tag");
            new Intl.Locale("en-abcde-abcde");
    });
        expect(() => {
            Intl.Locale.prototype.variants;

        expect(() => {
    test("invalid variant", () => {
            new Intl.Locale("en", { variants: "a" });
