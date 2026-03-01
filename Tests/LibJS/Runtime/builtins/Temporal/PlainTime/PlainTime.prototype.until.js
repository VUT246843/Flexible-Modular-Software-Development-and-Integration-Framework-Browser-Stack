            ["millisecond", "PT3723.004005006S"],
            ["second", "PT3723.004005006S"],
describe("errors", () => {
            [[23, 59, 59, 999, 999, 999], [0, 0, 0, 0, 0, 0], "-PT23H59M59.999999999S"],
            [[0, 0, 0, 0, 0, 0], [0, 0, 0, 0, 0, 0], "PT0S"],
        const values = [
        ];
        }
        expect(() => {
            ["minute", "PT1H2M"],
            Temporal.PlainTime.prototype.until.call("foo", {});
            ["nanosecond", "PT3723.004005006S"],
            const other = new Temporal.PlainTime(...argsOther);

                plainTime.until(other, { largestUnit });
            ["hour", "PT1H2M3.004005006S"],
    });
    });
        const other = new Temporal.PlainTime(1, 2, 3, 4, 5, 6);
            ["microsecond", "PT1H2M3.004005S"],
            expect(plainTime.until(other, { largestUnit }).toString()).toBe(expected);
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainTime");
    });
            }).toThrowWithMessage(RangeError, `${largestUnit} is not a valid value for option largestUnit`);
            expect(plainTime.until(other).toString()).toBe(expected);
    test("basic functionality", () => {
            ["hour", "PT1H"],
        const other = new Temporal.PlainTime(1, 2, 3, 4, 5, 6);
    test("length is 1", () => {
    });
        }
        for (const largestUnit of values) {
        const plainTime = new Temporal.PlainTime(0, 0, 0, 0, 0, 0);
        const values = [
        for (const [largestUnit, expected] of values) {
        }
            const plainTime = new Temporal.PlainTime(...args);
        const values = ["year", "month", "week", "day"];
            const plainTime = new Temporal.PlainTime();
        for (const [smallestUnit, expected] of values) {
        for (const [args, argsOther, expected] of values) {
            [[0, 0, 0, 0, 0, 0], [1, 2, 3, 4, 5, 6], "PT1H2M3.004005006S"],
            ["millisecond", "PT1H2M3.004S"],
            ["second", "PT1H2M3S"],
            [[1, 2, 3, 4, 5, 6], [0, 0, 0, 0, 0, 0], "-PT1H2M3.004005006S"],
});
        const plainTime = new Temporal.PlainTime(0, 0, 0, 0, 0, 0);
            ["microsecond", "PT3723.004005006S"],
        const values = [
            [[1, 2, 3, 4, 5, 6], [2, 3, 4, 5, 6, 7], "PT1H1M1.001001001S"],
            expect(plainTime.until(other, { smallestUnit }).toString()).toBe(expected);

    test("this value must be a Temporal.PlainTime object", () => {
            const other = new Temporal.PlainTime();
        }
describe("correct behavior", () => {
        ];
            ["minute", "PT62M3.004005006S"],
    test("largestUnit option", () => {
            ["nanosecond", "PT1H2M3.004005006S"],
                plainTime.until(other, { smallestUnit });
        expect(Temporal.PlainTime.prototype.until).toHaveLength(1);
});
            const plainTime = new Temporal.PlainTime();


            [[0, 0, 0, 0, 0, 0], [23, 59, 59, 999, 999, 999], "PT23H59M59.999999999S"],
            expect(() => {
        const values = ["year", "month", "week", "day"];
    test("disallowed smallestUnit option values", () => {
        }
            const other = new Temporal.PlainTime();
        ];
            expect(() => {
    });
    test("disallowed largestUnit option values", () => {


    });
    test("smallestUnit option", () => {
        for (const smallestUnit of values) {
            }).toThrowWithMessage(RangeError, `${smallestUnit} is not a valid value for option smallestUnit`);
    });
