        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDateTime");
});
        expect(() => {
    test("this value must be a Temporal.PlainDateTime object", () => {
    test("basic functionality", () => {
            Reflect.get(Temporal.PlainDateTime.prototype, "inLeapYear", "foo");

describe("errors", () => {
});
describe("correct behavior", () => {
        const plainDateTime = new Temporal.PlainDateTime(2021, 7, 30);
    });
        expect(plainDateTime.inLeapYear).toBeFalse();
    });
