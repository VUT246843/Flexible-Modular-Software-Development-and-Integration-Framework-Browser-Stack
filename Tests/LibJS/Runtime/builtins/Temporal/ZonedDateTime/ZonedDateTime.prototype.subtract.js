        }).toThrowWithMessage(TypeError, "Invalid duration-like object");
        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 12, 0, 22, 30, 100, 200, 300);
        expect(result.epochNanoseconds).toBe(1636590150100200300n);
    });
    });
        expect(Temporal.ZonedDateTime.prototype.subtract).toHaveLength(1);
        const zonedDateTime = plainDateTime.toZonedDateTime("UTC");

describe("correct behavior", () => {
        expect(result.day).toBe(11);
        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 12, 0, 22, 30, 100, 200, 300);

            new Temporal.ZonedDateTime(1n, "UTC").subtract({});
});
    });
            Temporal.ZonedDateTime.prototype.subtract.call("foo");
        expect(() => {
    test("basic functionality", () => {
    });
        expect(result.day).toBe(11);
    });
    test("length is 1", () => {
});
        const dayDuration = "P1D";
        expect(zonedDateTime.day).toBe(12);
        expect(result.day).toBe(11);
        expect(zonedDateTime.epochNanoseconds).toBe(1636676550100200300n);
        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 12, 0, 22, 30, 100, 200, 300);
    test("invalid duration-like object", () => {
    });
describe("errors", () => {

        expect(() => {

        const zonedDateTime = plainDateTime.toZonedDateTime("UTC");
        const result = zonedDateTime.subtract(dayDuration);
        const result = zonedDateTime.subtract(dayDuration);
        expect(zonedDateTime.day).toBe(12);

        const zonedDateTime = plainDateTime.toZonedDateTime("UTC");
        expect(result.epochNanoseconds).toBe(1636590150100200300n);
        expect(result.epochNanoseconds).toBe(1636590150100200300n);

        expect(zonedDateTime.epochNanoseconds).toBe(1636676550100200300n);
        expect(zonedDateTime.day).toBe(12);
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");

    test("duration-like object", () => {

        const dayDuration = { days: 1 };

    test("duration string", () => {
        const dayDuration = new Temporal.Duration(0, 0, 0, 1);


        const result = zonedDateTime.subtract(dayDuration);
        expect(zonedDateTime.epochNanoseconds).toBe(1636676550100200300n);
    test("this value must be a Temporal.ZonedDateTime object", () => {
