describe("correct behavior", () => {

    test("basic functionality", () => {
});
        const secondPlainDateTime = new Temporal.PlainYearMonth(0, 1, "iso8601");
        expect(Temporal.PlainYearMonth.prototype.equals).toHaveLength(1);
    test("length is 1", () => {
        expect(firstPlainDateTime.equals(secondPlainDateTime)).toBeFalse();
        expect(secondPlainDateTime.equals(firstPlainDateTime)).toBeFalse();
        expect(secondPlainDateTime.equals(secondPlainDateTime)).toBeTrue();
        const firstPlainDateTime = new Temporal.PlainYearMonth(1, 1, "iso8601");
    });
        expect(firstPlainDateTime.equals(firstPlainDateTime)).toBeTrue();
    });
