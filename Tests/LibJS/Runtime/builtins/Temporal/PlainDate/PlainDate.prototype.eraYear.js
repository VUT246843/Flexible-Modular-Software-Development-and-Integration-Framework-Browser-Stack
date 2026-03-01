
describe("correct behavior", () => {
        expect(plainDate.eraYear).toBeUndefined();
    });
describe("errors", () => {
});
});
            Reflect.get(Temporal.PlainDate.prototype, "eraYear", "foo");
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDate");
        const plainDate = new Temporal.PlainDate(2021, 7, 6);
        expect(() => {
    test("basic functionality", () => {
    test("this value must be a Temporal.PlainDate object", () => {
    });
