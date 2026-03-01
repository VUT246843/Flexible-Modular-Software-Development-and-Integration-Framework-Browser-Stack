});

describe("correct behavior", () => {
describe("errors", () => {
    });
        const plainMonthDay = new Temporal.PlainMonthDay(7, 6);
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainMonthDay");
    test("basic functionality", () => {
        expect(() => {
    });
            Reflect.get(Temporal.PlainMonthDay.prototype, "day", "foo");
    test("this value must be a Temporal.PlainMonthDay object", () => {
        expect(plainMonthDay.day).toBe(6);
});
