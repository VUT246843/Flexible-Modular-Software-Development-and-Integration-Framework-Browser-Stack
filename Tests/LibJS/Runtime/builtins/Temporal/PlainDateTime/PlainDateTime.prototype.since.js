            [[0, 1, 1, 0, 0, 0, 0, 0, 0], [1, 2, 3, 4, 5, 6, 7, 8, 9], "-P399DT4H5M6.007008009S"],
            ["month", "P13M"],
            [[0, 1, 1, 0, 0, 0, 0, 0, 0], [0, 1, 1, 0, 0, 0, 0, 0, 0], "PT0S"],
});
            [[0, 1, 1, 0, 0, 0, 0, 0, 0], [0, 12, 31, 23, 59, 59, 999, 999, 999], "-P365DT23H59M59.999999999S"],
            ["microsecond", "P399DT4H5M6.007008S"],
        const plainDateTimeOne = new Temporal.PlainDateTime(...args, "iso8601");
    });
    });
            expect(plainDateTime.since(other, { largestUnit }).toString()).toBe(expected);
            ["month", "P13M2DT4H5M6.007008009S"],

            ["millisecond", "P399DT4H5M6.007S"],
        }).toThrowWithMessage(RangeError, "Cannot compare dates from two different calendars");
            ["year", "P1Y"],
    test("length is 1", () => {
            ["microsecond", "PT34488306.007008009S"],
describe("correct behavior", () => {
            ["minute", "P399DT4H5M"],
            ["millisecond", "PT34488306.007008009S"],
        const values = [
        expect(() => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDateTime");
            plainDateTimeOne.since(plainDateTimeTwo);
        const other = new Temporal.PlainDateTime(0, 1, 1, 0, 0, 0, 0, 0, 0);
    test("cannot compare dates from different calendars", () => {
            ["hour", "PT9580H5M6.007008009S"],
            ["minute", "PT574805M6.007008009S"],
            ["hour", "P399DT4H"],
            ["day", "P399D"],
            expect(plainDateTime.since(other, { smallestUnit }).toString()).toBe(expected);
});
            [[0, 12, 31, 23, 59, 59, 999, 999, 999], [0, 1, 1, 0, 0, 0, 0, 0, 0], "P365DT23H59M59.999999999S"],
        ];
        ];
    });
            ["week", "P57W"],
        expect(Temporal.PlainDateTime.prototype.since).toHaveLength(1);
            [[1, 2, 3, 4, 5, 6, 7, 8, 9], [0, 1, 1, 0, 0, 0, 0, 0, 0], "P399DT4H5M6.007008009S"],
        }
        const values = [
            expect(plainDateTime.since(other).toString()).toBe(expected);
describe("errors", () => {
        const plainDateTime = new Temporal.PlainDateTime(1, 2, 3, 4, 5, 6, 7, 8, 9);
            Temporal.PlainDateTime.prototype.since.call("foo", {});
            const other = new Temporal.PlainDateTime(...argsOther);

            ["nanosecond", "PT34488306.007008008S"],
        const plainDateTimeTwo = new Temporal.PlainDateTime(...args, "gregory");
            ["second", "P399DT4H5M6S"],

    });
        const plainDateTime = new Temporal.PlainDateTime(1, 2, 3, 4, 5, 6, 7, 8, 9);
    test("basic functionality", () => {
        for (const [smallestUnit, expected] of values) {
        const other = new Temporal.PlainDateTime(0, 1, 1, 0, 0, 0, 0, 0, 0);

        }
        for (const [args, argsOther, expected] of values) {
    test("largestUnit option", () => {
    });
        for (const [largestUnit, expected] of values) {
            ["day", "P399DT4H5M6.007008009S"],
            ["second", "PT34488306.007008009S"],

            const plainDateTime = new Temporal.PlainDateTime(...args);
        const args = [1970, 1, 1, 0, 0, 0, 0, 0, 0];
            [[2, 3, 4, 5, 6, 7, 8, 9, 10], [1, 2, 3, 4, 5, 6, 7, 8, 9], "P394DT1H1M1.001001001S"],
        }
    });

        const values = [
            ["nanosecond", "P399DT4H5M6.007008009S"],
        ];
            ["week", "P57WT4H5M6.007008009S"],
    test("smallestUnit option", () => {
            ["year", "P1Y1M2DT4H5M6.007008009S"],
    test("this value must be a Temporal.PlainDateTime object", () => {
        expect(() => {
