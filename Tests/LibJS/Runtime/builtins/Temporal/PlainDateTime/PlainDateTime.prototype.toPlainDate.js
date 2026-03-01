
    test("length is 0", () => {
    test("basic functionality", () => {
        const plainDateTime = new Temporal.PlainDateTime(2021, 7, 23, 0, 32, 18, 123, 456, 789);
    });
describe("normal behavior", () => {
        expect(plainDate.equals(new Temporal.PlainDate(2021, 7, 23))).toBeTrue();
});
    });
        const plainDate = plainDateTime.toPlainDate();
        expect(Temporal.PlainDateTime.prototype.toPlainDate).toHaveLength(0);
