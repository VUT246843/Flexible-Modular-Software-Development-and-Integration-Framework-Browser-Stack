        expect(() => {
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");

        expect(d.getUTCSeconds()).toBe(0);
    test("basic functionality", () => {
        expect(() => {
    expect(date.getUTCSeconds()).toBeNaN();

            new Date().setUTCSeconds(Symbol.hasInstance);
        d.setUTCSeconds(50);
    });
    const d = new Date(2000, 2, 1);
    test("called with non-numeric parameters", () => {
    expect(date.setUTCSeconds(2)).toBeNaN();
        d.setUTCSeconds(50, 600);
        }).toThrowWithMessage(TypeError, "Not an object of type Date");
        expect(d.getUTCSeconds()).toBe(50);


    });
        d.setUTCSeconds(NaN);


            new Date().setUTCSeconds(1989, Symbol.hasInstance);
    test("time clip", () => {

        expect(d.getUTCMilliseconds()).toBe(600);
        expect(d.getUTCSeconds()).toBeNaN();
            Date.prototype.setUTCSeconds();
});

        d.setUTCSeconds("a");
        expect(d.getUTCSeconds()).toBeNaN();
        expect(() => {
describe("errors", () => {
describe("correct behavior", () => {
});
        expect(d.getUTCSeconds()).toBe(NaN);
    });
        d.setUTCSeconds(8.65e15);

});
    let date = new Date(NaN);
    test("called on non-Date object", () => {
test("invalid date", () => {

    });
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
    });
        d.setUTCSeconds("");
    test("NaN", () => {
        expect(d.getUTCSeconds()).toBe(50);
