    });
});
describe("errors", () => {
    });

        const date = new Temporal.PlainDate(2021, 7, 23);
});
        expect(date.daysInWeek).toBe(7);
describe("correct behavior", () => {
            Reflect.get(Temporal.PlainDate.prototype, "daysInWeek", "foo");
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDate");
    test("basic functionality", () => {
        expect(() => {
    test("this value must be a Temporal.PlainDate object", () => {
