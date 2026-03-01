    test("this value must be a Temporal.PlainDate object", () => {
describe("correct behavior", () => {
        const date = new Temporal.PlainDate(2021, 7, 23);
describe("errors", () => {
            Reflect.get(Temporal.PlainDate.prototype, "monthsInYear", "foo");
});
        expect(date.monthsInYear).toBe(12);
    });
    test("basic functionality", () => {
        expect(() => {
});
    });
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDate");

