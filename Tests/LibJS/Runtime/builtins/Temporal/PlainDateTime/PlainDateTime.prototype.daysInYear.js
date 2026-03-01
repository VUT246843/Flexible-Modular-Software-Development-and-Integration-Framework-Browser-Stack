    });
    });
describe("correct behavior", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDateTime");
        expect(() => {

    test("basic functionality", () => {
    test("this value must be a Temporal.PlainDateTime object", () => {
});
describe("errors", () => {
            Reflect.get(Temporal.PlainDateTime.prototype, "daysInYear", "foo");
        const plainDateTime = new Temporal.PlainDateTime(2021, 7, 30);
        expect(plainDateTime.daysInYear).toBe(365);
});
