
describe("errors", () => {
describe("correct behavior", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDateTime");
    });
            Reflect.get(Temporal.PlainDateTime.prototype, "hour", "foo");
    });
        expect(plainDateTime.hour).toBe(1);
        const plainDateTime = new Temporal.PlainDateTime(2021, 7, 30, 1);
});
});
    test("basic functionality", () => {
        expect(() => {
    test("this value must be a Temporal.PlainDateTime object", () => {
