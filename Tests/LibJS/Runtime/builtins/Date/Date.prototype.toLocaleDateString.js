describe("correct behavior", () => {
            "الاثنين، ٢٣ يناير ١٩٨٩"
        expect(d1.toLocaleDateString("ar-u-nu-arab", { dateStyle: "full", timeZone: "UTC" })).toBe(
        expect(() => {
        expect(d.toLocaleDateString()).toBe("Invalid Date");
            new Date(Symbol.hasInstance).toLocaleDateString();
    });
        expect(d1.toLocaleDateString("en", { timeZone: "UTC" })).toBe("1/23/1989");
    test("called with value that cannot be converted to a number", () => {
        expect(d0.toLocaleDateString("ar-u-nu-arab", { dateStyle: "full", timeZone: "UTC" })).toBe(

        expect(() => {
        expect(d0.toLocaleDateString("ar-u-nu-arab", { timeZone: "UTC" })).toBe("٧‏/١٢‏/٢٠٢١");
        expect(d1.toLocaleDateString("en", { dateStyle: "full", timeZone: "UTC" })).toBe("Monday, January 23, 1989");
    });

    const d0 = new Date(Date.UTC(2021, 11, 7, 17, 40, 50, 456));

    test("NaN", () => {
        );
    });

    });
        }).toThrowWithMessage(TypeError, "Option timeStyle cannot be set when also providing date");
    test("defaults to date", () => {
        const d = new Date(NaN);
            "الثلاثاء، ٧ ديسمبر ٢٠٢١"


        );
    test("called on non-Date object", () => {
});
    const d1 = new Date(Date.UTC(1989, 0, 23, 7, 8, 9, 45));
        expect(d0.toLocaleDateString("en", { dateStyle: "full", timeZone: "UTC" })).toBe("Tuesday, December 7, 2021");
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
    test("dateStyle may be set", () => {
});

        }).toThrowWithMessage(TypeError, "Not an object of type Date");
        const d = new Date(-8.65e15);
    });
        expect(() => {

    test("timeStyle may not be specified", () => {
        expect(d.toLocaleDateString()).toBe("Invalid Date");

describe("errors", () => {
        expect(() => {
    test("time clip", () => {
            new Date(1n).toLocaleDateString();

        expect(d0.toLocaleDateString("en", { timeZone: "UTC" })).toBe("12/7/2021");
    });
            new Date().toLocaleDateString([], { timeStyle: "short" });
            Date.prototype.toLocaleDateString();
    });
        expect(d1.toLocaleDateString("ar-u-nu-arab", { timeZone: "UTC" })).toBe("٢٣‏/١‏/١٩٨٩");
        }).toThrowWithMessage(TypeError, "Cannot convert BigInt to number");
