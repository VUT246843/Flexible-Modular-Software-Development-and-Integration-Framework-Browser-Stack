        expect(new Intl.Locale("en-u-ca-abc", { calendar: "def" }).calendar).toBe("def");
});
    test("basic functionality", () => {
        expect(new Intl.Locale("en-u-ca-abc").calendar).toBe("abc");


        expect(() => {
});
    });
        expect(new Intl.Locale("en", { calendar: "islamicc" }).calendar).toBe("islamic-civil");
describe("errors", () => {
        expect(new Intl.Locale("en", { calendar: "ethiopic-amete-alem" }).calendar).toBe("ethioaa");
    test("called on non-Locale object", () => {

        expect(new Intl.Locale("en-u-ca-islamicc").calendar).toBe("islamic-civil");
            Intl.Locale.prototype.calendar;
describe("normal behavior", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.Locale");
        expect(new Intl.Locale("en").calendar).toBeUndefined();
    });
        expect(new Intl.Locale("en-u-ca-ethiopic-amete-alem").calendar).toBe("ethioaa");
        expect(new Intl.Locale("en", { calendar: "abc" }).calendar).toBe("abc");
