describe("errors", () => {
        expect(() => {
        d.setUTCMonth("");
        d.setUTCMonth(8);

        expect(() => {

describe("correct behavior", () => {
    test("called with non-numeric parameters", () => {
        d.setUTCMonth("a");
        expect(d.getUTCDate()).toBe(15);
test("invalid date", () => {
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
    expect(date.setUTCMonth(2)).toBeNaN();

    });
        expect(d.getUTCMonth()).toBe(0);
            new Date().setUTCMonth(1989, Symbol.hasInstance);
    expect(date.getUTCMonth()).toBeNaN();
    test("basic functionality", () => {
        expect(d.getUTCMonth()).toBeNaN();
    });
        expect(d.getUTCMonth()).toBe(NaN);
        d.setUTCMonth(NaN);
        expect(() => {

    test("called on non-Date object", () => {
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
            Date.prototype.setUTCMonth();
    const d = new Date(2000, 2, 1);
});

        expect(d.getUTCMonth()).toBe(9);
        expect(d.getUTCMonth()).toBe(8);
    });
        d.setUTCMonth(9, 15);
        }).toThrowWithMessage(TypeError, "Not an object of type Date");

});
    });
        d.setUTCMonth(8.65e15);

        expect(d.getUTCMonth()).toBeNaN();
    let date = new Date(NaN);

            new Date().setUTCMonth(Symbol.hasInstance);
});


    });
    test("NaN", () => {
    test("time clip", () => {
