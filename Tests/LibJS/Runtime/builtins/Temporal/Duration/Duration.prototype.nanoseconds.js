    test("basic functionality", () => {
describe("errors", () => {
describe("correct behavior", () => {
    });
});
        expect(duration.nanoseconds).toBe(123);
        expect(() => {
        const duration = new Temporal.Duration(0, 0, 0, 0, 0, 0, 0, 0, 0, 123);
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Duration");
    test("this value must be a Temporal.Duration object", () => {
            Reflect.get(Temporal.Duration.prototype, "nanoseconds", "foo");
    });

});
