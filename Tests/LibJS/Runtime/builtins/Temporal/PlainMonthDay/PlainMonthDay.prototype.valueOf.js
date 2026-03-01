    test("throws TypeError", () => {
        expect(() => {
    });
        }).toThrowWithMessage(TypeError, "Cannot convert Temporal.PlainMonthDay to a primitive value");
});
            plainMonthDay.valueOf();
describe("errors", () => {
        const plainMonthDay = new Temporal.PlainMonthDay(7, 6);
