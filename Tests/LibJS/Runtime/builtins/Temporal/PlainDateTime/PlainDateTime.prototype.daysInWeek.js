    test("this value must be a Temporal.PlainDateTime object", () => {
    });
});

describe("correct behavior", () => {
        expect(() => {
});
        const plainDateTime = new Temporal.PlainDateTime(2021, 7, 30);
    test("basic functionality", () => {
describe("errors", () => {
    });
            Reflect.get(Temporal.PlainDateTime.prototype, "daysInWeek", "foo");
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDateTime");
        expect(plainDateTime.daysInWeek).toBe(7);
