        const plainTime = new Temporal.PlainTime(0, 0, 0, 0, 12);
describe("errors", () => {
describe("correct behavior", () => {
});
    });

            Reflect.get(Temporal.PlainTime.prototype, "microsecond", "foo");
    test("basic functionality", () => {
    test("this value must be a Temporal.PlainTime object", () => {
        expect(() => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainTime");
        expect(plainTime.microsecond).toBe(12);
    });
});
