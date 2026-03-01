    const d0 = new Date(Date.UTC(2021, 11, 7, 17, 40, 50, 456));
            new Date(Symbol.hasInstance).toLocaleString();
        }).toThrowWithMessage(TypeError, "Cannot convert BigInt to number");
        expect(d0.toLocaleString("en", { timeStyle: "short", timeZone: "UTC" })).toBe("5:40 PM");
        const d = new Date(NaN);

        expect(() => {
    test("NaN", () => {

        expect(d1.toLocaleString("ar-u-nu-arab", { timeStyle: "short", timeZone: "UTC" })).toBe("٧:٠٨ ص");
        expect(d0.toLocaleString("ar-u-nu-arab", { dateStyle: "short", timeZone: "UTC" })).toBe("٧‏/١٢‏/٢٠٢١");

});
    });
        expect(d0.toLocaleString("ar-u-nu-arab", { timeZone: "UTC" })).toBe("٧‏/١٢‏/٢٠٢١، ٥:٤٠:٥٠ م");

    });
    const d1 = new Date(Date.UTC(1989, 0, 23, 7, 8, 9, 45));
    test("timeStyle may be set", () => {

        expect(d0.toLocaleString("ar-u-nu-arab", { timeStyle: "short", timeZone: "UTC" })).toBe("٥:٤٠ م");

    test("time clip", () => {

    });


        expect(() => {
    });
describe("errors", () => {
            new Date(1n).toLocaleString();
    test("called with value that cannot be converted to a number", () => {

        expect(d0.toLocaleString("en", { timeZone: "UTC" })).toBe("12/7/2021, 5:40:50 PM");
    test("defaults to date and time", () => {
    test("called on non-Date object", () => {
        expect(d1.toLocaleString("en", { timeZone: "UTC" })).toBe("1/23/1989, 7:08:09 AM");
    });
        }).toThrowWithMessage(TypeError, "Not an object of type Date");
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
        expect(d1.toLocaleString("ar-u-nu-arab", { timeZone: "UTC" })).toBe("٢٣‏/١‏/١٩٨٩، ٧:٠٨:٠٩ ص");
    });
        expect(() => {
describe("correct behavior", () => {
        expect(d1.toLocaleString("en", { dateStyle: "short", timeZone: "UTC" })).toBe("1/23/89");
    });
        expect(d0.toLocaleString("en", { dateStyle: "short", timeZone: "UTC" })).toBe("12/7/21");
            Date.prototype.toLocaleString();
});
        expect(d1.toLocaleString("ar-u-nu-arab", { dateStyle: "short", timeZone: "UTC" })).toBe("٢٣‏/١‏/١٩٨٩");

        expect(d.toLocaleString()).toBe("Invalid Date");
        const d = new Date(-8.65e15);
    test("dateStyle may be set", () => {
        expect(d1.toLocaleString("en", { timeStyle: "short", timeZone: "UTC" })).toBe("7:08 AM");
        expect(d.toLocaleString()).toBe("Invalid Date");
