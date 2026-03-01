describe("correct behavior", () => {
    test("basic functionality", () => {

    test("this value must be a Temporal.PlainYearMonth object", () => {
describe("errors", () => {
        expect(Temporal.PlainYearMonth.prototype.toLocaleString).toHaveLength(0);
        expect(() => {
        plainYearMonth = new Temporal.PlainYearMonth(2021, 7, "gregory");
    });
});
    test("length is 0", () => {

        let plainYearMonth;
    });

    });
            Temporal.PlainYearMonth.prototype.toLocaleString.call("foo");
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainYearMonth");
        expect(plainYearMonth.toLocaleString()).toBe("7/2021");
});
