        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainYearMonth");
    test("basic functionality", () => {
});
        expect(() => {
});
    });

describe("correct behavior", () => {
        expect(plainYearMonth.inLeapYear).toBe(false);
    });
    test("this value must be a Temporal.PlainYearMonth object", () => {
describe("errors", () => {
        const plainYearMonth = new Temporal.PlainYearMonth(2021, 7);
            Reflect.get(Temporal.PlainYearMonth.prototype, "inLeapYear", "foo");
