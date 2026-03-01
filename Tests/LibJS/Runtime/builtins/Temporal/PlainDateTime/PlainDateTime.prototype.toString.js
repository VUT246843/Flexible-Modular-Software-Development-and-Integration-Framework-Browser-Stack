});
});
            [0, "2021-11-03T01:33:05"],
            [1, "2021-11-03T01:33:05.1"],

            ["auto", "2022-11-02T19:04:35.1002003"],
    });
        ];



            ["millisecond", "2021-11-03T01:33:05.100"],
    });
            plainDateTime.toString({ calendarName: "foo" });
            const singularOptions = { smallestUnit };
            expect(plainDateTime.toString(options)).toBe(expected);
            [4, "2021-11-03T01:33:05.1002"],
        const values = [
    test("length is 0", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDateTime");

        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 3, 1, 33, 5, 100, 200, 300);
            [2, "2021-11-03T01:33:05.10"],
        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 3, 1, 33, 5, 100, 200, 300);

    });
    });
            [3, "2021-11-03T01:33:05.100"],

            ["always", "2022-11-02T19:04:35.1002003[u-ca=iso8601]"],
    test("calendarName option", () => {
describe("errors", () => {
        expect(() => {
            ["microsecond", "2021-11-03T01:33:05.100200"],
        expect(plainDateTime.toString()).toBe("2021-11-03T01:33:05.1002003");
        }
        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 3, 1, 33, 5, 100, 200, 300);
        // Ignored when smallestUnit is given
describe("correct behavior", () => {
        ];
    });
            [6, "2021-11-03T01:33:05.100200"],
            expect(plainDateTime.toString(pluralOptions)).toBe(expected);
    test("calendarName option must be one of 'auto', 'always', 'never', 'critical'", () => {
            ["minute", "2021-11-03T01:33"],
        ];
        const plainDateTime = new Temporal.PlainDateTime(2022, 11, 2, 19, 5, 40, 100, 200, 300);
    });
            const pluralOptions = { smallestUnit: `${smallestUnit}s` };
        }).toThrowWithMessage(RangeError, "foo is not a valid value for option calendarName");
            Temporal.PlainDateTime.prototype.toString.call("foo");
            [9, "2021-11-03T01:33:05.100200300"],

        for (const [calendarName, expected] of values) {

            const options = { fractionalSecondDigits };
    test("smallestUnit option", () => {
            const options = { calendarName };
    test("basic functionality", () => {
            [5, "2021-11-03T01:33:05.10020"],
            [8, "2021-11-03T01:33:05.10020030"],
            ["critical", "2022-11-02T19:04:35.1002003[!u-ca=iso8601]"],
            ["second", "2021-11-03T01:33:05"],
        expect(plainDateTime.toString({ smallestUnit: "minute", fractionalSecondDigits: 9 })).toBe("2021-11-03T01:33");
        }
        }
            ["nanosecond", "2021-11-03T01:33:05.100200300"],
        for (const [smallestUnit, expected] of values) {
        for (const [fractionalSecondDigits, expected] of values) {

        expect(() => {
    });
        expect(Temporal.PlainDateTime.prototype.toString).toHaveLength(0);
            ["never", "2022-11-02T19:04:35.1002003"],
            expect(plainDateTime.toString(options)).toBe(expected);
    test("fractionalSecondDigits option", () => {
        const values = [
            expect(plainDateTime.toString(singularOptions)).toBe(expected);
        const values = [
        const plainDateTime = new Temporal.PlainDateTime(2022, 11, 2, 19, 4, 35, 100, 200, 300);
    test("this value must be a Temporal.PlainDateTime object", () => {
            ["auto", "2021-11-03T01:33:05.1002003"],
            [7, "2021-11-03T01:33:05.1002003"],
