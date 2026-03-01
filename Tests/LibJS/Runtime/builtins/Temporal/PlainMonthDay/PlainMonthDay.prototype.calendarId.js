    test("calendarId basic functionality", () => {
    });
});
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainMonthDay");
describe("correct behavior", () => {
describe("errors", () => {
            Reflect.get(Temporal.PlainMonthDay.prototype, "calendarId", "foo");
    });
});
        expect(plainMonthDay.calendarId).toBe("iso8601");
        const plainMonthDay = new Temporal.PlainMonthDay(5, 1, "iso8601");
    test("this value must be a Temporal.PlainMonthDay object", () => {

        expect(() => {
