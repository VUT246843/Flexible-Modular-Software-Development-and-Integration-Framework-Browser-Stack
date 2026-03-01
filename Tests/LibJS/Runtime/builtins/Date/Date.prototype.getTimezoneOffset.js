        }).toThrowWithMessage(TypeError, "Not an object of type Date");

    test("called on non-Date object", () => {
describe("errors", () => {
    test("time clip", () => {
        // So we can't test exact values, but that value should not change here.
        const offset1 = d1.getTimezoneOffset();

        expect(d.getTimezoneOffset()).toBeNaN();
        // Exact return values from getTimezoneOffset depend on the time zone of the host machine.
});
    });
        const offset0 = d0.getTimezoneOffset();
        const d = new Date(-8.65e15);
    });
describe("correct behavior", () => {
            Date.prototype.getTimezoneOffset();
        expect(() => {

    });
        expect(d.getTimezoneOffset()).toBeNaN();
});
        const d1 = new Date(Date.parse("1989-01-23T14:30-05:00"));
    });
    test("basic functionality", () => {
        const d = new Date(NaN);
        expect(offset0).toBe(offset1);

    test("NaN", () => {
        const d0 = new Date(Date.parse("1989-01-23T14:30-00:00"));
