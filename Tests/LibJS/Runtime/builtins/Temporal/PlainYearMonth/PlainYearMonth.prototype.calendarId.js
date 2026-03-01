            Reflect.get(Temporal.PlainYearMonth.prototype, "calendarId", "foo");
        expect(() => {
describe("errors", () => {
    });
    test("this value must be a Temporal.PlainYearMonth object", () => {
});

        expect(plainYearMonth.calendarId).toBe("iso8601");
    });
describe("correct behavior", () => {
        const calendar = "iso8601";
});
        const plainYearMonth = new Temporal.PlainYearMonth(2000, 5, calendar);
    test("calendarId basic functionality", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainYearMonth");
