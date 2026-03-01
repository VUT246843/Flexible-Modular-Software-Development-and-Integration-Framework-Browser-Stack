    });
});
describe("errors", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Duration");

    });
});
    test("basic functionality", () => {
    test("this value must be a Temporal.Duration object", () => {
        expect(duration.milliseconds).toBe(123);
            Reflect.get(Temporal.Duration.prototype, "milliseconds", "foo");
        expect(() => {
describe("correct behavior", () => {
        const duration = new Temporal.Duration(0, 0, 0, 0, 0, 0, 0, 123);
