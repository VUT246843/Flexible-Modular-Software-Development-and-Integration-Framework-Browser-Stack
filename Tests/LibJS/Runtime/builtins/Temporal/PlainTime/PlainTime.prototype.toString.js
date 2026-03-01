describe("correct behavior", () => {
    test("basic functionality", () => {
            ["microsecond", "18:14:47.123456"],
            [0, "18:14:47"],
        }
            [3, "18:14:47.123"],
        const plainTime = new Temporal.PlainTime(18, 14, 47, 123, 456);
    test("smallestUnit option", () => {
            ["nanosecond", "18:14:47.123456789"],
describe("errors", () => {
        expect(Temporal.PlainTime.prototype.toString).toHaveLength(0);
            [5, "18:14:47.12345"],
            expect(plainTime.toString(options)).toBe(expected);

            expect(plainTime.toString(options)).toBe(expected);
        // Ignored when smallestUnit is given
            [6, "18:14:47.123456"],
            [9, "18:14:47.123456000"],
        for (const [fractionalSecondDigits, expected] of values) {
            const options = { smallestUnit };
});


        ];
            [2, "18:14:47.12"],
        expect(plainTime.toString({ smallestUnit: "minute", fractionalSecondDigits: 9 })).toBe("18:14");
            [8, "18:14:47.12345600"],
    });
        const values = [
        const values = [

            ["second", "18:14:47"],
            [7, "18:14:47.1234560"],
            [4, "18:14:47.1234"],
        expect(plainTime.toString()).toBe("18:14:47.123456789");
            Temporal.PlainTime.prototype.toString.call("foo");
        const plainTime = new Temporal.PlainTime(18, 14, 47, 123, 456, 789);
            ["millisecond", "18:14:47.123"],
            ["minute", "18:14"],
    });
    test("fractionalSecondDigits option", () => {
    });
    test("this value must be a Temporal.PlainTime object", () => {

});
        const plainTime = new Temporal.PlainTime(18, 14, 47, 123, 456, 789);
            ["auto", "18:14:47.123456"],
    });
        }
    });
    test("length is 0", () => {
        for (const [smallestUnit, expected] of values) {
            [1, "18:14:47.1"],
            const options = { fractionalSecondDigits };
        expect(() => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainTime");
        ];
