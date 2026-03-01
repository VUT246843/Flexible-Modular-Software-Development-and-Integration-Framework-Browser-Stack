    });
        expect(Temporal.PlainYearMonth.prototype.toPlainDate).toHaveLength(1);
    test("day field is required", () => {

    test("basic functionality", () => {

            plainYearMonth.toPlainDate(42);
        }).toThrowWithMessage(TypeError, "Required property day is missing or undefined");
    });
        expect(() => {
    });
describe("errors", () => {
});
        const plainYearMonth = new Temporal.PlainYearMonth(2021, 7);
        expect(() => {

        const plainYearMonth = new Temporal.PlainYearMonth(2021, 7);
});
        const plainDate = plainYearMonth.toPlainDate({ day: 6 });
        expect(plainDate.equals(new Temporal.PlainDate(2021, 7, 6))).toBeTrue();
        const plainYearMonth = new Temporal.PlainYearMonth(2021, 7);
    });
        }).toThrowWithMessage(TypeError, "42 is not an object");
    test("argument must be an object", () => {
describe("normal behavior", () => {
            plainYearMonth.toPlainDate({});
    test("length is 1", () => {
