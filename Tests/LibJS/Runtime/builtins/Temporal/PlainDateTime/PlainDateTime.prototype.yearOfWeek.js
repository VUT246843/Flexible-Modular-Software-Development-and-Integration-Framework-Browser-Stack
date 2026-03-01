    test("basic functionality", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDateTime");
    });
describe("errors", () => {
    });
});
        expect(() => {
    test("this value must be a Temporal.PlainDateTime object", () => {
            Reflect.get(Temporal.PlainDateTime.prototype, "yearOfWeek", "foo");
        const plainDateTime = new Temporal.PlainDateTime(2023, 1, 1);
});

describe("correct behavior", () => {
        expect(plainDateTime.yearOfWeek).toBe(2022);
