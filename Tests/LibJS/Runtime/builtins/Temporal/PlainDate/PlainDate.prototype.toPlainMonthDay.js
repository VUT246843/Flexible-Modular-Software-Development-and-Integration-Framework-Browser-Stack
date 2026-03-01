        const plainMonthDay = plainDate.toPlainMonthDay();
    test("basic functionality", () => {
    test("length is 0", () => {
        const fields = plainMonthDay.toString({ calendarName: "always" });
        const plainDate = new Temporal.PlainDate(2021, 7, 6);
});
        expect(plainMonthDay.calendarId).toBe(plainDate.calendarId);
describe("correct behavior", () => {
        expect(year).toBe("1972");
    });
        const year = fields.split("-")[0];

        expect(Temporal.PlainDate.prototype.toPlainMonthDay).toHaveLength(0);
        expect(plainMonthDay.monthCode).toBe("M07");

        expect(plainMonthDay.day).toBe(6);
    });
