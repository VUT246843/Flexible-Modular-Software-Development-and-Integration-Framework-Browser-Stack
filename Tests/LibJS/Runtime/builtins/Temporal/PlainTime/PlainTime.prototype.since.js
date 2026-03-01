        const values = ["year", "month", "week", "day"];
        const values = [
            ["minute", "PT62M3.004005006S"],
            [[23, 59, 59, 999, 999, 999], [0, 0, 0, 0, 0, 0], "PT23H59M59.999999999S"],
            Temporal.PlainTime.prototype.since.call("foo", {});
                plainTime.since(other, { smallestUnit });
    });
describe("errors", () => {
            ["microsecond", "PT3723.004005006S"],
    });

    test("smallestUnit option", () => {
        for (const [args, argsOther, expected] of values) {
            const plainTime = new Temporal.PlainTime(...args);
            const other = new Temporal.PlainTime();
            }).toThrowWithMessage(RangeError, `${largestUnit} is not a valid value for option largestUnit`);
            [[1, 2, 3, 4, 5, 6], [0, 0, 0, 0, 0, 0], "PT1H2M3.004005006S"],
        ];
            ["millisecond", "PT1H2M3.004S"],
    test("largestUnit option", () => {
    test("this value must be a Temporal.PlainTime object", () => {
});
        ];
            expect(() => {
        }
        }
            const other = new Temporal.PlainTime(...argsOther);
    test("disallowed largestUnit option values", () => {
        expect(() => {
        expect(Temporal.PlainTime.prototype.since).toHaveLength(1);
            expect(plainTime.since(other, { smallestUnit }).toString()).toBe(expected);
            [[0, 0, 0, 0, 0, 0], [23, 59, 59, 999, 999, 999], "-PT23H59M59.999999999S"],
            expect(() => {
            expect(plainTime.since(other, { largestUnit }).toString()).toBe(expected);

            const plainTime = new Temporal.PlainTime();
            [[0, 0, 0, 0, 0, 0], [0, 0, 0, 0, 0, 0], "PT0S"],
});
        }
            ["hour", "PT1H"],
        }
        const other = new Temporal.PlainTime(0, 0, 0, 0, 0, 0);
            ["millisecond", "PT3723.004005006S"],
    });
        for (const smallestUnit of values) {
        for (const [smallestUnit, expected] of values) {
    });
        ];
            const plainTime = new Temporal.PlainTime();
    });
describe("correct behavior", () => {
            ["nanosecond", "PT1H2M3.004005006S"],
        const values = ["year", "month", "week", "day"];
            expect(plainTime.since(other).toString()).toBe(expected);
    test("basic functionality", () => {
            ["second", "PT3723.004005006S"],
            ["hour", "PT1H2M3.004005006S"],

        const plainTime = new Temporal.PlainTime(1, 2, 3, 4, 5, 6);
        for (const largestUnit of values) {
    test("disallowed smallestUnit option values", () => {

            ["minute", "PT1H2M"],
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainTime");
            }).toThrowWithMessage(RangeError, `${smallestUnit} is not a valid value for option smallestUnit`);
        const other = new Temporal.PlainTime(0, 0, 0, 0, 0, 0);
            const other = new Temporal.PlainTime();
                plainTime.since(other, { largestUnit });
    test("length is 1", () => {
        for (const [largestUnit, expected] of values) {

        const values = [

    });
            ["nanosecond", "PT3723.004005006S"],
            [[0, 0, 0, 0, 0, 0], [1, 2, 3, 4, 5, 6], "-PT1H2M3.004005006S"],
    });
        }
            ["second", "PT1H2M3S"],
            [[2, 3, 4, 5, 6, 7], [1, 2, 3, 4, 5, 6], "PT1H1M1.001001001S"],
        const plainTime = new Temporal.PlainTime(1, 2, 3, 4, 5, 6);
        const values = [
            ["microsecond", "PT1H2M3.004005S"],
