    });

        expect(() => {
});
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDateTime");
});
    test("basic functionality", () => {
    test("this value must be a Temporal.PlainDateTime object", () => {
describe("errors", () => {
        const plainDateTime = new Temporal.PlainDateTime(2021, 7, 30, 1, 4, 32, 111, 420);
            Reflect.get(Temporal.PlainDateTime.prototype, "microsecond", "foo");
        expect(plainDateTime.microsecond).toBe(420);
describe("correct behavior", () => {
    });
