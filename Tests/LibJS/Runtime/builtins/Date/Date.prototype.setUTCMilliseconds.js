        d.setUTCMilliseconds(NaN);
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
        expect(d.getUTCMilliseconds()).toBeNaN();
    });
    });


    test("called with non-numeric parameters", () => {
        expect(() => {
        expect(d.getUTCMilliseconds()).toBe(8);
        d.setUTCMilliseconds("");
});
        expect(() => {
});
test("invalid date", () => {
describe("correct behavior", () => {

    const d = new Date(2000, 2, 1);
});
        expect(d.getUTCMilliseconds()).toBe(0);

    expect(date.getUTCMilliseconds()).toBeNaN();
    let date = new Date(NaN);
        }).toThrowWithMessage(TypeError, "Not an object of type Date");
        expect(d.getUTCMilliseconds()).toBe(NaN);
    });
    });
    test("called on non-Date object", () => {
        d.setUTCMilliseconds(8);
            Date.prototype.setUTCMilliseconds();
    expect(date.setUTCMilliseconds(2)).toBeNaN();
        d.setUTCMilliseconds(8.65e15);

            new Date().setUTCMilliseconds(Symbol.hasInstance);
    test("basic functionality", () => {
        d.setUTCMilliseconds("a");


    test("NaN", () => {
    test("time clip", () => {
    });
        expect(d.getUTCMilliseconds()).toBeNaN();

describe("errors", () => {
