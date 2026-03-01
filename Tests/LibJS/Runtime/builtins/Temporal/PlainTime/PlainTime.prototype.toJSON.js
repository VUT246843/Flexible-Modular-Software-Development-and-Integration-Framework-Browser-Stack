
});
        expect(() => {
        const plainTime = new Temporal.PlainTime(18, 14, 47, 123, 456, 789);
        expect(plainTime.toJSON()).toBe("18:14:47.123456789");
describe("correct behavior", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainTime");
    test("length is 0", () => {

    test("basic functionality", () => {
    test("this value must be a Temporal.PlainTime object", () => {
    });
    });
});
describe("errors", () => {
    });
            Temporal.PlainTime.prototype.toJSON.call("foo");
        expect(Temporal.PlainTime.prototype.toJSON).toHaveLength(0);
