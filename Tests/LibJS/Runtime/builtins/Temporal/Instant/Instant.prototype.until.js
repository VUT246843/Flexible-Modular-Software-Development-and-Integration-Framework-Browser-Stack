        const roundingMode = "halfExpand";
        const instant2 = new Temporal.Instant(1625614920000000000n);
            expect(untilNegative.toString()).toBe(expectedNegative);
            ["milliseconds", "PT376435H23M8.149S", "-PT376435H23M8.149S"],
            ["microseconds", "PT376435H23M8.148529S", "-PT376435H23M8.14853S"],
        const expected = [

            ["minutes", "PT376435H23M", "-PT376435H23M"],
            ["microseconds", "PT376435H23M8.14853S", "-PT376435H23M8.14853S"],
            ["minutes", "PT376435H24M", "-PT376435H24M"],
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
    });
    const largestUnit = "hours";
            const untilNegative = later.until(earlier, { largestUnit, smallestUnit, roundingMode });
    test("this value must be a Temporal.Instant object", () => {
            ["nanoseconds", "PT376435H23M8.1485295S", "-PT376435H23M8.1485295S"],
            const untilPositive = earlier.until(later, { largestUnit, smallestUnit, roundingMode });
    const earlier = new Temporal.Instant(217178610_123_456_789n /* 1976-11-18T15:23:30.123456789Z */);



        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
        const expected = [
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
            expect(untilNegative.toString()).toBe(expectedNegative);
        });
        ];
            expect(untilPositive.toString()).toBe(expectedPositive);
            ["milliseconds", "PT376435H23M8.149S", "-PT376435H23M8.149S"],
    });

            ["seconds", "PT376435H23M8S", "-PT376435H23M8S"],
describe("rounding modes", () => {
            expect(untilPositive.toString()).toBe(expectedPositive);
        const roundingMode = "expand";
        ];
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
            ["seconds", "PT376435H23M8S", "-PT376435H23M8S"],
        });

        const expected = [
    });
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
            ["microseconds", "PT376435H23M8.148529S", "-PT376435H23M8.148529S"],
            ["milliseconds", "PT376435H23M8.149S", "-PT376435H23M8.149S"],
            ["hours", "PT376436H", "-PT376436H"],
        });
        ];
    test("'floor' rounding mode", () => {


            ["seconds", "PT376435H23M8S", "-PT376435H23M9S"],
            ["milliseconds", "PT376435H23M8.148S", "-PT376435H23M8.149S"],
            const untilPositive = earlier.until(later, { largestUnit, smallestUnit, roundingMode });

            ["hours", "PT376435H", "-PT376435H"],
        const expected = [
    test("'halfFloor' rounding mode", () => {
            ["seconds", "PT376435H23M9S", "-PT376435H23M9S"],
    });

            ["nanoseconds", "PT376435H23M8.1485295S", "-PT376435H23M8.1485295S"],
            expect(untilNegative.toString()).toBe(expectedNegative);
            const untilPositive = earlier.until(later, { largestUnit, smallestUnit, roundingMode });


        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Instant");
        const expected = [
            expect(untilNegative.toString()).toBe(expectedNegative);
            ["hours", "PT376436H", "-PT376435H"],
    test("'halfEven' rounding mode", () => {
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
            expect(untilNegative.toString()).toBe(expectedNegative);
describe("errors", () => {
            expect(untilPositive.toString()).toBe(expectedPositive);

            ["hours", "PT376435H", "-PT376435H"],
            const untilPositive = earlier.until(later, { largestUnit, smallestUnit, roundingMode });
            ["seconds", "PT376435H23M8S", "-PT376435H23M8S"],
            const untilPositive = earlier.until(later, { largestUnit, smallestUnit, roundingMode });

        const roundingMode = "halfFloor";
        });
    test("length is 1", () => {
            ["microseconds", "PT376435H23M8.14853S", "-PT376435H23M8.14853S"],
            ["seconds", "PT376435H23M8S", "-PT376435H23M8S"],

            ["microseconds", "PT376435H23M8.14853S", "-PT376435H23M8.148529S"],

        ];

            ["milliseconds", "PT376435H23M8.149S", "-PT376435H23M8.148S"],
            ["nanoseconds", "PT376435H23M8.1485295S", "-PT376435H23M8.1485295S"],
    test("'halfExpand' rounding mode", () => {
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
            const untilNegative = later.until(earlier, { largestUnit, smallestUnit, roundingMode });
            ["milliseconds", "PT376435H23M8.149S", "-PT376435H23M8.149S"],


            expect(untilPositive.toString()).toBe(expectedPositive);
            const untilNegative = later.until(earlier, { largestUnit, smallestUnit, roundingMode });
            ["milliseconds", "PT376435H23M8.149S", "-PT376435H23M8.149S"],
    test("'expand' rounding mode", () => {
        const roundingMode = "halfEven";
    });
        const instant1 = new Temporal.Instant(0n);
            const untilNegative = later.until(earlier, { largestUnit, smallestUnit, roundingMode });
        const roundingMode = "halfTrunc";
            ["hours", "PT376435H", "-PT376435H"],
        ];
            ["minutes", "PT376435H24M", "-PT376435H23M"],
            const untilPositive = earlier.until(later, { largestUnit, smallestUnit, roundingMode });
    });

            ["nanoseconds", "PT376435H23M8.1485295S", "-PT376435H23M8.1485295S"],
});
        expect(instant1.until(instant2, { largestUnit: "hour" }).hours).toBe(451559);
            ["minutes", "PT376435H23M", "-PT376435H23M"],

            expect(untilNegative.toString()).toBe(expectedNegative);
        });
        });
