});
describe("correct behavior", () => {
});
    });
    test("basic functionality", () => {
            Reflect.get(Temporal.PlainTime.prototype, "second", "foo");
        expect(() => {
        expect(plainTime.second).toBe(12);
    test("this value must be a Temporal.PlainTime object", () => {
        const plainTime = new Temporal.PlainTime(0, 0, 12);
describe("errors", () => {
    });

        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainTime");
