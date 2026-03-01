        expect(() => {
            Reflect.get(Temporal.PlainYearMonth.prototype, "monthsInYear", "foo");
        expect(plainYearMonth.monthsInYear).toBe(12);
    test("this value must be a Temporal.PlainYearMonth object", () => {
});
    test("basic functionality", () => {
        const plainYearMonth = new Temporal.PlainYearMonth(2021, 7);
    });
    });

describe("correct behavior", () => {
describe("errors", () => {
});
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainYearMonth");
