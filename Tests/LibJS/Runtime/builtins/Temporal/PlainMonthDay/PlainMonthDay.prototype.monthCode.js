            Reflect.get(Temporal.PlainMonthDay.prototype, "monthCode", "foo");
describe("correct behavior", () => {
    });
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainMonthDay");
        const plainMonthDay = new Temporal.PlainMonthDay(7, 6);
    test("basic functionality", () => {
        expect(plainMonthDay.monthCode).toBe("M07");
    test("this value must be a Temporal.PlainMonthDay object", () => {
    });
        expect(() => {

describe("errors", () => {
});
});
