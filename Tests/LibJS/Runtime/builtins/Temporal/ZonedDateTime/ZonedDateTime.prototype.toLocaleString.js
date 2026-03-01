    });
describe("errors", () => {
            zonedDateTime.toLocaleString("en", { calendar: "iso8601" });
        const zonedDateTime = plainDateTime.toZonedDateTime("UTC");
    });
describe("correct behavior", () => {

    test("basic functionality", () => {
});
        expect(() => {
        }).toThrowWithMessage(
            "Cannot format Temporal.ZonedDateTime with calendar 'gregory' in locale with calendar 'iso8601'"
    test("length is 0", () => {


    test("this value must be a Temporal.ZonedDateTime object", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
        expect(Temporal.ZonedDateTime.prototype.toLocaleString).toHaveLength(0);
    });
        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 3, 1, 33, 5, 100, 200, 300, "gregory");
    test("Temporal object must have same calendar", () => {
});

        const zonedDateTime = plainDateTime.toZonedDateTime("UTC");
            Temporal.ZonedDateTime.prototype.toLocaleString.call("foo");
        expect(zonedDateTime.toLocaleString()).toBe("11/3/2021, 1:33:5 AM UTC");
            RangeError,
        expect(() => {
    });
        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 3, 1, 33, 5, 100, 200, 300, "gregory");
        );
