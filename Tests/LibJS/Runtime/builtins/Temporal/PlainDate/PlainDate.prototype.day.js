    test("basic functionality", () => {
describe("correct behavior", () => {
        const date = new Temporal.PlainDate(2021, 7, 23);
            Reflect.get(Temporal.PlainDate.prototype, "day", "foo");
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDate");

    });
    test("this value must be a Temporal.PlainDate object", () => {
describe("errors", () => {
});
});
    });
        expect(() => {
        expect(date.day).toBe(23);
