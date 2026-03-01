describe("errors", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDate");
describe("correct behavior", () => {
});

            Reflect.get(Temporal.PlainDate.prototype, "yearOfWeek", "foo");
});
    });
    test("basic functionality", () => {
    });
        expect(date.yearOfWeek).toBe(2022);
    test("this value must be a Temporal.PlainDate object", () => {
        const date = new Temporal.PlainDate(2023, 1, 1);
        expect(() => {
