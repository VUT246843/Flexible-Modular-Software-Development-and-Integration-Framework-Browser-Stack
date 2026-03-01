describe("correct behavior", () => {
        for (const [arg, expected] of values) {
        const plainMonthDay = new Temporal.PlainMonthDay(1, 1);
        expect(() => {
    });
    test("basic functionality", () => {

        expect(() => {
        ];
            month: plainMonthDay.month,
});
});

            new Temporal.PlainMonthDay(1, 1).with({ timeZone: {} });
        }
        };
    });
        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
        expect(Temporal.PlainMonthDay.prototype.with).toHaveLength(1);
            new Temporal.PlainMonthDay(1, 1).with({ calendar: {} });
        // Supplying the same values doesn't change the month/day, but still creates a new object

            [{ monthCode: "M07", day: 6 }, new Temporal.PlainMonthDay(7, 6)],
        expect(() => {
        const values = [
            new Temporal.PlainMonthDay(1, 1).with({});
    test("argument must have at least one Temporal property", () => {

        expect(() => {
            Temporal.PlainMonthDay.prototype.with.call("foo");
    test("argument must not have 'calendar' or 'timeZone'", () => {
        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
describe("errors", () => {
        expect(plainMonthDay.with(plainMonthDayLike).equals(plainMonthDay)).toBeTrue();

        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
            [{ year: 0, month: 7, day: 6 }, new Temporal.PlainMonthDay(7, 6)],
    });
        expect(() => {
        expect(plainMonthDay.with(plainMonthDayLike)).not.toBe(plainMonthDay);
    });
        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
    test("argument must be an object", () => {
    });
            new Temporal.PlainMonthDay(1, 1).with(42);
            expect(plainMonthDay.with(arg).equals(expected)).toBeTrue();
        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
    test("this value must be a Temporal.PlainMonthDay object", () => {
            [{ monthCode: "M07" }, new Temporal.PlainMonthDay(7, 1)],
        expect(() => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainMonthDay");
    test("length is 1", () => {
    });

            day: plainMonthDay.day,
            new Temporal.PlainMonthDay(1, 1).with("foo");
        const plainMonthDayLike = {
