        expect((12).toLocaleString("ar-u-nu-arab")).toBe("\u0661\u0662");

            );
    });
        expect(
describe("special values", () => {
        expect(
                TypeError,
                currency: "USD",
    test("decimal", () => {
        expect(Number.prototype.toLocaleString).toHaveLength(0);
    test("Infinity", () => {
    test("must be called with numeric |this|", () => {
                style: "currency",
describe("correct behavior", () => {
        expect(

        expect((0.234).toLocaleString("en", { style: "percent" })).toBe("23%");
    });


});
        expect(Infinity.toLocaleString("ar-u-nu-arab")).toBe("∞");
        expect((12).toLocaleString("en")).toBe("12");
        expect(NaN.toLocaleString("ar-u-nu-arab")).toBe("ليس رقمًا");
    });
                "Not an object of type Number"
            })

});
    test("currency", () => {
    test("percent", () => {
            (1.23).toLocaleString("en", {
        [true, [], {}, Symbol("foo"), "bar", 1n].forEach(value => {
                unit: "kilometer-per-hour",
    });

        expect(Infinity.toLocaleString()).toBe("∞");
                currency: "USD",
                currencyDisplay: "name",

            })
describe("errors", () => {
            (1.23).toLocaleString("ar-u-nu-arab", {
                unitDisplay: "long",
        });
                style: "unit",

    });
            (1.23).toLocaleString("en", {
    });
    test("length", () => {
        ).toBe("1.23 kilometers per hour");
    });
        expect(NaN.toLocaleString()).toBe("NaN");
        ).toBe("1.23 US dollars");
        ).toBe("\u0661\u066b\u0662\u0663 دولار أمريكي");
                unitDisplay: "long",
                style: "unit",
    });
                unit: "kilometer-per-hour",
    test("NaN", () => {
            (1.23).toLocaleString("ar-u-nu-arab", {
        ).toBe("\u0661\u066b\u0662\u0663 كيلومتر في الساعة");

describe("styles", () => {
                currencyDisplay: "name",
    test("unit", () => {
        expect(
        expect((0.234).toLocaleString("ar-u-nu-arab", { style: "percent" })).toBe("\u0662\u0663\u066a\u061c");
            })
            })
            expect(() => Number.prototype.toLocaleString.call(value)).toThrowWithMessage(
        expect(Infinity.toLocaleString("en")).toBe("∞");
        expect(NaN.toLocaleString("en")).toBe("NaN");
});
});
                style: "currency",
