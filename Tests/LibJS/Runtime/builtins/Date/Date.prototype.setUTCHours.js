            new Date().setUTCHours(Symbol.hasInstance);
            Date.prototype.setUTCHours();
        expect(d.getUTCMilliseconds()).toBe(789);
    expect(date.setUTCHours(2)).toBeNaN();
        expect(d.getUTCHours()).toBe(9);
    });
        expect(() => {
        expect(d.getUTCHours()).toBe(8);


test("invalid date", () => {
        expect(() => {
    test("called with non-numeric parameters", () => {
    let date = new Date(NaN);

        d.setUTCHours("a");
        expect(d.getUTCHours()).toBeNaN();
        }).toThrowWithMessage(TypeError, "Not an object of type Date");
    });
        expect(() => {

    });
            new Date().setUTCHours(8, 9, Symbol.hasInstance);
    });

        d.setUTCHours(8.65e15);
    test("called on non-Date object", () => {
        expect(d.getUTCSeconds()).toBe(35);
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
        expect(() => {
            new Date().setUTCHours(8, Symbol.hasInstance);
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");

        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
});
        expect(d.getUTCHours()).toBe(0);
describe("correct behavior", () => {

        d.setUTCHours(8);
    test("NaN", () => {
        d.setUTCHours("");
        d.setUTCHours(NaN);
        expect(d.getUTCMinutes()).toBe(15);
    });
        expect(d.getUTCSeconds()).toBe(45);

        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");


        expect(d.getUTCHours()).toBe(11);

    const d = new Date(2000, 2, 1);
    expect(date.getUTCHours()).toBeNaN();

});
        d.setUTCHours(11, 35, 45, 789);
        expect(() => {
        expect(d.getUTCHours()).toBe(10);
describe("errors", () => {
    test("time clip", () => {

        d.setUTCHours(10, 25, 35);
        d.setUTCHours(9, 15);
        expect(d.getUTCMinutes()).toBe(35);

            new Date().setUTCHours(8, 9, 10, Symbol.hasInstance);
});
    test("basic functionality", () => {
        expect(d.getUTCHours()).toBeNaN();
        expect(d.getUTCMinutes()).toBe(25);
        expect(d.getUTCHours()).toBe(NaN);
