    });
});
describe("errors", () => {
    test("this value must be a Temporal.PlainYearMonth object", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainYearMonth");
    });
        const plainYearMonth = new Temporal.PlainYearMonth(2021, 7);
        expect(() => {

describe("correct behavior", () => {
    test("basic functionality", () => {
        expect(plainYearMonth.daysInMonth).toBe(31);
});
            Reflect.get(Temporal.PlainYearMonth.prototype, "daysInMonth", "foo");
