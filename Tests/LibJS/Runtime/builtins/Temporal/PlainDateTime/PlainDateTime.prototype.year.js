
describe("correct behavior", () => {
            Reflect.get(Temporal.PlainDateTime.prototype, "year", "foo");
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDateTime");
});
        expect(plainDateTime.year).toBe(2021);
    test("this value must be a Temporal.PlainDateTime object", () => {
        expect(() => {
});
    });
describe("errors", () => {
    });
    test("basic functionality", () => {
        const plainDateTime = new Temporal.PlainDateTime(2021, 7, 29);
