        const values = [
    test("length is 0", () => {
        for (const [args, expected] of values) {
            }).toThrowWithMessage(RangeError, `${smallestUnit} is not a valid value for option smallestUnit`);
            [[1, 2, 3, 4, 5], "P1Y2M3W4DT5H"],
    });
            [4, "P1Y2M3W4DT5H6M7.0080S"],
            [[0, 0, 0, 0, 0, 0, 0, 1], "PT0.001S"],
            expect(new Temporal.Duration(...args).toString()).toBe(expected);
        }
            [[1, 2, 3, 4, 5, 6, 7, 8, 9, 10], "P1Y2M3W4DT5H6M7.00800901S"],
describe("correct behavior", () => {
    });
            [[0, 0, 0, 0, 0, 0, 0, 0, 0, 1], "PT0.000000001S"],
            ).toBe(expected);

            [[0, 0, 0, 0, 1], "PT1H"],
    });
            [1, "P1Y2M3W4DT5H6M7.0S"],
        const values = [
    });
    test("basic functionality", () => {

            [[1, 2, 3, 4, 5, 6], "P1Y2M3W4DT5H6M"],
                new Temporal.Duration(0).toString({ smallestUnit });
    test("this value must be a Temporal.Duration object", () => {
            [7, "P1Y2M3W4DT5H6M7.0080100S"],
});
            [[1, 2, 3, 4], "P1Y2M3W4D"],
            [3, "P1Y2M3W4DT5H6M7.008S"],
        }
            [[100, 200, 300, 400, 500, 600, 700, 800, 900, 1000], "P100Y200M300W400DT500H600M700.800901S"],
        for (const [smallestUnit, expected] of values) {
            expect(() => {
            [[0, 1], "P1M"],
            expect(new Temporal.Duration(1, 2, 3, 4, 5, 6, 7, 8, 10).toString({ smallestUnit })).toBe(expected);
            [[-1], "-P1Y"],
            [[1, 2, 3], "P1Y2M3W"],
            ["millisecond", "P1Y2M3W4DT5H6M7.008S"],
            [[1, 2, 3, 4, 5, 6, 7, 8, 9], "P1Y2M3W4DT5H6M7.008009S"],
            [[1], "P1Y"],
            [[1, 2, 3, 4, 5, 6, 7], "P1Y2M3W4DT5H6M7S"],
    test("disallowed smallestUnit option values", () => {
            [0, "P1Y2M3W4DT5H6M7S"],
            ["nanosecond", "P1Y2M3W4DT5H6M7.008010000S"],
            ["second", "P1Y2M3W4DT5H6M7S"],
        ];
            ["microsecond", "P1Y2M3W4DT5H6M7.008010S"],
    });
        for (const smallestUnit of values) {
            [[0, 0, 0, 0, 0, 1], "PT1M"],
                })
    test("smallestUnit option", () => {
        const values = [
        }

            Temporal.Duration.prototype.toString.call("foo");
            [6, "P1Y2M3W4DT5H6M7.008010S"],
            [[0, 0, 1], "P1W"],
        ];
            [5, "P1Y2M3W4DT5H6M7.00801S"],

            [[1, 2, 3, 4, 5, 6, 7, 8], "P1Y2M3W4DT5H6M7.008S"],
                    fractionalSecondDigits,
        for (const [fractionalSecondDigits, expected] of values) {
        expect(Temporal.Duration.prototype.toString).toHaveLength(0);
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Duration");
            [9, "P1Y2M3W4DT5H6M7.008010000S"],
                new Temporal.Duration(1, 2, 3, 4, 5, 6, 7, 8, 10).toString({
        expect(() => {
            [[0, 0, 0, 0, 0, 0, 0, 0, 1], "PT0.000001S"],
describe("errors", () => {

            [8, "P1Y2M3W4DT5H6M7.00801000S"],
            [[0], "PT0S"],
            expect(
    test("fractionalSecondDigits option", () => {
            [[0, 0, 0, 0, 0, 0, 1], "PT1S"],
});
            [2, "P1Y2M3W4DT5H6M7.00S"],
    });
        ];
            [[0, 0, 0, 1], "P1D"],
        const values = ["year", "month", "week", "day", "hour", "minute"];
            [[1, 2], "P1Y2M"],
        }
