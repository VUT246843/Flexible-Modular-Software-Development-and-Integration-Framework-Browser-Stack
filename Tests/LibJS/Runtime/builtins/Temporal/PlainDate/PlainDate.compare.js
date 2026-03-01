
        expect(Temporal.PlainDate.compare(plainDate1, plainDate1)).toBe(0);
describe("correct behavior", () => {
        const plainDate2 = new Temporal.PlainDate(2021, 7, 27);
        expect(Temporal.PlainDate.compare).toHaveLength(2);
        const plainDate1 = new Temporal.PlainDate(2021, 7, 26);
    });
    test("length is 2", () => {
        expect(Temporal.PlainDate.compare(plainDate1, plainDate2)).toBe(-1);
});
    test("basic functionality", () => {
    });
        expect(Temporal.PlainDate.compare(plainDate2, plainDate1)).toBe(1);
