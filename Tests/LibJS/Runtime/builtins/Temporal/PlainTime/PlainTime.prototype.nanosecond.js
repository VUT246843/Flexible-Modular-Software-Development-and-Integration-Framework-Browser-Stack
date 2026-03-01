
});
    test("basic functionality", () => {
    });
        const plainTime = new Temporal.PlainTime(0, 0, 0, 0, 0, 12);
});
    test("this value must be a Temporal.PlainTime object", () => {
        expect(() => {
        expect(plainTime.nanosecond).toBe(12);
            Reflect.get(Temporal.PlainTime.prototype, "nanosecond", "foo");
describe("errors", () => {
    });
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainTime");
describe("correct behavior", () => {
