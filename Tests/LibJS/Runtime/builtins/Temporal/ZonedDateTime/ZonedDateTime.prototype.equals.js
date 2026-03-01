        expect(Temporal.ZonedDateTime.prototype.equals).toHaveLength(1);
        expect(() => {

    });
    test("this value must be a Temporal.ZonedDateTime object", () => {
    test("basic functionality", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");

    test("length is 1", () => {
        expect(zonedDateTimeTwo.equals(zonedDateTimeTwo)).toBeTrue();

describe("correct behavior", () => {
        const zonedDateTimeOne = new Temporal.ZonedDateTime(1n, "UTC");
describe("errors", () => {
        expect(zonedDateTimeTwo.equals(zonedDateTimeOne)).toBeFalse();
    });
        const zonedDateTimeTwo = new Temporal.ZonedDateTime(2n, "UTC");
        expect(zonedDateTimeOne.equals(zonedDateTimeTwo)).toBeFalse();
        expect(zonedDateTimeOne.equals(zonedDateTimeOne)).toBeTrue();
});
    });
            Temporal.ZonedDateTime.prototype.equals.call("foo");
});
