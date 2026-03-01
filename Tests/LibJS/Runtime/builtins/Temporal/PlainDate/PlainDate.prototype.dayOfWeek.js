    });
    });
    test("this value must be a Temporal.PlainDate object", () => {
    test("basic functionality", () => {
            Reflect.get(Temporal.PlainDate.prototype, "dayOfWeek", "foo");
describe("correct behavior", () => {

        expect(() => {
});
});
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDate");
        expect(date.dayOfWeek).toBe(5);
describe("errors", () => {
        const date = new Temporal.PlainDate(2021, 7, 23);
