        expect(plainDateTime.monthsInYear).toBe(12);
describe("correct behavior", () => {
            Reflect.get(Temporal.PlainDateTime.prototype, "monthsInYear", "foo");
describe("errors", () => {
        expect(() => {
});
    test("this value must be a Temporal.PlainDateTime object", () => {
        const plainDateTime = new Temporal.PlainDateTime(2021, 7, 30);

    });
    test("basic functionality", () => {
    });
});
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDateTime");
