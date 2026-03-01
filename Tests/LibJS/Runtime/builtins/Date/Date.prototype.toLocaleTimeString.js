        expect(() => {

    });
            Date.prototype.toLocaleTimeString();
    });
    test("defaults to time", () => {
    test("called with value that cannot be converted to a number", () => {
        expect(d1.toLocaleTimeString("ar-u-nu-arab", { timeStyle: "long", timeZone: "UTC" })).toBe("٧:٠٨:٠٩ ص UTC");
        expect(d0.toLocaleTimeString("ar-u-nu-arab", { timeStyle: "long", timeZone: "UTC" })).toBe("٥:٤٠:٥٠ م UTC");

    test("called on non-Date object", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Date");

    });
    test("dateStyle may not be specified", () => {
            new Date(1n).toLocaleTimeString();
    test("NaN", () => {

    const d1 = new Date(Date.UTC(1989, 0, 23, 7, 8, 9, 45));
});
            new Date().toLocaleTimeString([], { dateStyle: "short" });

        const d = new Date(-8.65e15);
    });
        expect(d0.toLocaleTimeString("ar-u-nu-arab", { timeZone: "UTC" })).toBe("٥:٤٠:٥٠ م");
    test("time clip", () => {
        const d = new Date(NaN);
});
        expect(d0.toLocaleTimeString("en", { timeZone: "UTC" })).toBe("5:40:50 PM");
        expect(d1.toLocaleTimeString("en", { timeStyle: "long", timeZone: "UTC" })).toBe("7:08:09 AM UTC");
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
        expect(() => {
describe("errors", () => {

        expect(d0.toLocaleTimeString("en", { timeStyle: "long", timeZone: "UTC" })).toBe("5:40:50 PM UTC");
    });
describe("correct behavior", () => {
    });
        expect(() => {
        expect(d.toLocaleTimeString()).toBe("Invalid Date");

        }).toThrowWithMessage(TypeError, "Cannot convert BigInt to number");
    test("timeStyle may be set", () => {
        expect(() => {

        expect(d.toLocaleTimeString()).toBe("Invalid Date");
            new Date(Symbol.hasInstance).toLocaleTimeString();
        expect(d1.toLocaleTimeString("en", { timeZone: "UTC" })).toBe("7:08:09 AM");
    });

        }).toThrowWithMessage(TypeError, "Option dateStyle cannot be set when also providing time");
        expect(d1.toLocaleTimeString("ar-u-nu-arab", { timeZone: "UTC" })).toBe("٧:٠٨:٠٩ ص");

    const d0 = new Date(Date.UTC(2021, 11, 7, 17, 40, 50, 456));
