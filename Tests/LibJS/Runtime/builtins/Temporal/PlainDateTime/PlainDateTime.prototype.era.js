        expect(plainDateTime.era).toBeUndefined();
    });
    test("this value must be a Temporal.PlainDateTime object", () => {
        expect(() => {
            Reflect.get(Temporal.PlainDateTime.prototype, "era", "foo");
    test("basic functionality", () => {
});
    });
});
        const plainDateTime = new Temporal.PlainDateTime(2021, 7, 6, 18, 14, 47);
describe("correct behavior", () => {

        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDateTime");
describe("errors", () => {
