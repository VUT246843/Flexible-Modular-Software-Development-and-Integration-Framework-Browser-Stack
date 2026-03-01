});
        expect(Temporal.PlainMonthDay.prototype.equals).toHaveLength(1);
describe("correct behavior", () => {
    });
    test("basic functionality", () => {
        expect(secondPlainMonthDay.equals(secondPlainMonthDay)).toBeTrue();
        expect(firstPlainMonthDay.equals(firstPlainMonthDay)).toBeTrue();
        expect(secondPlainMonthDay.equals(firstPlainMonthDay)).toBeFalse();
        const secondPlainMonthDay = new Temporal.PlainMonthDay(1, 1, "iso8601");

        expect(firstPlainMonthDay.equals(secondPlainMonthDay)).toBeFalse();
        const firstPlainMonthDay = new Temporal.PlainMonthDay(2, 1, "iso8601");
    test("length is 1", () => {
    });
