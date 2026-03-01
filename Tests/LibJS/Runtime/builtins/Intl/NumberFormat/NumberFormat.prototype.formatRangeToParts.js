        ]);
            { type: "integer", value: "3", source: "shared" },
            { type: "minusSign", value: "-", source: "startRange" },
        const en1 = new Intl.NumberFormat("en");
        ]);
            { type: "integer", value: "100", source: "startRange" },
            style: "currency",
    test("basic functionality", () => {
        const ja2 = new Intl.NumberFormat("ja", {
            maximumFractionDigits: 0,
            { type: "literal", value: " ～ ", source: "shared" },
        expect(ja.formatRangeToParts(1, -Infinity)).toEqual([
            { type: "integer", value: "3", source: "startRange" },



            { type: "infinity", value: "∞", source: "endRange" },
        expect(ja2.formatRangeToParts(3, 5)).toEqual([
    test("numbers in reverse order", () => {
        const ja = new Intl.NumberFormat("ja");
        expect(en.formatRangeToParts(-0, -Infinity)).toEqual([
        });
            { type: "integer", value: "1", source: "startRange" },
            { type: "infinity", value: "∞", source: "endRange" },
        ]);
            currency: "JPY",
        const ja1 = new Intl.NumberFormat("ja");
    test("range pattern spacing", () => {

        ]);
        expect(en.formatRangeToParts(1, -Infinity)).toEqual([
            new Intl.NumberFormat().formatRangeToParts(1, NaN);
});
});
            { type: "integer", value: "3", source: "shared" },
            { type: "integer", value: "101", source: "endRange" },
            style: "currency",
            { type: "literal", value: "–", source: "shared" },
    });
            { type: "literal", value: " ～ ", source: "shared" },

            { type: "minusSign", value: "-", source: "endRange" },
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.NumberFormat");
            style: "currency",
    });
            { type: "currency", value: "￥", source: "shared" },
            maximumFractionDigits: 0,
            { type: "literal", value: "～", source: "shared" },
        });
            { type: "integer", value: "3", source: "startRange" },
        const en2 = new Intl.NumberFormat("en", {
            { type: "literal", value: "～", source: "shared" },
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
            new Intl.NumberFormat().formatRangeToParts(Symbol.hasInstance, 1);
        });
            { type: "integer", value: "1", source: "startRange" },
        ]);
        ]);
        const en1 = new Intl.NumberFormat("en");
            { type: "literal", value: " – ", source: "shared" },
        expect(en2.formatRangeToParts(3, 5)).toEqual([
describe("correct behavior", () => {
    });
            { type: "currency", value: "$", source: "shared" },
        expect(ja2.formatRangeToParts(2.9, 3.1)).toEqual([
            { type: "currency", value: "￥", source: "endRange" },
        ]);
            { type: "literal", value: "–", source: "shared" },

            new Intl.NumberFormat().formatRangeToParts();
            { type: "minusSign", value: "-", source: "endRange" },
    });
            { type: "integer", value: "5", source: "endRange" },

        expect(en1.formatRangeToParts(100, 101)).toEqual([

            maximumFractionDigits: 0,
            { type: "integer", value: "3", source: "shared" },
            { type: "infinity", value: "∞", source: "endRange" },
        expect(() => {
            new Intl.NumberFormat().formatRangeToParts(1, Symbol.hasInstance);
            { type: "infinity", value: "∞", source: "endRange" },
        expect(ja1.formatRangeToParts(2.9, 3.1)).toEqual([
    test("called with values that cannot be converted to numbers", () => {
        expect(ja.formatRangeToParts(Infinity, -Infinity)).toEqual([
        expect(() => {
        expect(ja.formatRangeToParts(-0, -Infinity)).toEqual([
            { type: "minusSign", value: "-", source: "startRange" },
        }).toThrowWithMessage(TypeError, "end is undefined");
            { type: "integer", value: "3", source: "shared" },
            { type: "minusSign", value: "-", source: "endRange" },

            currency: "USD",
            { type: "integer", value: "5", source: "endRange" },
            { type: "integer", value: "0", source: "startRange" },
        expect(en1.formatRangeToParts(3, 5)).toEqual([
            { type: "approximatelySign", value: "~", source: "shared" },
            Intl.NumberFormat.prototype.formatRangeToParts();
    });

    test("approximately formatting", () => {
        ]);
            style: "currency",
    test("called on non-NumberFormat object", () => {
        ]);
        }).toThrowWithMessage(TypeError, "start is undefined");

        ]);
        expect(() => {
        expect(() => {

            { type: "minusSign", value: "-", source: "endRange" },
        const en = new Intl.NumberFormat("en");
    });
            { type: "approximatelySign", value: "約", source: "shared" },
            { type: "currency", value: "￥", source: "startRange" },
        expect(() => {
        expect(en.formatRangeToParts(Infinity, -Infinity)).toEqual([
        const en1 = new Intl.NumberFormat("en", { maximumFractionDigits: 0 });
        expect(() => {
    });
            { type: "minusSign", value: "-", source: "endRange" },
    });
            { type: "integer", value: "0", source: "startRange" },
            { type: "literal", value: "–", source: "shared" },
        const en2 = new Intl.NumberFormat("en", {
        });
            currency: "JPY",
            { type: "infinity", value: "∞", source: "endRange" },
            { type: "approximatelySign", value: "~", source: "shared" },

            { type: "infinity", value: "∞", source: "startRange" },
        expect(() => {
        expect(en1.formatRangeToParts(2.9, 3.1)).toEqual([
            { type: "integer", value: "100", source: "startRange" },

        ]);
            { type: "currency", value: "$", source: "endRange" },
        }).toThrowWithMessage(RangeError, "end must not be NaN");
        const ja1 = new Intl.NumberFormat("ja", { maximumFractionDigits: 0 });
            new Intl.NumberFormat().formatRangeToParts(1);
            maximumFractionDigits: 0,
            { type: "integer", value: "5", source: "endRange" },
        ]);
            { type: "integer", value: "101", source: "endRange" },
            { type: "integer", value: "3", source: "startRange" },
        const ja1 = new Intl.NumberFormat("ja");
            { type: "integer", value: "5", source: "endRange" },
            { type: "literal", value: "–", source: "shared" },

        expect(ja1.formatRangeToParts(100, 101)).toEqual([
            { type: "minusSign", value: "-", source: "endRange" },
            { type: "approximatelySign", value: "約", source: "shared" },
        expect(en2.formatRangeToParts(2.9, 3.1)).toEqual([
        ]);
            { type: "literal", value: "～", source: "shared" },
        ]);
            { type: "currency", value: "$", source: "startRange" },
        const ja2 = new Intl.NumberFormat("ja", {
describe("errors", () => {
    test("called with invalid numbers", () => {
            currency: "USD",
            { type: "literal", value: "～", source: "shared" },
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
            { type: "literal", value: " – ", source: "shared" },
            { type: "infinity", value: "∞", source: "endRange" },

        ]);
            { type: "integer", value: "3", source: "startRange" },
        }).toThrowWithMessage(RangeError, "start must not be NaN");
        expect(ja1.formatRangeToParts(3, 5)).toEqual([
            { type: "infinity", value: "∞", source: "startRange" },

    test("called without enough values", () => {
        ]);

            new Intl.NumberFormat().formatRangeToParts(NaN, 1);
