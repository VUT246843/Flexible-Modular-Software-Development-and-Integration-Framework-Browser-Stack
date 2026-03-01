        1546935756_123_456_789n /* 2019-01-08T08:22:36.123456789+00:00 */,
            ["weeks", "P139W", "-P139W"],
            ["weeks", "P139W", "-P139W"],
            ["seconds", "PT23356H17M5S", "-PT23356H17M5S"],
            const sinceNegative = earlier.since(later, { smallestUnit, roundingMode });
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
            ["nanoseconds", "PT23356H17M4.8641975S", "-PT23356H17M4.8641975S"],

            ["hours", "PT23356H", "-PT23356H"],
            ["minutes", "PT23356H17M", "-PT23356H17M"],

        });
    });
            const sinceNegative = earlier.since(later, { smallestUnit, roundingMode });
            const sinceNegative = earlier.since(later, { smallestUnit, roundingMode });
    });
            ["months", "P32M", "-P32M"],
            ["seconds", "PT23356H17M4S", "-PT23356H17M5S"],
            ["nanosecond", "PT34401906.007008008S"],
            ["month", "P13M2DT4H5M6.007008009S"],
            ["hours", "PT23356H", "-PT23356H"],
            ["years", "P3Y", "-P3Y"],
        });

    );
            ["years", "P3Y", "-P3Y"],
        const roundingMode = "halfExpand";
            ["microseconds", "PT23356H17M4.864198S", "-PT23356H17M4.864198S"],
        const zonedDateTimeTwo = new Temporal.ZonedDateTime(0n, "America/New_York");
        });

    test("'halfEven' rounding mode", () => {
            ["seconds", "PT23356H17M4S", "-PT23356H17M4S"],
            ["days", "P974D", "-P974D"],
    test("'halfTrunc' rounding mode", () => {
});
            [0n, 123456789123456789n, "-PT34293H33M9.123456789S"],
            ["months", "P32M", "-P31M"],


            ["minutes", "PT23356H18M", "-PT23356H18M"],
    test("'expand' rounding mode", () => {
            ["seconds", "PT23356H17M5S", "-PT23356H17M5S"],
    });




    test("largestUnit option", () => {
        const expected = [
    });
            ["months", "P32M", "-P32M"],
            ["hours", "PT23356H", "-PT23357H"],
            const sincePositive = later.since(earlier, { smallestUnit, roundingMode });
        ];
            ["minutes", "PT23356H17M", "-PT23356H17M"],

            ["milliseconds", "PT23356H17M4.864S", "-PT23356H17M4.864S"],
            ["weeks", "P140W", "-P139W"],
            const sincePositive = later.since(earlier, { smallestUnit, roundingMode });
            zonedDateTimeOne.since(zonedDateTimeTwo, { largestUnit: "day" });
            const sincePositive = later.since(earlier, { smallestUnit, roundingMode });
        const values = [
            ["milliseconds", "PT23356H17M4.865S", "-PT23356H17M4.864S"],
        const roundingMode = "halfFloor";
            ["week", "P56W"],
        for (const [largestUnit, expected] of values) {
            const sincePositive = later.since(earlier, { smallestUnit, roundingMode });
            expect(zonedDateTime.since(other, { largestUnit }).toString()).toBe(expected);
        const expected = [
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
        expect(() => {
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
            ["days", "P974D", "-P973D"],
            ["milliseconds", "PT23356H17M4.864S", "-PT23356H17M4.864S"],
            ["days", "P973D", "-P973D"],
        "UTC"
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
        const expected = [
        const zonedDateTime = new Temporal.ZonedDateTime(34401906007008009n, "UTC");
});
        const values = [
        const values = [
        }
            ["milliseconds", "PT23356H17M4.865S", "-PT23356H17M4.865S"],
    const earlier = new Temporal.ZonedDateTime(
            ["milliseconds", "PT23356H17M4.864S", "-PT23356H17M4.865S"],
            Temporal.ZonedDateTime.prototype.since.call("foo", {});
            expect(sincePositive.toString()).toBe(expectedPositive);
        const expected = [
            ["hours", "PT23356H", "-PT23356H"],
            ["second", "PT9556H5M6S"],
        expect(() => {
            ["weeks", "P139W", "-P139W"],
        ];
        });

        ];
            ["day", "P398DT4H5M6.007008009S"],
            ["nanoseconds", "PT23356H17M4.8641975S", "-PT23356H17M4.8641975S"],
            ["seconds", "PT23356H17M5S", "-PT23356H17M4S"],
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
    test("cannot compare dates from different time zones", () => {

            ["microseconds", "PT23356H17M4.864197S", "-PT23356H17M4.864198S"],
            ["microsecond", "PT34401906.007008009S"],
        });
        const zonedDateTimeOne = new Temporal.ZonedDateTime(0n, "UTC");
            const sinceNegative = earlier.since(later, { smallestUnit, roundingMode });

            ["microseconds", "PT23356H17M4.864198S", "-PT23356H17M4.864197S"],
describe("errors", () => {
    test("basic functionality", () => {
            ["nanoseconds", "PT23356H17M4.8641975S", "-PT23356H17M4.8641975S"],
            ["years", "P3Y", "-P3Y"],
    test("length is 1", () => {
            expect(sinceNegative.toString()).toBe(expectedNegative);
            expect(zonedDateTime.since(other, { smallestUnit }).toString()).toBe(expected);

        const roundingMode = "floor";
            expect(sinceNegative.toString()).toBe(expectedNegative);
        const expected = [
    });

        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
            expect(sincePositive.toString()).toBe(expectedPositive);
            expect(sincePositive.toString()).toBe(expectedPositive);
            const sincePositive = later.since(earlier, { smallestUnit, roundingMode });
        expect(Temporal.ZonedDateTime.prototype.since).toHaveLength(1);
    });
        ];
            ["days", "P973D", "-P973D"],
            expect(sinceNegative.toString()).toBe(expectedNegative);
            expect(sincePositive.toString()).toBe(expectedPositive);
            ["years", "P3Y", "-P2Y"],
        ];
            ["nanoseconds", "PT23356H17M4.8641975S", "-PT23356H17M4.8641975S"],
        }).toThrowWithMessage(RangeError, "Cannot compare dates from two different time zones");
            ["months", "P31M", "-P31M"],
        const roundingMode = "trunc";
});
            expect(sincePositive.toString()).toBe(expectedPositive);

            ["nanosecond", "PT9556H5M6.007008009S"],
            ["microseconds", "PT23356H17M4.864198S", "-PT23356H17M4.864198S"],
            ["nanoseconds", "PT23356H17M4.8641975S", "-PT23356H17M4.8641975S"],
            ["hours", "PT23356H", "-PT23356H"],
            expect(sinceNegative.toString()).toBe(expectedNegative);
            ["minute", "PT9556H5M"],

            ["hours", "PT23357H", "-PT23357H"],
            ["days", "P973D", "-P973D"],
    });
            const sincePositive = later.since(earlier, { smallestUnit, roundingMode });
            expect(sincePositive.toString()).toBe(expectedPositive);
            zonedDateTimeOne.since(zonedDateTimeTwo);
            ["microseconds", "PT23356H17M4.864197S", "-PT23356H17M4.864198S"],
        const expected = [
        const roundingMode = "halfTrunc";
        const other = new Temporal.ZonedDateTime(0n, "UTC");
        const zonedDateTimeTwo = new Temporal.ZonedDateTime(0n, "UTC", "gregory");
            ["months", "P32M", "-P32M"],
            ["microsecond", "PT9556H5M6.007008S"],
            const sincePositive = later.since(earlier, { smallestUnit, roundingMode });

describe("correct behavior", () => {
        ];
    });
            expect(sinceNegative.toString()).toBe(expectedNegative);
            ["nanoseconds", "PT23356H17M4.8641975S", "-PT23356H17M4.8641975S"],
            ["second", "PT34401906.007008009S"],
        ];
            ["months", "P32M", "-P32M"],

            ["months", "P31M", "-P32M"],
        const zonedDateTimeOne = new Temporal.ZonedDateTime(0n, "UTC", "iso8601");


            const sinceNegative = earlier.since(later, { smallestUnit, roundingMode });
        const zonedDateTime = new Temporal.ZonedDateTime(34401906007008009n, "UTC");
    test("cannot compare dates from different calendars", () => {
            ["minutes", "PT23356H17M", "-PT23356H17M"],
        });
            expect(sincePositive.toString()).toBe(expectedPositive);
            ["seconds", "PT23356H17M5S", "-PT23356H17M5S"],
            const sinceNegative = earlier.since(later, { smallestUnit, roundingMode });
            expect(sinceNegative.toString()).toBe(expectedNegative);
            ["weeks", "P139W", "-P140W"],
            ["months", "P32M", "-P32M"],
        ];
            ["seconds", "PT23356H17M5S", "-PT23356H17M5S"],
        ];
        }

    });

            ["years", "P3Y", "-P3Y"],
            expect(sincePositive.toString()).toBe(expectedPositive);
            ["years", "P3Y", "-P3Y"],
            ["minutes", "PT23356H17M", "-PT23356H17M"],
            ["days", "P973D", "-P973D"],
            expect(sinceNegative.toString()).toBe(expectedNegative);
            ["minutes", "PT23356H18M", "-PT23356H17M"],

            ["microseconds", "PT23356H17M4.864198S", "-PT23356H17M4.864197S"],
    });
        });
            ["weeks", "P139W", "-P139W"],
            [0n, 123456789n, "-PT0.123456789S"],
    });
            ["hour", "PT9556H5M6.007008009S"],
    test("'halfFloor' rounding mode", () => {
            const sinceNegative = earlier.since(later, { smallestUnit, roundingMode });
    });
        }
            ["hours", "PT23357H", "-PT23356H"],
            ["microseconds", "PT23356H17M4.864197S", "-PT23356H17M4.864197S"],
            const sincePositive = later.since(earlier, { smallestUnit, roundingMode });
            ["days", "P973D", "-P973D"],
            ["microseconds", "PT23356H17M4.864198S", "-PT23356H17M4.864198S"],

            ["days", "P973D", "-P973D"],
        }).toThrowWithMessage(RangeError, "Cannot compare dates from two different calendars");
            expect(zonedDateTime.since(other).toString()).toBe(expected);

            ["weeks", "P139W", "-P139W"],
            ["millisecond", "PT34401906.007008009S"],
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
    });
        ];
            ["years", "P3Y", "-P3Y"],
        const expected = [
        ];
            ["minutes", "PT23356H17M", "-PT23356H17M"],
            ["microseconds", "PT23356H17M4.864197S", "-PT23356H17M4.864197S"],
            ["years", "P2Y", "-P2Y"],

        const other = new Temporal.ZonedDateTime(0n, "UTC");

            [123456789n, 0n, "PT0.123456789S"],
        });
            ["hour", "PT9556H"],
        });
    });
        const roundingMode = "expand";
    test("smallestUnit option", () => {
            [0n, 0n, "PT0S"],
            const zonedDateTime = new Temporal.ZonedDateTime(arg, "UTC");
            ["seconds", "PT23356H17M5S", "-PT23356H17M5S"],


    const later = new Temporal.ZonedDateTime(1631018380_987_654_289n /* 2021-09-07T12:39:40.987654289+00:00 */, "UTC");
        for (const [smallestUnit, expected] of values) {
            ["year", "P1Y1M2DT4H5M6.007008009S"],
            ["week", "P56W6DT4H5M6.007008009S"],
    test("'ceil' rounding mode", () => {
            const sincePositive = later.since(earlier, { smallestUnit, roundingMode });
            ["day", "P398D"],
    test("'halfExpand' rounding mode", () => {
            ["months", "P32M", "-P32M"],
            ["hours", "PT23356H", "-PT23356H"],
        for (const [arg, argOther, expected] of values) {

            const other = new Temporal.ZonedDateTime(argOther, "UTC");
            ["milliseconds", "PT23356H17M4.864S", "-PT23356H17M4.864S"],
            const sinceNegative = earlier.since(later, { smallestUnit, roundingMode });
            ["weeks", "P139W", "-P139W"],
            ["years", "P2Y", "-P3Y"],
            expect(sincePositive.toString()).toBe(expectedPositive);
            ["millisecond", "PT9556H5M6.007S"],
            const sinceNegative = earlier.since(later, { smallestUnit, roundingMode });
        const expected = [
            ["nanoseconds", "PT23356H17M4.8641975S", "-PT23356H17M4.8641975S"],
        ];
    test("'floor' rounding mode", () => {

        const roundingMode = "halfEven";
            ["nanoseconds", "PT23356H17M4.8641975S", "-PT23356H17M4.8641975S"],
            ["nanoseconds", "PT23356H17M4.8641975S", "-PT23356H17M4.8641975S"],

            ["milliseconds", "PT23356H17M4.864S", "-PT23356H17M4.864S"],
    });
            ["milliseconds", "PT23356H17M4.864S", "-PT23356H17M4.864S"],
            ["seconds", "PT23356H17M5S", "-PT23356H17M5S"],
    });
            ["hours", "PT23356H", "-PT23356H"],
        const roundingMode = "ceil";
        expect(() => {


            expect(sinceNegative.toString()).toBe(expectedNegative);

    test("'trunc' rounding mode", () => {
            ["weeks", "P140W", "-P140W"],
    test("this value must be a Temporal.ZonedDateTime object", () => {
            ["month", "P13M"],
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
        const expected = [
            ["minutes", "PT23356H17M", "-PT23356H18M"],
            ["minutes", "PT23356H17M", "-PT23356H17M"],
            [2345679011n, 123456789n, "PT2.222222222S"],
            ["milliseconds", "PT23356H17M4.864S", "-PT23356H17M4.864S"],

            expect(sinceNegative.toString()).toBe(expectedNegative);
        const roundingMode = "halfCeil";
            [123456789123456789n, 0n, "PT34293H33M9.123456789S"],
    test("'halfCeil' rounding mode", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
            ["year", "P1Y"],
describe("rounding modes", () => {
            ["minute", "PT573365M6.007008009S"],

            ["days", "P973D", "-P974D"],
