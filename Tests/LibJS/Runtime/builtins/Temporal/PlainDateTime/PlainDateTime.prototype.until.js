            ["nanosecond", "P399DT4H5M6.007008009S"],
        const values = [
            ["second", "P399DT4H5M6S"],
        const other = new Temporal.PlainDateTime(1, 2, 3, 4, 5, 6, 7, 8, 9);
            ["microsecond", "P399DT4H5M6.007008S"],
describe("errors", () => {
        ];
    test("basic functionality", () => {
        }).toThrowWithMessage(RangeError, "Cannot compare dates from two different calendars");
        const args = [1970, 1, 1, 0, 0, 0, 0, 0, 0];
    });
    });
describe("correct behavior", () => {
            ["second", "PT34488306.007008009S"],
    test("smallestUnit option", () => {

            [[0, 12, 31, 23, 59, 59, 999, 999, 999], [0, 1, 1, 0, 0, 0, 0, 0, 0], "-P365DT23H59M59.999999999S"],
            ["nanosecond", "PT34488306.007008008S"],
        }
});
        expect(() => {
            ["week", "P57WT4H5M6.007008009S"],
        for (const [smallestUnit, expected] of values) {
            ["hour", "PT9580H5M6.007008009S"],
            ["month", "P13M2DT4H5M6.007008009S"],
            const other = new Temporal.PlainDateTime(...argsOther);
            Temporal.PlainDateTime.prototype.until.call("foo", {});
        for (const [largestUnit, expected] of values) {
        ];
            ["hour", "P399DT4H"],
            expect(plainDateTime.until(other, { smallestUnit }).toString()).toBe(expected);
            [[1, 2, 3, 4, 5, 6, 7, 8, 9], [2, 3, 4, 5, 6, 7, 8, 9, 10], "P394DT1H1M1.001001001S"],

            ["millisecond", "PT34488306.007008009S"],
        const values = [
            ["day", "P399DT4H5M6.007008009S"],
    test("this value must be a Temporal.PlainDateTime object", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDateTime");

        const plainDateTime = new Temporal.PlainDateTime(0, 1, 1, 0, 0, 0, 0, 0, 0);
        }
            ["millisecond", "P399DT4H5M6.007S"],
            ["minute", "PT574805M6.007008009S"],
        const plainDateTimeOne = new Temporal.PlainDateTime(...args, "iso8601");
            const plainDateTime = new Temporal.PlainDateTime(...args);
        const other = new Temporal.PlainDateTime(1, 2, 3, 4, 5, 6, 7, 8, 9);
    test("length is 1", () => {
            expect(plainDateTime.until(other).toString()).toBe(expected);
    });
            [[0, 1, 1, 0, 0, 0, 0, 0, 0], [1, 2, 3, 4, 5, 6, 7, 8, 9], "P399DT4H5M6.007008009S"],
        expect(Temporal.PlainDateTime.prototype.until).toHaveLength(1);
        const plainDateTime = new Temporal.PlainDateTime(0, 1, 1, 0, 0, 0, 0, 0, 0);
            ["year", "P1Y"],
            [[0, 1, 1, 0, 0, 0, 0, 0, 0], [0, 12, 31, 23, 59, 59, 999, 999, 999], "P365DT23H59M59.999999999S"],
            ["year", "P1Y1M2DT4H5M6.007008009S"],
        }
            ["minute", "P399DT4H5M"],
            expect(plainDateTime.until(other, { largestUnit }).toString()).toBe(expected);
        ];
    });
        for (const [args, argsOther, expected] of values) {
            [[1, 2, 3, 4, 5, 6, 7, 8, 9], [0, 1, 1, 0, 0, 0, 0, 0, 0], "-P399DT4H5M6.007008009S"],
});
            ["microsecond", "PT34488306.007008009S"],

        const values = [
            plainDateTimeOne.until(plainDateTimeTwo);
    test("cannot compare dates from different calendars", () => {
    });
            [[0, 1, 1, 0, 0, 0, 0, 0, 0], [0, 1, 1, 0, 0, 0, 0, 0, 0], "PT0S"],
    test("largestUnit option", () => {
    });
            ["month", "P13M"],

            ["day", "P399D"],
        expect(() => {
            ["week", "P57W"],

        const plainDateTimeTwo = new Temporal.PlainDateTime(...args, "gregory");
