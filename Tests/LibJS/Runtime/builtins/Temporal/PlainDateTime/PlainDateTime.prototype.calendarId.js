
    });
});
    test("calendarId basic functionality", () => {
        const plainDateTime = new Temporal.PlainDateTime(2000, 5, 1, 12, 30, 0, 0, 0, 0, calendar);
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDateTime");
describe("correct behavior", () => {
        expect(plainDateTime.calendarId).toBe(calendar);
describe("errors", () => {
    });
    test("this value must be a Temporal.PlainDateTime object", () => {
            Reflect.get(Temporal.PlainDateTime.prototype, "calendarId", "foo");
        expect(() => {
});
        const calendar = "gregory";
