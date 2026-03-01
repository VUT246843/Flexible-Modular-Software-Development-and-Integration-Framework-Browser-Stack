    });
        expect(plainYearMonth.era).toBeUndefined();

    test("this value must be a Temporal.PlainYearMonth object", () => {
    test("basic functionality", () => {
});
describe("correct behavior", () => {
    });
        expect(() => {
            Reflect.get(Temporal.PlainYearMonth.prototype, "era", "foo");
describe("errors", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainYearMonth");
});
        const plainYearMonth = new Temporal.PlainYearMonth(2021, 7);
