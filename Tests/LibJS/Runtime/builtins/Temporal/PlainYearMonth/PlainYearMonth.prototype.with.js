            new Temporal.PlainYearMonth(1970, 1).with({ calendar: {} });
        expect(() => {

        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
        const values = [
        for (const [arg, expected] of values) {
    test("argument must be an object", () => {
        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
        const plainYearMonthLike = { year: plainYearMonth.year, month: plainYearMonth.month };
    test("this value must be a Temporal.PlainYearMonth object", () => {
    });
    test("basic functionality", () => {

    test("length is 1", () => {
        // Supplying the same values doesn't change the year/month, but still creates a new object
        expect(() => {
});
            new Temporal.PlainYearMonth(1970, 1).with("foo");
        ];
    });
        expect(() => {
        expect(() => {
        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
});
            new Temporal.PlainYearMonth(1970, 1).with({});
            Temporal.PlainYearMonth.prototype.with.call("foo");
            new Temporal.PlainYearMonth(1970, 1).with(42);
        }
    });
            [{ year: 2021, monthCode: "M07" }, new Temporal.PlainYearMonth(2021, 7)],
        expect(plainYearMonth.with(plainYearMonthLike)).not.toBe(plainYearMonth);
    test("argument must not have 'calendar' or 'timeZone'", () => {

            new Temporal.PlainYearMonth(1970, 1).with({ timeZone: {} });
            [{ year: 2021 }, new Temporal.PlainYearMonth(2021, 1)],
    test("argument must have one of 'month', 'monthCode', 'year'", () => {

        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");

describe("errors", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainYearMonth");
describe("correct behavior", () => {
        expect(plainYearMonth.with(plainYearMonthLike).equals(plainYearMonth)).toBeTrue();
    });
        const plainYearMonth = new Temporal.PlainYearMonth(1970, 1);
            [{ year: 2021, month: 7 }, new Temporal.PlainYearMonth(2021, 7)],
        expect(Temporal.PlainYearMonth.prototype.with).toHaveLength(1);
            expect(plainYearMonth.with(arg).equals(expected)).toBeTrue();
        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");

    });
        expect(() => {
        expect(() => {
    });
