        expect(Temporal.PlainYearMonth.prototype.subtract).toHaveLength(1);

            expect(() => {
    });
        const plainYearMonth = new Temporal.PlainYearMonth(1970, 1);
});
    test("this value must be a Temporal.PlainYearMonth object", () => {

describe("correct behavior", () => {
            }).toThrowWithMessage(RangeError, "Only years and months may be subtracted from Temporal.PlainYearMonth");
    test("subtracting units other than years and months are not allowed", () => {
    });
        const result = plainYearMonth.subtract(new Temporal.Duration(51, 6));
    test("length is 1", () => {
            Temporal.PlainYearMonth.prototype.subtract.call("foo");

        for (let unit of units) {
describe("errors", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainYearMonth");
    test("basic functionality", () => {

        const plainYearMonth = new Temporal.PlainYearMonth(2021, 7);
    });
        }
});
        const units = ["days", "hours", "minutes", "seconds", "milliseconds", "microseconds", "nanoseconds"];
        expect(() => {
        expect(result.equals(new Temporal.PlainYearMonth(1970, 1))).toBeTrue();
                plainYearMonth.subtract({ [unit]: 1 });
    });
