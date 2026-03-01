        expect(plainYearMonth.year).toBe(2021);
        const plainDate = new Temporal.PlainDate(2021, 7, 6);
    test("length is 0", () => {
describe("correct behavior", () => {
});
    test("basic functionality", () => {
        expect(Temporal.PlainDate.prototype.toPlainYearMonth).toHaveLength(0);
    });
        expect(plainYearMonth.calendarId).toBe(plainDate.calendarId);

        const plainYearMonth = plainDate.toPlainYearMonth();
    });
        expect(plainYearMonth.month).toBe(7);
