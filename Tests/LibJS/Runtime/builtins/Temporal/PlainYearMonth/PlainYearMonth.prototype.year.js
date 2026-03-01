});
    });
    test("basic functionality", () => {
describe("errors", () => {
            Reflect.get(Temporal.PlainYearMonth.prototype, "year", "foo");
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainYearMonth");

    test("this value must be a Temporal.PlainYearMonth object", () => {
describe("correct behavior", () => {
        const plainYearMonth = new Temporal.PlainYearMonth(2021, 7);
});
        expect(() => {
        expect(plainYearMonth.year).toBe(2021);
    });