describe("correct behavior", () => {
            const untilNegative = later.until(earlier, { largestUnit, smallestUnit, roundingMode });
    test("basic functionality", () => {
        expect(() => {
            ["seconds", "PT376435H23M8S", "-PT376435H23M8S"],
        ];
            ["milliseconds", "PT376435H23M8.149S", "-PT376435H23M8.149S"],
        const expected = [
            const untilPositive = earlier.until(later, { largestUnit, smallestUnit, roundingMode });
            ["nanoseconds", "PT376435H23M8.1485295S", "-PT376435H23M8.1485295S"],
            expect(untilPositive.toString()).toBe(expectedPositive);
            ["nanoseconds", "PT376435H23M8.1485295S", "-PT376435H23M8.1485295S"],

    test("'ceil' rounding mode", () => {

            ["minutes", "PT376435H23M", "-PT376435H23M"],
        expect(Temporal.Instant.prototype.until).toHaveLength(1);

    });
        const roundingMode = "floor";
        ];
            ["microseconds", "PT376435H23M8.148529S", "-PT376435H23M8.14853S"],
            expect(untilNegative.toString()).toBe(expectedNegative);
});
        const expected = [
        expect(instant1.until(instant2).seconds).toBe(1625614920);
        });

            ["nanoseconds", "PT376435H23M8.1485295S", "-PT376435H23M8.1485295S"],

            const untilPositive = earlier.until(later, { largestUnit, smallestUnit, roundingMode });
    test("'halfTrunc' rounding mode", () => {
            ["minutes", "PT376435H23M", "-PT376435H23M"],
    });
            expect(untilNegative.toString()).toBe(expectedNegative);
            expect(untilPositive.toString()).toBe(expectedPositive);
            ["hours", "PT376435H", "-PT376436H"],
            const untilNegative = later.until(earlier, { largestUnit, smallestUnit, roundingMode });
            ["hours", "PT376435H", "-PT376435H"],
    test("'halfCeil' rounding mode", () => {
        });
            ["hours", "PT376435H", "-PT376435H"],

            const untilNegative = later.until(earlier, { largestUnit, smallestUnit, roundingMode });
            Temporal.Instant.prototype.until.call("foo");
            ["microseconds", "PT376435H23M8.14853S", "-PT376435H23M8.14853S"],
    const later = new Temporal.Instant(1572345998_271_986_289n /* 2019-10-29T10:46:38.271986289Z */);
            const untilNegative = later.until(earlier, { largestUnit, smallestUnit, roundingMode });
            ["minutes", "PT376435H23M", "-PT376435H23M"],
            ["minutes", "PT376435H23M", "-PT376435H24M"],
            expect(untilPositive.toString()).toBe(expectedPositive);
        const expected = [
        ];
    });
        const roundingMode = "halfCeil";
            ["nanoseconds", "PT376435H23M8.1485295S", "-PT376435H23M8.1485295S"],
            ["microseconds", "PT376435H23M8.14853S", "-PT376435H23M8.148529S"],
            ["seconds", "PT376435H23M9S", "-PT376435H23M8S"],
            expect(untilPositive.toString()).toBe(expectedPositive);
    });
    });
        const roundingMode = "ceil";
});
