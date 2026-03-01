        const plainDateTime = new Temporal.PlainDateTime(2021, 7, 30);
    test("this value must be a Temporal.PlainDateTime object", () => {

        expect(plainDateTime.daysInMonth).toBe(31);
describe("errors", () => {
});
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDateTime");
        expect(() => {
    });
    test("basic functionality", () => {
    });
            Reflect.get(Temporal.PlainDateTime.prototype, "daysInMonth", "foo");
describe("correct behavior", () => {
});
