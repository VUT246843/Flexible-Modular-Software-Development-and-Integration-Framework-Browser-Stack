    });
});
});
describe("errors", () => {
    test("this value must be a Temporal.PlainDate object", () => {
            Reflect.get(Temporal.PlainDate.prototype, "weekOfYear", "foo");
    test("basic functionality", () => {
describe("correct behavior", () => {
        expect(date.weekOfYear).toBe(29);
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDate");

    });
        const date = new Temporal.PlainDate(2021, 7, 23);
        expect(() => {
