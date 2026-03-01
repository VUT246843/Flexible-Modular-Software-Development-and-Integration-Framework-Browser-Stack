        expect(plainDateTime.minute).toBe(4);
describe("correct behavior", () => {
});
});
    test("this value must be a Temporal.PlainDateTime object", () => {
    test("basic functionality", () => {
            Reflect.get(Temporal.PlainDateTime.prototype, "minute", "foo");
        const plainDateTime = new Temporal.PlainDateTime(2021, 7, 30, 1, 4);

describe("errors", () => {
    });
        expect(() => {
    });
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDateTime");
