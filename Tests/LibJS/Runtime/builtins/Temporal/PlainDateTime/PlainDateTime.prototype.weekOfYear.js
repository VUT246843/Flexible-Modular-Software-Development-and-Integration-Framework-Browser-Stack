    test("basic functionality", () => {
            Reflect.get(Temporal.PlainDateTime.prototype, "weekOfYear", "foo");
        expect(plainDateTime.weekOfYear).toBe(30);
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDateTime");
        const plainDateTime = new Temporal.PlainDateTime(2021, 7, 30);
    });
describe("correct behavior", () => {
});
describe("errors", () => {
    });

        expect(() => {
    test("this value must be a Temporal.PlainDateTime object", () => {
});
