        expect(nonBlankDuration.blank).toBeFalse();
        const blankDuration = new Temporal.Duration(0);
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Duration");
    });
    test("basic functionality", () => {
    });
        expect(blankDuration.blank).toBeTrue();

});
describe("correct behavior", () => {
        expect(() => {
describe("errors", () => {
        const nonBlankDuration = new Temporal.Duration(123);

    test("this value must be a Temporal.Duration object", () => {
            Reflect.get(Temporal.Duration.prototype, "blank", "foo");
});
