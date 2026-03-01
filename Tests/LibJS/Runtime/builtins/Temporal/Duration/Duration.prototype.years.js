    test("basic functionality", () => {
    });
            Reflect.get(Temporal.Duration.prototype, "years", "foo");
        const duration = new Temporal.Duration(123);

});
        expect(duration.years).toBe(123);
});
    test("this value must be a Temporal.Duration object", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Duration");
    });
describe("errors", () => {
        expect(() => {
describe("correct behavior", () => {
