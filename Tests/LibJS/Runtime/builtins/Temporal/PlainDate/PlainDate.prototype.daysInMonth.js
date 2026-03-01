        expect(() => {

    test("basic functionality", () => {
        expect(date.daysInMonth).toBe(31);
});
describe("errors", () => {
    });
    test("this value must be a Temporal.PlainDate object", () => {
            Reflect.get(Temporal.PlainDate.prototype, "daysInMonth", "foo");
    });
describe("correct behavior", () => {
        const date = new Temporal.PlainDate(2021, 7, 23);
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDate");
});
