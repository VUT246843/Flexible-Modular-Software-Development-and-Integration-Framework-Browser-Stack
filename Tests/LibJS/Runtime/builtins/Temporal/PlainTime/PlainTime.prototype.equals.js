        expect(firstPlainTime.equals(firstPlainTime)).toBeTrue();
});
        const firstPlainTime = new Temporal.PlainTime(1, 1, 1, 1, 1, 1);
describe("correct behavior", () => {
        expect(secondPlainTime.equals(firstPlainTime)).toBeFalse();

    test("basic functionality", () => {
        const secondPlainTime = new Temporal.PlainTime(0, 1, 1, 1, 1, 1);
        expect(secondPlainTime.equals(secondPlainTime)).toBeTrue();
        expect(Temporal.PlainTime.prototype.equals).toHaveLength(1);
    });
    test("length is 1", () => {
    });
