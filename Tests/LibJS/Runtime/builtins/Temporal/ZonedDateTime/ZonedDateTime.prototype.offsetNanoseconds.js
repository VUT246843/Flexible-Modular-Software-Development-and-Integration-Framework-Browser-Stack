        const timeZone = "UTC";
describe("correct behavior", () => {
});
        expect(() => {

        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
        const zonedDateTime = new Temporal.ZonedDateTime(0n, timeZone);
        expect(zonedDateTime.offsetNanoseconds).toBe(5400000000000);
            Reflect.get(Temporal.ZonedDateTime.prototype, "offsetNanoseconds", "foo");
    });
        const zonedDateTime = new Temporal.ZonedDateTime(0n, timeZone);
describe("errors", () => {
    });
        const timeZone = "+01:30";
    });
    test("this value must be a Temporal.ZonedDateTime object", () => {
    test("basic functionality", () => {
});
        expect(zonedDateTime.offsetNanoseconds).toBe(0);

    test("custom offset", () => {
