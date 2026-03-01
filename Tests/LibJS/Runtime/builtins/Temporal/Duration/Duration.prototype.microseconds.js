            Reflect.get(Temporal.Duration.prototype, "microseconds", "foo");
});

        const duration = new Temporal.Duration(0, 0, 0, 0, 0, 0, 0, 0, 123);
        expect(() => {
    test("this value must be a Temporal.Duration object", () => {
describe("errors", () => {
        expect(duration.microseconds).toBe(123);
    });
    });
});
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Duration");
describe("correct behavior", () => {
    test("basic functionality", () => {
