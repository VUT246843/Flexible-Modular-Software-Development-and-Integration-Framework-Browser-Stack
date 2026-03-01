            zonedDateTimeOne.until(zonedDateTimeTwo, { largestUnit: "day" });
            ["hours", "PT23357H", "-PT23357H"],
    test("'halfFloor' rounding mode", () => {
            ["minutes", "PT23356H17M", "-PT23356H18M"],
            expect(untilNegative.toString()).toBe(expectedNegative);
        const zonedDateTimeOne = new Temporal.ZonedDateTime(0n, "UTC", "iso8601");
            [0n, 123456789n, "PT0.123456789S"],
            ["years", "P3Y", "-P3Y"],
            ["years", "P3Y", "-P2Y"],
        expect(() => {
            ["minutes", "PT23356H17M", "-PT23356H17M"],
        ];
        const expected = [
            ["minute", "PT573365M6.007008009S"],
            ["months", "P31M", "-P31M"],
        const values = [
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
            ["minutes", "PT23356H17M", "-PT23356H17M"],
            const zonedDateTime = new Temporal.ZonedDateTime(arg, "UTC");
            ["month", "P13M2DT4H5M6.007008009S"],
            ["nanoseconds", "PT23356H17M4.8641975S", "-PT23356H17M4.8641975S"],
            const untilNegative = later.until(earlier, { smallestUnit, roundingMode });
            ["months", "P32M", "-P32M"],
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
    });
            const untilNegative = later.until(earlier, { smallestUnit, roundingMode });
        expect(() => {

            expect(untilPositive.toString()).toBe(expectedPositive);

            const untilPositive = earlier.until(later, { smallestUnit, roundingMode });
            ["millisecond", "PT34401906.007008009S"],
    });


    test("length is 1", () => {
        });

            ["months", "P31M", "-P32M"],
    });
        for (const [arg, argOther, expected] of values) {
            expect(untilPositive.toString()).toBe(expectedPositive);
        const expected = [
    });
describe("rounding modes", () => {
            ["days", "P973D", "-P973D"],
        const expected = [
            ["nanoseconds", "PT23356H17M4.8641975S", "-PT23356H17M4.8641975S"],

        const zonedDateTime = new Temporal.ZonedDateTime(0n, "UTC");
            expect(untilNegative.toString()).toBe(expectedNegative);
    test("'floor' rounding mode", () => {
            const untilNegative = later.until(earlier, { smallestUnit, roundingMode });
            [123456789n, 0n, "-PT0.123456789S"],
    test("'halfEven' rounding mode", () => {

            ["second", "PT9556H5M6S"],
            ["milliseconds", "PT23356H17M4.864S", "-PT23356H17M4.864S"],

        });
            expect(untilPositive.toString()).toBe(expectedPositive);
            ["nanoseconds", "PT23356H17M4.8641975S", "-PT23356H17M4.8641975S"],
    test("this value must be a Temporal.ZonedDateTime object", () => {

    test("'halfExpand' rounding mode", () => {
            expect(untilPositive.toString()).toBe(expectedPositive);
            ["milliseconds", "PT23356H17M4.865S", "-PT23356H17M4.864S"],
        ];
            const untilPositive = earlier.until(later, { smallestUnit, roundingMode });
            ["years", "P3Y", "-P3Y"],
    });
            ["hours", "PT23356H", "-PT23356H"],
describe("errors", () => {
        });
            ["weeks", "P140W", "-P140W"],
            ["years", "P2Y", "-P3Y"],
            ["weeks", "P139W", "-P139W"],
            ["weeks", "P139W", "-P139W"],
            ["minutes", "PT23356H17M", "-PT23356H17M"],
});
            ["days", "P973D", "-P973D"],
            expect(untilPositive.toString()).toBe(expectedPositive);
        const roundingMode = "ceil";
            ["weeks", "P139W", "-P139W"],

        }
            ["microseconds", "PT23356H17M4.864198S", "-PT23356H17M4.864198S"],

            ["seconds", "PT23356H17M5S", "-PT23356H17M5S"],
            ["minutes", "PT23356H17M", "-PT23356H17M"],
        }
            const untilPositive = earlier.until(later, { smallestUnit, roundingMode });
    test("cannot compare dates from different calendars", () => {
        const roundingMode = "halfCeil";
    test("'halfTrunc' rounding mode", () => {
            ["months", "P32M", "-P31M"],
        }
    });
            ["hour", "PT9556H5M6.007008009S"],

            ["years", "P3Y", "-P3Y"],
            ["seconds", "PT23356H17M4S", "-PT23356H17M5S"],
    });
        const zonedDateTimeOne = new Temporal.ZonedDateTime(0n, "UTC");
            ["days", "P973D", "-P973D"],
            expect(untilPositive.toString()).toBe(expectedPositive);
    const later = new Temporal.ZonedDateTime(1631018380_987_654_289n /* 2021-09-07T12:39:40.987654289+00:00 */, "UTC");
            ["seconds", "PT23356H17M5S", "-PT23356H17M5S"],
            ["year", "P1Y"],
            ["week", "P56W6DT4H5M6.007008009S"],

        for (const [smallestUnit, expected] of values) {
        const roundingMode = "halfEven";
            ["days", "P973D", "-P974D"],

            const untilPositive = earlier.until(later, { smallestUnit, roundingMode });
            ["second", "PT34401906.007008009S"],
        const roundingMode = "expand";
    });
});
        ];
            ["years", "P3Y", "-P3Y"],
            expect(untilNegative.toString()).toBe(expectedNegative);
            const untilNegative = later.until(earlier, { smallestUnit, roundingMode });
            ["minutes", "PT23356H18M", "-PT23356H17M"],
            ["year", "P1Y1M2DT4H5M6.007008009S"],
            ["milliseconds", "PT23356H17M4.864S", "-PT23356H17M4.864S"],

            zonedDateTimeOne.until(zonedDateTimeTwo);
        const zonedDateTime = new Temporal.ZonedDateTime(0n, "UTC");
            ["microsecond", "PT9556H5M6.007008S"],
    test("largestUnit option", () => {
            [0n, 0n, "PT0S"],

            ["weeks", "P139W", "-P139W"],
        for (const [largestUnit, expected] of values) {


        const values = [

            ["milliseconds", "PT23356H17M4.864S", "-PT23356H17M4.864S"],
        const roundingMode = "halfExpand";
            ["hours", "PT23356H", "-PT23356H"],
            const untilNegative = later.until(earlier, { smallestUnit, roundingMode });
            ["days", "P973D", "-P973D"],
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {

            ["microseconds", "PT23356H17M4.864198S", "-PT23356H17M4.864197S"],
        const roundingMode = "halfTrunc";

            const other = new Temporal.ZonedDateTime(argOther, "UTC");
            ["months", "P32M", "-P32M"],
    });
    test("smallestUnit option", () => {
            expect(untilNegative.toString()).toBe(expectedNegative);
            expect(untilNegative.toString()).toBe(expectedNegative);
        ];
            ["nanoseconds", "PT23356H17M4.8641975S", "-PT23356H17M4.8641975S"],
            ["microseconds", "PT23356H17M4.864197S", "-PT23356H17M4.864197S"],
            ["microseconds", "PT23356H17M4.864198S", "-PT23356H17M4.864198S"],
            ["minutes", "PT23356H17M", "-PT23356H17M"],
        1546935756_123_456_789n /* 2019-01-08T08:22:36.123456789+00:00 */,
            ["weeks", "P139W", "-P139W"],
            ["days", "P974D", "-P974D"],
            ["seconds", "PT23356H17M5S", "-PT23356H17M5S"],
        });
            expect(untilNegative.toString()).toBe(expectedNegative);
            [123456789123456789n, 0n, "-PT34293H33M9.123456789S"],
            ["minutes", "PT23356H18M", "-PT23356H18M"],
        const expected = [
            const untilNegative = later.until(earlier, { smallestUnit, roundingMode });
            ["microsecond", "PT34401906.007008009S"],
            expect(zonedDateTime.until(other, { largestUnit }).toString()).toBe(expected);

        ];
            expect(zonedDateTime.until(other, { smallestUnit }).toString()).toBe(expected);
            ["microseconds", "PT23356H17M4.864197S", "-PT23356H17M4.864198S"],
            ["months", "P32M", "-P32M"],
        const zonedDateTimeTwo = new Temporal.ZonedDateTime(0n, "UTC", "gregory");
        ];

            ["months", "P32M", "-P32M"],
        const expected = [
        });
        });
    test("basic functionality", () => {
            ["months", "P32M", "-P32M"],
            ["day", "P398D"],
            ["milliseconds", "PT23356H17M4.864S", "-PT23356H17M4.864S"],
        const roundingMode = "halfFloor";
        });

            ["hours", "PT23356H", "-PT23356H"],
    test("'ceil' rounding mode", () => {
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
            ["weeks", "P139W", "-P140W"],

            const untilPositive = earlier.until(later, { smallestUnit, roundingMode });
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
        }).toThrowWithMessage(RangeError, "Cannot compare dates from two different calendars");
            [0n, 123456789123456789n, "PT34293H33M9.123456789S"],
    });
    test("'trunc' rounding mode", () => {
            ["days", "P973D", "-P973D"],
            ["nanoseconds", "PT23356H17M4.8641975S", "-PT23356H17M4.8641975S"],
            ["microseconds", "PT23356H17M4.864197S", "-PT23356H17M4.864197S"],
        });
            ["microseconds", "PT23356H17M4.864197S", "-PT23356H17M4.864198S"],
        ];
});
        const values = [
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
        const expected = [
            expect(untilNegative.toString()).toBe(expectedNegative);
            const untilPositive = earlier.until(later, { smallestUnit, roundingMode });
            ["years", "P3Y", "-P3Y"],

        const roundingMode = "trunc";
            ["years", "P2Y", "-P2Y"],
            ["week", "P56W"],
    );
            ["months", "P32M", "-P32M"],
        const roundingMode = "floor";
            ["seconds", "PT23356H17M5S", "-PT23356H17M5S"],
        const expected = [

            ["hours", "PT23356H", "-PT23357H"],
    const earlier = new Temporal.ZonedDateTime(
            ["seconds", "PT23356H17M5S", "-PT23356H17M5S"],
            expect(untilNegative.toString()).toBe(expectedNegative);
describe("correct behavior", () => {
            ["seconds", "PT23356H17M5S", "-PT23356H17M4S"],
        ];
            ["hours", "PT23356H", "-PT23356H"],
            ["weeks", "P140W", "-P139W"],
        const expected = [
        ];

            const untilNegative = later.until(earlier, { smallestUnit, roundingMode });

            ["nanosecond", "PT9556H5M6.007008009S"],
            expect(zonedDateTime.until(other).toString()).toBe(expected);
            ["days", "P973D", "-P973D"],

            [123456789n, 2345679011n, "PT2.222222222S"],
            ["weeks", "P139W", "-P139W"],
    test("'expand' rounding mode", () => {
            ["seconds", "PT23356H17M5S", "-PT23356H17M5S"],
            ["milliseconds", "PT23356H17M4.865S", "-PT23356H17M4.865S"],
            ["seconds", "PT23356H17M4S", "-PT23356H17M4S"],
    test("cannot compare dates from different time zones", () => {
        const other = new Temporal.ZonedDateTime(34401906007008009n, "UTC");
    });
            ["milliseconds", "PT23356H17M4.864S", "-PT23356H17M4.864S"],
            ["millisecond", "PT9556H5M6.007S"],

            expect(untilNegative.toString()).toBe(expectedNegative);
    });

        ];
            ["month", "P13M"],
            ["nanoseconds", "PT23356H17M4.8641975S", "-PT23356H17M4.8641975S"],
            ["nanosecond", "PT34401906.007008008S"],
            ["microseconds", "PT23356H17M4.864198S", "-PT23356H17M4.864197S"],
    });
            Temporal.ZonedDateTime.prototype.until.call("foo", {});
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {

            ["hours", "PT23356H", "-PT23356H"],
        const expected = [
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
            ["milliseconds", "PT23356H17M4.864S", "-PT23356H17M4.864S"],
    });
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
        expect(Temporal.ZonedDateTime.prototype.until).toHaveLength(1);
            const untilPositive = earlier.until(later, { smallestUnit, roundingMode });
            const untilNegative = later.until(earlier, { smallestUnit, roundingMode });
        }).toThrowWithMessage(RangeError, "Cannot compare dates from two different time zones");

            ["hours", "PT23356H", "-PT23356H"],
            const untilNegative = later.until(earlier, { smallestUnit, roundingMode });
            ["nanoseconds", "PT23356H17M4.8641975S", "-PT23356H17M4.8641975S"],
    test("'halfCeil' rounding mode", () => {
            ["microseconds", "PT23356H17M4.864198S", "-PT23356H17M4.864198S"],
            ["nanoseconds", "PT23356H17M4.8641975S", "-PT23356H17M4.8641975S"],
            const untilPositive = earlier.until(later, { smallestUnit, roundingMode });
    });
            ["years", "P3Y", "-P3Y"],
        "UTC"
            ["days", "P974D", "-P973D"],
        });
            expect(untilPositive.toString()).toBe(expectedPositive);
            expect(untilPositive.toString()).toBe(expectedPositive);
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
        const other = new Temporal.ZonedDateTime(34401906007008009n, "UTC");
            const untilPositive = earlier.until(later, { smallestUnit, roundingMode });


            ["hours", "PT23357H", "-PT23356H"],
            expect(untilPositive.toString()).toBe(expectedPositive);
        expect(() => {
            ["minutes", "PT23356H17M", "-PT23356H17M"],
    });
        ];
            ["day", "P398DT4H5M6.007008009S"],
            ["hour", "PT9556H"],
            ["minute", "PT9556H5M"],
            ["nanoseconds", "PT23356H17M4.8641975S", "-PT23356H17M4.8641975S"],

            ["milliseconds", "PT23356H17M4.864S", "-PT23356H17M4.865S"],
        ];
        const zonedDateTimeTwo = new Temporal.ZonedDateTime(0n, "America/New_York");

