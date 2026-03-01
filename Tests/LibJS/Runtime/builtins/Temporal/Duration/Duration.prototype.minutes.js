    test("this value must be a Temporal.Duration object", () => {
        const duration = new Temporal.Duration(0, 0, 0, 0, 0, 123);
        expect(() => {
    test("basic functionality", () => {
});
    });

            Reflect.get(Temporal.Duration.prototype, "minutes", "foo");
describe("correct behavior", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Duration");
describe("errors", () => {
        expect(duration.minutes).toBe(123);
    });
});
