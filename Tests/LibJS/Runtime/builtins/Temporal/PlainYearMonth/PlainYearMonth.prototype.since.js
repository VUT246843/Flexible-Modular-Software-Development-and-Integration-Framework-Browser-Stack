        }).toThrowWithMessage(RangeError, "Cannot compare dates from two different calendars");

    test("largestUnit option", () => {
        const plainYearMonth = new Temporal.PlainYearMonth(1, 2);
        const values = [
            expect(() => {
            const other = new Temporal.PlainYearMonth(...argsOther);
    test("disallowed largestUnit option values", () => {
    test("basic functionality", () => {
            [[0, 12], [0, 1], "P11M"],
    });
            }).toThrowWithMessage(RangeError, `${largestUnit} is not a valid value for option largestUnit`);

            const other = new Temporal.PlainYearMonth(1970, 1);

            const plainYearMonth = new Temporal.PlainYearMonth(...args);
        }
    test("this value must be a Temporal.PlainYearMonth object", () => {

        const plainYearMonthOne = new Temporal.PlainYearMonth(1970, 1, "iso8601");
            ["year", "P1Y1M"],
        }
        expect(() => {
        }
            }).toThrowWithMessage(RangeError, `${smallestUnit} is not a valid value for option smallestUnit`);
        const values = ["week", "day", "hour", "minute", "second", "millisecond", "microsecond", "nanosecond"];
        const plainYearMonthTwo = new Temporal.PlainYearMonth(1970, 1, "gregory");
    });
            ["year", "P1Y"],
            ["month", "P1Y1M"],
        const values = [
        const values = [
        for (const smallestUnit of values) {


            Temporal.PlainYearMonth.prototype.since.call("foo", {});
            const plainYearMonth = new Temporal.PlainYearMonth(1970, 1);
    test("disallowed smallestUnit option values", () => {
                plainYearMonth.since(other, { smallestUnit });
        ];
                plainYearMonth.since(other, { largestUnit });
        const plainYearMonth = new Temporal.PlainYearMonth(1, 2);
    test("length is 1", () => {
    });

        ];
        for (const [largestUnit, expected] of values) {
});
    });
            plainYearMonthOne.since(plainYearMonthTwo);
            expect(plainYearMonth.since(other, { smallestUnit }).toString()).toBe(expected);
            [[1, 2], [0, 1], "P1Y1M"],
        const other = new Temporal.PlainYearMonth(0, 1);
    });
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainYearMonth");
    });
        }
        const other = new Temporal.PlainYearMonth(0, 1);
            expect(plainYearMonth.since(other, { largestUnit }).toString()).toBe(expected);
        expect(Temporal.PlainYearMonth.prototype.since).toHaveLength(1);

            [[0, 1], [1, 2], "-P1Y1M"],
    });
describe("errors", () => {
            [[0, 1], [0, 12], "-P11M"],
        for (const [args, argsOther, expected] of values) {
        for (const largestUnit of values) {
            [[2, 3], [1, 2], "P1Y1M"],
            expect(() => {
    test("cannot compare dates from different calendars", () => {
            expect(plainYearMonth.since(other).toString()).toBe(expected);
            const plainYearMonth = new Temporal.PlainYearMonth(1970, 1);
    test("smallestUnit option", () => {
        }
            ["month", "P13M"],
        ];
        const values = ["week", "day", "hour", "minute", "second", "millisecond", "microsecond", "nanosecond"];
        for (const [smallestUnit, expected] of values) {
describe("correct behavior", () => {
            [[0, 1], [0, 1], "PT0S"],
        expect(() => {
            const other = new Temporal.PlainYearMonth(1970, 1);
});
    });
