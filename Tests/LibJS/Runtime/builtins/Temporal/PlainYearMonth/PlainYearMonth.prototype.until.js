
        for (const largestUnit of values) {
    test("smallestUnit option", () => {
            Temporal.PlainYearMonth.prototype.until.call("foo", {});
        for (const [largestUnit, expected] of values) {
    test("cannot compare dates from different calendars", () => {

                plainYearMonth.until(other, { largestUnit });
            const plainYearMonth = new Temporal.PlainYearMonth(...args);

        expect(Temporal.PlainYearMonth.prototype.until).toHaveLength(1);
            [[0, 1], [0, 12], "P11M"],
            ["year", "P1Y1M"],
        const other = new Temporal.PlainYearMonth(1, 2);
        expect(() => {
            expect(() => {
        for (const smallestUnit of values) {
            expect(plainYearMonth.until(other, { largestUnit }).toString()).toBe(expected);
            ["month", "P13M"],
    });
        }
        }

    });
        ];
        }).toThrowWithMessage(RangeError, "Cannot compare dates from two different calendars");
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainYearMonth");
        const values = [
    test("length is 1", () => {
            [[0, 1], [1, 2], "P1Y1M"],
            [[0, 12], [0, 1], "-P11M"],
        const values = ["week", "day", "hour", "minute", "second", "millisecond", "microsecond", "nanosecond"];
    });
                plainYearMonth.until(other, { smallestUnit });
        const plainYearMonth = new Temporal.PlainYearMonth(0, 1);
        const plainYearMonth = new Temporal.PlainYearMonth(0, 1);
    test("this value must be a Temporal.PlainYearMonth object", () => {
            const other = new Temporal.PlainYearMonth(1970, 1);

describe("errors", () => {
    test("basic functionality", () => {

        }
        for (const [args, argsOther, expected] of values) {
            [[1, 2], [2, 3], "P1Y1M"],
        const plainYearMonthOne = new Temporal.PlainYearMonth(1970, 1, "iso8601");
            const other = new Temporal.PlainYearMonth(1970, 1);
    });
            [[1, 2], [0, 1], "-P1Y1M"],
            }).toThrowWithMessage(RangeError, `${smallestUnit} is not a valid value for option smallestUnit`);
        }
            const other = new Temporal.PlainYearMonth(...argsOther);
            expect(plainYearMonth.until(other, { smallestUnit }).toString()).toBe(expected);
            plainYearMonthOne.until(plainYearMonthTwo);
        const values = [
        const values = [
        expect(() => {
        for (const [smallestUnit, expected] of values) {
describe("correct behavior", () => {
    });
            }).toThrowWithMessage(RangeError, `${largestUnit} is not a valid value for option largestUnit`);
        const plainYearMonthTwo = new Temporal.PlainYearMonth(1970, 1, "gregory");
    });
        ];
        const other = new Temporal.PlainYearMonth(1, 2);
        const values = ["week", "day", "hour", "minute", "second", "millisecond", "microsecond", "nanosecond"];
    test("largestUnit option", () => {
            expect(() => {
    test("disallowed largestUnit option values", () => {
        ];
            expect(plainYearMonth.until(other).toString()).toBe(expected);
    });
});
        }
            ["month", "P1Y1M"],
            const plainYearMonth = new Temporal.PlainYearMonth(1970, 1);

    });
    test("disallowed smallestUnit option values", () => {

            const plainYearMonth = new Temporal.PlainYearMonth(1970, 1);
            [[0, 1], [0, 1], "PT0S"],
            ["year", "P1Y"],
});
