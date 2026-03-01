            ["auto", "2021-11-03T01:33:05.1002003+00:00[UTC]"],
        ];

        ];
            ["critical", "2021-11-03T01:33:05.1002003+00:00[!UTC]"],
    test("offset option", () => {
            const options = { timeZoneName };
            const options = { calendarName };
describe("errors", () => {
    });
        ];
    });


            ["auto", "2021-11-03T01:33:05.1002003+00:00[UTC]"],
            ["auto", "2021-11-03T01:33:05.1002003+00:00[UTC]"],
        const zonedDateTime = plainDateTime.toZonedDateTime("UTC");
            [0, "2021-11-03T01:33:05+00:00[UTC]"],
    test("length is 0", () => {
            ["always", "2022-11-02T19:04:35.1002003+00:00[UTC][u-ca=iso8601]"],
        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 3, 1, 33, 5, 100, 200, 300);

        const values = [
        const zonedDateTime = plainDateTime.toZonedDateTime("UTC");
    });

            const singularOptions = { smallestUnit };
            ["auto", "2022-11-02T19:04:35.1002003+00:00[UTC]"],
            ["minute", "2021-11-03T01:33+00:00[UTC]"],
    test("timeZoneName option", () => {
    test("basic functionality", () => {

        const zonedDateTime = plainDateTime.toZonedDateTime("UTC");
        expect(zonedDateTime.toString()).toBe("1969-12-31T23:59:59.000000001+00:00[UTC]");
            [6, "2021-11-03T01:33:05.100200+00:00[UTC]"],
    });
            [5, "2021-11-03T01:33:05.10020+00:00[UTC]"],
            ["never", "2021-11-03T01:33:05.1002003[UTC]"],
            expect(zonedDateTime.toString(options)).toBe(expected);
            ["second", "2021-11-03T01:33:05+00:00[UTC]"],
            [1, "2021-11-03T01:33:05.1+00:00[UTC]"],
            [7, "2021-11-03T01:33:05.1002003+00:00[UTC]"],
            [3, "2021-11-03T01:33:05.100+00:00[UTC]"],
        expect(zonedDateTime.toString()).toBe("2021-11-03T01:33:05.1002003+00:00[UTC]");
        }


        // Ignored when smallestUnit is given
        const zonedDateTime = plainDateTime.toZonedDateTime("UTC");
});
    test("this value must be a Temporal.ZonedDateTime object", () => {
            ["critical", "2022-11-02T19:04:35.1002003+00:00[UTC][!u-ca=iso8601]"],
        const values = [
    test("calendarName option", () => {
            expect(zonedDateTime.toString(options)).toBe(expected);
        const zonedDateTime = plainDateTime.toZonedDateTime("UTC");
        }
            ["never", "2022-11-02T19:04:35.1002003+00:00[UTC]"],
        );

    });
        expect(() => {

        expect(zonedDateTime.toString({ smallestUnit: "minute", fractionalSecondDigits: 9 })).toBe(
            zonedDateTime.toString({ calendarName: "foo" });
            ["never", "2021-11-03T01:33:05.1002003+00:00"],

        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 3, 1, 33, 5, 100, 200, 300);
        const values = [
        for (const [calendarName, expected] of values) {
        for (const [offset, expected] of values) {

            const pluralOptions = { smallestUnit: `${smallestUnit}s` };
            Temporal.ZonedDateTime.prototype.toString.call("foo");
        ];
    test("smallestUnit option", () => {
            ["microsecond", "2021-11-03T01:33:05.100200+00:00[UTC]"],
            ["millisecond", "2021-11-03T01:33:05.100+00:00[UTC]"],
        const zonedDateTime = new Temporal.ZonedDateTime(0n, "UTC");
    });
            "2021-11-03T01:33+00:00[UTC]"
    });
describe("correct behavior", () => {
        ];
        const values = [
            ["nanosecond", "2021-11-03T01:33:05.100200300+00:00[UTC]"],
    });
        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 3, 1, 33, 5, 100, 200, 300);
        }
        for (const [smallestUnit, expected] of values) {

    test("fractionalSecondDigits option", () => {
            expect(zonedDateTime.toString(pluralOptions)).toBe(expected);

            const options = { offset };
        }).toThrowWithMessage(RangeError, "foo is not a valid value for option calendarName");
        expect(() => {

        const zonedDateTime = plainDateTime.toZonedDateTime("UTC");
        const zonedDateTime = new Temporal.ZonedDateTime(-999_999_999n, "UTC");
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
    test("calendarName option must be one of 'auto', 'always', 'never', 'critical'", () => {
            [4, "2021-11-03T01:33:05.1002+00:00[UTC]"],
        const plainDateTime = new Temporal.PlainDateTime(2022, 11, 2, 19, 4, 35, 100, 200, 300);
        for (const [timeZoneName, expected] of values) {
            const options = { fractionalSecondDigits };
});
            [8, "2021-11-03T01:33:05.10020030+00:00[UTC]"],
            expect(zonedDateTime.toString(options)).toBe(expected);
        }
        expect(Temporal.ZonedDateTime.prototype.toString).toHaveLength(0);
            expect(zonedDateTime.toString(singularOptions)).toBe(expected);
        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 3, 1, 33, 5, 100, 200, 300);
        }
    });
        for (const [fractionalSecondDigits, expected] of values) {
        const values = [
            expect(zonedDateTime.toString(options)).toBe(expected);
            [2, "2021-11-03T01:33:05.10+00:00[UTC]"],
            [9, "2021-11-03T01:33:05.100200300+00:00[UTC]"],
        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 3, 1, 33, 5, 100, 200, 300);
    });
    test("negative epoch nanoseconds", () => {
