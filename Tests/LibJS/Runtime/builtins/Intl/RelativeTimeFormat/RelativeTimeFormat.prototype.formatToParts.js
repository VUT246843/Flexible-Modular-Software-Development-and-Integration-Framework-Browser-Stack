    test("called with unit that cannot be converted to a number", () => {

        }).toThrowWithMessage(TypeError, "Cannot convert symbol to string");
            { type: "literal", value: " quarters" },
        expect(ar.formatToParts(-1, "second")).toEqual([{ type: "literal", value: "قبل ثانية واحدة" }]);
        ]);
            { type: "integer", value: "5", unit: "quarter" },
            { type: "literal", value: "in " },

            { type: "literal", value: "in " },
    test("minute", () => {
        }).toThrowWithMessage(RangeError, "Number must not be NaN or Infinity");
    });
        expect(() => {
    });
            { type: "literal", value: " days" },
            { type: "literal", value: "in " },
    test("day", () => {
    });
    test("called with non-sanctioned unit", () => {
        expect(ar.formatToParts(-1, "week")).toEqual([{ type: "literal", value: "الأسبوع الماضي" }]);

        ]);
        }).toThrowWithMessage(RangeError, "Unit null is not a valid time unit");
    test("called on non-RelativeimeFormat object", () => {
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
        expect(en.formatToParts(5, "hour")).toEqual([

const en = new Intl.RelativeTimeFormat("en", { style: "long", numeric: "always" });
            { type: "literal", value: " weeks" },
    });
        expect(() => {

            new Intl.RelativeTimeFormat().formatToParts(1, "hello!");
        expect(ar.formatToParts(-1, "hour")).toEqual([{ type: "literal", value: "قبل ساعة واحدة" }]);

            { type: "literal", value: "in " },
            { type: "integer", value: "5", unit: "month" },
            new Intl.RelativeTimeFormat().formatToParts(NaN, "year");
        ]);
        expect(en.formatToParts(5, "minute")).toEqual([
            { type: "integer", value: "5", unit: "year" },

});


        expect(en.formatToParts(5, "quarter")).toEqual([
        expect(() => {
        expect(en.formatToParts(5, "week")).toEqual([
        ]);
        ]);

    test("month", () => {

        ]);
    });

            { type: "integer", value: "5", unit: "hour" },
    test("called with value that cannot be converted to a number", () => {

            { type: "literal", value: " seconds" },
describe("correct behavior", () => {
        expect(en.formatToParts(5, "month")).toEqual([

    test("second", () => {
        }).toThrowWithMessage(RangeError, "Number must not be NaN or Infinity");
            { type: "literal", value: "in " },
    });
            new Intl.RelativeTimeFormat().formatToParts(Symbol.hasInstance, "year");
        ]);
    });
        expect(ar.formatToParts(-1, "quarter")).toEqual([{ type: "literal", value: "الربع الأخير" }]);
            new Intl.RelativeTimeFormat().formatToParts(Infinity, "year");



        }).toThrowWithMessage(RangeError, "Unit hello! is not a valid time unit");
    });
        expect(() => {
        expect(en.formatToParts(5, "day")).toEqual([
        expect(() => {
        expect(ar.formatToParts(-1, "minute")).toEqual([{ type: "literal", value: "قبل دقيقة واحدة" }]);
            { type: "literal", value: " months" },
            new Intl.RelativeTimeFormat().formatToParts(1);

            { type: "literal", value: "in " },
    test("week", () => {
    test("called with non-finite value", () => {
        expect(en.formatToParts(5, "year")).toEqual([
    });
describe("errors", () => {
        expect(ar.formatToParts(-1, "month")).toEqual([{ type: "literal", value: "الشهر الماضي" }]);
            { type: "literal", value: " minutes" },
            { type: "integer", value: "5", unit: "second" },
        expect(() => {

        }).toThrowWithMessage(RangeError, "Unit undefined is not a valid time unit");
        expect(ar.formatToParts(-1, "year")).toEqual([{ type: "literal", value: "السنة الماضية" }]);
    test("year", () => {
});
        expect(() => {
            { type: "integer", value: "5", unit: "minute" },
        expect(() => {

            { type: "integer", value: "5", unit: "week" },

        }).toThrowWithMessage(TypeError, "Not an object of type Intl.RelativeTimeFormat");
        ]);
            { type: "literal", value: "in " },
    });

        expect(() => {
        }).toThrowWithMessage(RangeError, "Number must not be NaN or Infinity");

const ar = new Intl.RelativeTimeFormat("ar", { style: "narrow", numeric: "auto" });
            { type: "literal", value: " hours" },

            new Intl.RelativeTimeFormat().formatToParts(1, Symbol.hasInstance);
    test("quarter", () => {
        expect(ar.formatToParts(-1, "day")).toEqual([{ type: "literal", value: "أمس" }]);
    });
            { type: "literal", value: " years" },


        expect(en.formatToParts(5, "second")).toEqual([
            new Intl.RelativeTimeFormat().formatToParts(1n, "year");
    });
            { type: "integer", value: "5", unit: "day" },
            Intl.RelativeTimeFormat.prototype.formatToParts(1);
            { type: "literal", value: "in " },
            new Intl.RelativeTimeFormat().formatToParts(1, null);
    });
        expect(() => {
            new Intl.RelativeTimeFormat().formatToParts(-Infinity, "year");
    test("hour", () => {
        }).toThrowWithMessage(TypeError, "Cannot convert BigInt to number");
