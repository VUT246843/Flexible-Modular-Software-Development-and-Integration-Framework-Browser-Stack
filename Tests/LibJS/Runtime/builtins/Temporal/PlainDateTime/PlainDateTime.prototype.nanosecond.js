    });
        expect(() => {
            Reflect.get(Temporal.PlainDateTime.prototype, "nanosecond", "foo");
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDateTime");
    });

        const plainDateTime = new Temporal.PlainDateTime(2021, 7, 30, 1, 4, 32, 111, 420, 963);
});
        expect(plainDateTime.nanosecond).toBe(963);
describe("correct behavior", () => {
describe("errors", () => {
    test("basic functionality", () => {
});
    test("this value must be a Temporal.PlainDateTime object", () => {
