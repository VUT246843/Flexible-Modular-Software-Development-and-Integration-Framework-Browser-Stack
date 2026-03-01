        }).toThrowWithMessage(RangeError, "end must not be NaN");
    test("numbers in reverse order", () => {

        expect(() => {
        const ja1 = new Intl.NumberFormat("ja");
    });
    test("range pattern spacing", () => {
        expect(en.formatRange(-0, -1)).toBe("-0 – -1");
        const ja1 = new Intl.NumberFormat("ja", { maximumFractionDigits: 0 });
        expect(en1.formatRange(-3.1, -2.9)).toBe("~-3");
        expect(en.formatRange(1, -Infinity)).toBe("1–-∞");
            style: "currency",

        expect(ja2.formatRange(2.9, 3.1)).toBe("約￥3");
        expect(ja.formatRange(1, -0)).toBe("1～-0");
        expect(en1.formatRange(2.9, 3.1)).toBe("~3");
    });
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
        expect(ja.formatRange(Infinity, -0)).toBe("∞～-0");
        const en1 = new Intl.NumberFormat("en", { maximumFractionDigits: 0 });
        expect(en.formatRange(1, 0)).toBe("1–0");
        expect(ja.formatRange(-0, -Infinity)).toBe("-0 ～ -∞");
        });
            currency: "JPY",
        const en1 = new Intl.NumberFormat("en");
        });
            new Intl.NumberFormat().formatRange(NaN, 1);

            style: "currency",
        expect(ja2.formatRange(-3.1, -2.9)).toBe("約-￥3");
            new Intl.NumberFormat().formatRange(Symbol.hasInstance, 1);
        expect(ja1.formatRange(100, 101)).toBe("100～101");
        expect(ja.formatRange(Infinity, 0)).toBe("∞～0");
        expect(en1.formatRange(100, 101)).toBe("100–101");
        expect(en.formatRange(-0, -Infinity)).toBe("-0 – -∞");
    });
    });
        expect(en2.formatRange(2.9, 3.1)).toBe("~$3");
        expect(() => {

        const en2 = new Intl.NumberFormat("en", {
    test("called without enough values", () => {
        expect(en1.formatRange(0, Infinity)).toBe("0–∞");
        expect(ja1.formatRange(-1, -0)).toBe("-1 ～ -0");

        expect(en1.formatRange(-0, 1)).toBe("-0 – 1");
        }).toThrowWithMessage(RangeError, "start must not be NaN");
    });
            maximumFractionDigits: 0,
        expect(en1.formatRange(-Infinity, 0)).toBe("-∞ – 0");
        expect(() => {
        expect(ja.formatRange(-0, -1)).toBe("-0 ～ -1");

        const ja2 = new Intl.NumberFormat("ja", {
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.NumberFormat");

        expect(ja1.formatRange(-0, 1)).toBe("-0 ～ 1");
        expect(() => {

        expect(ja1.formatRange(-3.1, -2.9)).toBe("約-3");
        expect(en2.formatRange(-3.1, -2.9)).toBe("~-$3");
        expect(() => {
        expect(ja.formatRange(Infinity, -Infinity)).toBe("∞～-∞");
        expect(ja.formatRange(1, 0)).toBe("1～0");
        expect(en.formatRange(Infinity, -Infinity)).toBe("∞–-∞");
        expect(() => {
            currency: "JPY",
            currency: "USD",
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");

});
describe("errors", () => {
    });

            style: "currency",
        const ja2 = new Intl.NumberFormat("ja", {

    test("called with invalid numbers", () => {
            style: "currency",

        expect(en.formatRange(Infinity, 0)).toBe("∞–0");
});
        const en2 = new Intl.NumberFormat("en", {
            new Intl.NumberFormat().formatRange(1, NaN);
            maximumFractionDigits: 0,
        expect(en1.formatRange(3.14, 6.28)).toBe("3.14–6.28");
        expect(ja1.formatRange(-Infinity, 0)).toBe("-∞ ～ 0");

            Intl.NumberFormat.prototype.formatRange();
    test("called with values that cannot be converted to numbers", () => {
        expect(ja1.formatRange(3, 5)).toBe("3～5");

        expect(en.formatRange(1, -0)).toBe("1–-0");
        const en1 = new Intl.NumberFormat("en");
    test("basic functionality", () => {
            maximumFractionDigits: 0,
    test("approximately formatting", () => {
        expect(en.formatRange(Infinity, -0)).toBe("∞–-0");
        expect(en2.formatRange(3, 5)).toBe("$3 – $5");
        expect(ja1.formatRange(0, Infinity)).toBe("0～∞");
        expect(en1.formatRange(3, 5)).toBe("3–5");
        expect(ja2.formatRange(3, 5)).toBe("￥3 ～ ￥5");
            new Intl.NumberFormat().formatRange(1, Symbol.hasInstance);
        });
            maximumFractionDigits: 0,
        const ja1 = new Intl.NumberFormat("ja");
describe("correct behavior", () => {
        expect(ja.formatRange(1, -Infinity)).toBe("1～-∞");

        const en = new Intl.NumberFormat("en");
    });
    });
    test("called on non-NumberFormat object", () => {
        expect(() => {


        }).toThrowWithMessage(TypeError, "end is undefined");
            currency: "USD",
            new Intl.NumberFormat().formatRange();

        }).toThrowWithMessage(TypeError, "start is undefined");
        });
        expect(ja1.formatRange(3.14, 6.28)).toBe("3.14～6.28");
        expect(en1.formatRange(-1, -0)).toBe("-1 – -0");
        expect(ja1.formatRange(2.9, 3.1)).toBe("約3");
            new Intl.NumberFormat().formatRange(1);
        const ja = new Intl.NumberFormat("ja");
