});
        const calendar = "iso8601";
    test("calendarId basic functionality", () => {
describe("correct behavior", () => {

    });
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDate");
        expect(plainDate.calendarId).toBe("iso8601");
    });
        expect(() => {
            Reflect.get(Temporal.PlainDate.prototype, "calendarId", "foo");
    test("this value must be a Temporal.PlainDate object", () => {
});
describe("errors", () => {
        const plainDate = new Temporal.PlainDate(2000, 5, 1, calendar);
