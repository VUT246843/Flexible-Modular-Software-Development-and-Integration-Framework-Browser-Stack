            Reflect.get(Temporal.PlainDateTime.prototype, "dayOfYear", "foo");
describe("correct behavior", () => {
    });
});

        expect(plainDateTime.dayOfYear).toBe(211);
describe("errors", () => {
    test("basic functionality", () => {
        const plainDateTime = new Temporal.PlainDateTime(2021, 7, 30);
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDateTime");
});
    });
        expect(() => {
    test("this value must be a Temporal.PlainDateTime object", () => {
