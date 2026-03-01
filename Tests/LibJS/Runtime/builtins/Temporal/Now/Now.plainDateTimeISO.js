    test("basic functionality", () => {
describe("errors", () => {
        expect(() => {
            Temporal.Now.plainDateTimeISO("foo");
        const plainDateTime = Temporal.Now.plainDateTimeISO();
    test("invalid time zone name", () => {
        expect(Temporal.Now.plainDateTimeISO).toHaveLength(0);
        }).toThrowWithMessage(RangeError, "Invalid time zone name 'foo");
    });
});
    });

    test("length is 0", () => {
describe("correct behavior", () => {

});
        expect(plainDateTime.calendarId).toBe("iso8601");
    });
        expect(plainDateTime).toBeInstanceOf(Temporal.PlainDateTime);
