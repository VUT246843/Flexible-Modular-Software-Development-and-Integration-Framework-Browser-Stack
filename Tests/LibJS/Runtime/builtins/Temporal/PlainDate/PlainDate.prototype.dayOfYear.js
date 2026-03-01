});
    test("basic functionality", () => {
        expect(date.dayOfYear).toBe(204);
        expect(() => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDate");
        const date = new Temporal.PlainDate(2021, 7, 23);
    });
});
describe("correct behavior", () => {
            Reflect.get(Temporal.PlainDate.prototype, "dayOfYear", "foo");

    });
    test("this value must be a Temporal.PlainDate object", () => {
describe("errors", () => {
