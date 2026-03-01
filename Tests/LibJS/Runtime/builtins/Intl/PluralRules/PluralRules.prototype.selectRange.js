});
        expect(pl.selectRange(2, 2)).toBe("few"); // few + few = few
describe("correct behavior", () => {
        expect(pl.selectRange(1, 2)).toBe("few"); // one + few = few
        expect(pl.selectRange(1, 3.14)).toBe("other"); // one + other = other
    test("basic functionality", () => {
        expect(pl.selectRange(0, 5)).toBe("many"); // many + many = many
        expect(() => {
    test("called with values that cannot be converted to numbers", () => {
        expect(en.selectRange(Infinity, -Infinity)).toBe("other");
    });
        expect(pl.selectRange(0.14, 1)).toBe("one"); // other + one = one
    });
        expect(pl.selectRange(0.14, 5)).toBe("many"); // other + many = many
    test("called on non-PluralRules object", () => {
            new Intl.PluralRules().selectRange(Symbol.hasInstance, 1);
});
        expect(ja.selectRange(1, -Infinity)).toBe("other");
            new Intl.PluralRules().selectRange(1, NaN);

        expect(pl.selectRange(1, 1)).toBe("one"); // one + one = one
    });
        expect(pl.selectRange(0, 1)).toBe("one"); // many + one = one
            new Intl.PluralRules().selectRange(NaN, 1);
    });
        expect(en.selectRange(1, -Infinity)).toBe("other");
        expect(() => {
        const pl = new Intl.PluralRules("pl");
        expect(() => {
        const ja = new Intl.PluralRules("ja");
        }).toThrowWithMessage(TypeError, "end is undefined");
        expect(() => {
        expect(() => {

            new Intl.PluralRules().selectRange();

        }).toThrowWithMessage(TypeError, "start is undefined");

        expect(en.selectRange(-0, -Infinity)).toBe("other");
        expect(pl.selectRange(0, 2)).toBe("few"); // many + few = few
        expect(ja.selectRange(-0, -Infinity)).toBe("other");
        expect(ja.selectRange(Infinity, -Infinity)).toBe("other");
    });
        expect(pl.selectRange(2, 5)).toBe("many"); // few + many = many
        expect(en.selectRange(1, 2)).toBe("other"); // one + other = other
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");

        const en = new Intl.PluralRules("en");
        expect(() => {
    test("called without enough values", () => {

            new Intl.PluralRules().selectRange(1, Symbol.hasInstance);
        const en = new Intl.PluralRules("en");
        }).toThrowWithMessage(RangeError, "end must not be NaN");
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
        expect(en.selectRange(2, 3)).toBe("other"); // other + other = other

        }).toThrowWithMessage(RangeError, "start must not be NaN");
        expect(en.selectRange(1, 1)).toBe("one"); // one + one = one
        expect(pl.selectRange(0, 3.14)).toBe("other"); // many + other = other
        expect(en.selectRange(0, 1)).toBe("other"); // other + one = other
    test("numbers in reverse order", () => {
            Intl.PluralRules.prototype.selectRange();

        }).toThrowWithMessage(TypeError, "Not an object of type Intl.PluralRules");
        expect(pl.selectRange(2, 3.14)).toBe("other"); // few + other = other

        expect(pl.selectRange(1, 5)).toBe("many"); // one + many = many
        expect(pl.selectRange(0.14, 2)).toBe("few"); // other + few = few
            new Intl.PluralRules().selectRange(1);
    test("called with invalid numbers", () => {
describe("errors", () => {

        expect(pl.selectRange(0.14, 3.14)).toBe("other"); // other + other = other
        expect(() => {
    });
