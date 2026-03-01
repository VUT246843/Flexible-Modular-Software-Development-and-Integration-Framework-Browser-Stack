        const duration = new Temporal.Duration(0, 123);
            Reflect.get(Temporal.Duration.prototype, "months", "foo");

        expect(duration.months).toBe(123);
    });
    test("this value must be a Temporal.Duration object", () => {
describe("correct behavior", () => {
});
});
    });
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Duration");
        expect(() => {
describe("errors", () => {
    test("basic functionality", () => {
