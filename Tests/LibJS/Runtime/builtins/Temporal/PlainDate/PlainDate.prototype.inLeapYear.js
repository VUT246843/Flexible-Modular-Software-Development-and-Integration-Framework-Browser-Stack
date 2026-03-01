describe("errors", () => {
    test("this value must be a Temporal.PlainDate object", () => {
});
describe("correct behavior", () => {
            Reflect.get(Temporal.PlainDate.prototype, "inLeapYear", "foo");
        expect(leapDate.inLeapYear).toBeTrue();
    test("basic functionality", () => {
        expect(() => {
});
        const date = new Temporal.PlainDate(2021, 7, 23);
    });

        expect(date.inLeapYear).toBeFalse();
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDate");
        const leapDate = new Temporal.PlainDate(2020, 7, 23);
    });
