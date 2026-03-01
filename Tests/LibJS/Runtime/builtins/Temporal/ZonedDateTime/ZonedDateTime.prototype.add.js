        expect(zonedDateTime.epochNanoseconds).toBe(1636676550100200300n);

        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 12, 0, 22, 30, 100, 200, 300);
    test("invalid duration-like object", () => {

        expect(() => {
    });
    });

        expect(result.day).toBe(13);
        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 12, 0, 22, 30, 100, 200, 300);
});
        expect(result.day).toBe(13);

    });
        expect(zonedDateTime.epochNanoseconds).toBe(1636676550100200300n);

        const dayDuration = { days: 1 };
        expect(result.epochNanoseconds).toBe(1636762950100200300n);
        const result = zonedDateTime.add(dayDuration);
        expect(zonedDateTime.day).toBe(12);
    test("this value must be a Temporal.ZonedDateTime object", () => {
    test("length is 1", () => {
        const result = zonedDateTime.add(dayDuration);
});

            Temporal.ZonedDateTime.prototype.add.call("foo");
    });
        const zonedDateTime = plainDateTime.toZonedDateTime("UTC");
        const zonedDateTime = plainDateTime.toZonedDateTime("UTC");

        expect(result.day).toBe(13);

        const result = zonedDateTime.add(dayDuration);
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
        const zonedDateTime = plainDateTime.toZonedDateTime("UTC");
            new Temporal.ZonedDateTime(1n, "UTC").add({});
        const dayDuration = new Temporal.Duration(0, 0, 0, 1);
        const dayDuration = "P1D";
    test("basic functionality", () => {

        expect(zonedDateTime.epochNanoseconds).toBe(1636676550100200300n);
        }).toThrowWithMessage(TypeError, "Invalid duration-like object");
    });

        expect(result.epochNanoseconds).toBe(1636762950100200300n);
        expect(zonedDateTime.day).toBe(12);
describe("correct behavior", () => {
    test("duration string", () => {
        expect(result.epochNanoseconds).toBe(1636762950100200300n);
describe("errors", () => {
        expect(() => {
        expect(Temporal.ZonedDateTime.prototype.add).toHaveLength(1);

    });
        expect(zonedDateTime.day).toBe(12);
    test("duration-like object", () => {
        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 12, 0, 22, 30, 100, 200, 300);
