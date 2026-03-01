            expect(sincePositive.toString()).toBe(expectedPositive);
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
            const sinceNegative = earlier.since(later, { largestUnit, smallestUnit, roundingMode });
        const roundingMode = "halfEven";
});

        const expected = [
        ];

    });
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Instant");
        });
    const later = new Temporal.Instant(1572345998_271_986_289n /* 2019-10-29T10:46:38.271986289Z */);

describe("errors", () => {
            ["nanoseconds", "PT376435H23M8.1485295S", "-PT376435H23M8.1485295S"],
            ["microseconds", "PT376435H23M8.14853S", "-PT376435H23M8.148529S"],
        const roundingMode = "halfCeil";
            ["minutes", "PT376435H23M", "-PT376435H23M"],
            ["seconds", "PT376435H23M9S", "-PT376435H23M9S"],

            ["seconds", "PT376435H23M8S", "-PT376435H23M8S"],
        ];
    const earlier = new Temporal.Instant(217178610_123_456_789n /* 1976-11-18T15:23:30.123456789Z */);
        ];

            ["microseconds", "PT376435H23M8.14853S", "-PT376435H23M8.14853S"],
        });
            ["minutes", "PT376435H24M", "-PT376435H24M"],
            ["milliseconds", "PT376435H23M8.149S", "-PT376435H23M8.148S"],
            expect(sincePositive.toString()).toBe(expectedPositive);
        const roundingMode = "halfTrunc";
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
            expect(sincePositive.toString()).toBe(expectedPositive);

        ];
            ["milliseconds", "PT376435H23M8.149S", "-PT376435H23M8.149S"],
            ["nanoseconds", "PT376435H23M8.1485295S", "-PT376435H23M8.1485295S"],
            ["seconds", "PT376435H23M8S", "-PT376435H23M9S"],

            ["microseconds", "PT376435H23M8.14853S", "-PT376435H23M8.14853S"],
            ["nanoseconds", "PT376435H23M8.1485295S", "-PT376435H23M8.1485295S"],
        const expected = [
    test("this value must be a Temporal.Instant object", () => {
            const sinceNegative = earlier.since(later, { largestUnit, smallestUnit, roundingMode });
        ];
            ["seconds", "PT376435H23M8S", "-PT376435H23M8S"],

            ["minutes", "PT376435H23M", "-PT376435H24M"],
            ["microseconds", "PT376435H23M8.148529S", "-PT376435H23M8.14853S"],
    test("'halfExpand' rounding mode", () => {
});

        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
            ["milliseconds", "PT376435H23M8.149S", "-PT376435H23M8.149S"],
describe("rounding modes", () => {
            expect(sincePositive.toString()).toBe(expectedPositive);
        const expected = [
            expect(sinceNegative.toString()).toBe(expectedNegative);
            ["seconds", "PT376435H23M8S", "-PT376435H23M8S"],
            ["microseconds", "PT376435H23M8.148529S", "-PT376435H23M8.14853S"],
            ["microseconds", "PT376435H23M8.14853S", "-PT376435H23M8.148529S"],


            expect(sincePositive.toString()).toBe(expectedPositive);
        });
            ["milliseconds", "PT376435H23M8.149S", "-PT376435H23M8.149S"],
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
        });
            ["nanoseconds", "PT376435H23M8.1485295S", "-PT376435H23M8.1485295S"],

        const roundingMode = "ceil";
    test("'halfEven' rounding mode", () => {
            expect(sinceNegative.toString()).toBe(expectedNegative);
            const sincePositive = later.since(earlier, { largestUnit, smallestUnit, roundingMode });

        });
            ["seconds", "PT376435H23M9S", "-PT376435H23M8S"],
            ["milliseconds", "PT376435H23M8.148S", "-PT376435H23M8.149S"],
            ["minutes", "PT376435H23M", "-PT376435H23M"],
    test("'expand' rounding mode", () => {


    });
            expect(sinceNegative.toString()).toBe(expectedNegative);
        const expected = [
            ["hours", "PT376435H", "-PT376435H"],
        });
            expect(sinceNegative.toString()).toBe(expectedNegative);
            ["milliseconds", "PT376435H23M8.149S", "-PT376435H23M8.149S"],
        const instant2 = new Temporal.Instant(0n);
            expect(sinceNegative.toString()).toBe(expectedNegative);
        expect(instant1.since(instant2, { largestUnit: "hour" }).hours).toBe(451559);
            ["seconds", "PT376435H23M8S", "-PT376435H23M8S"],
        const expected = [
            ["minutes", "PT376435H23M", "-PT376435H23M"],
            ["nanoseconds", "PT376435H23M8.1485295S", "-PT376435H23M8.1485295S"],
    });
            ["nanoseconds", "PT376435H23M8.1485295S", "-PT376435H23M8.1485295S"],
            ["minutes", "PT376435H23M", "-PT376435H23M"],
            ["hours", "PT376435H", "-PT376435H"],
            expect(sincePositive.toString()).toBe(expectedPositive);
    });
    test("basic functionality", () => {
        const roundingMode = "expand";
            const sincePositive = later.since(earlier, { largestUnit, smallestUnit, roundingMode });
            const sinceNegative = earlier.since(later, { largestUnit, smallestUnit, roundingMode });
            ["microseconds", "PT376435H23M8.14853S", "-PT376435H23M8.14853S"],
            const sinceNegative = earlier.since(later, { largestUnit, smallestUnit, roundingMode });
        const instant1 = new Temporal.Instant(1625614920000000000n);
            const sincePositive = later.since(earlier, { largestUnit, smallestUnit, roundingMode });
    const largestUnit = "hours";
});
            const sincePositive = later.since(earlier, { largestUnit, smallestUnit, roundingMode });
            ["nanoseconds", "PT376435H23M8.1485295S", "-PT376435H23M8.1485295S"],

        ];
            ["hours", "PT376435H", "-PT376435H"],
    });
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {

        const expected = [
            const sincePositive = later.since(earlier, { largestUnit, smallestUnit, roundingMode });
        });
            ["seconds", "PT376435H23M8S", "-PT376435H23M8S"],
            ["milliseconds", "PT376435H23M8.149S", "-PT376435H23M8.149S"],
        const expected = [
        ];

    test("length is 1", () => {
    });
        expect(Temporal.Instant.prototype.since).toHaveLength(1);
            ["hours", "PT376435H", "-PT376435H"],
        const roundingMode = "floor";
            const sinceNegative = earlier.since(later, { largestUnit, smallestUnit, roundingMode });
            const sincePositive = later.since(earlier, { largestUnit, smallestUnit, roundingMode });
describe("correct behavior", () => {
            expect(sincePositive.toString()).toBe(expectedPositive);
        const roundingMode = "halfExpand";
    test("'halfFloor' rounding mode", () => {
            Temporal.Instant.prototype.since.call("foo");
        expect(() => {
            ["hours", "PT376435H", "-PT376436H"],
            ["nanoseconds", "PT376435H23M8.1485295S", "-PT376435H23M8.1485295S"],
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
            expect(sinceNegative.toString()).toBe(expectedNegative);
            ["microseconds", "PT376435H23M8.148529S", "-PT376435H23M8.148529S"],
            ["hours", "PT376435H", "-PT376435H"],
        });
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {
            expect(sinceNegative.toString()).toBe(expectedNegative);
            ["milliseconds", "PT376435H23M8.149S", "-PT376435H23M8.149S"],
        expect(instant1.since(instant2).seconds).toBe(1625614920);
    });
    });
        const expected = [
    });
            const sinceNegative = earlier.since(later, { largestUnit, smallestUnit, roundingMode });
            const sinceNegative = earlier.since(later, { largestUnit, smallestUnit, roundingMode });
    test("'halfTrunc' rounding mode", () => {


            ["minutes", "PT376435H23M", "-PT376435H23M"],
            expect(sincePositive.toString()).toBe(expectedPositive);

    });
    test("'halfCeil' rounding mode", () => {
            const sincePositive = later.since(earlier, { largestUnit, smallestUnit, roundingMode });
        ];
            const sinceNegative = earlier.since(later, { largestUnit, smallestUnit, roundingMode });
            ["minutes", "PT376435H24M", "-PT376435H23M"],
        expected.forEach(([smallestUnit, expectedPositive, expectedNegative]) => {

    });
            expect(sinceNegative.toString()).toBe(expectedNegative);

        const roundingMode = "halfFloor";

            ["hours", "PT376436H", "-PT376436H"],

    test("'floor' rounding mode", () => {

            const sincePositive = later.since(earlier, { largestUnit, smallestUnit, roundingMode });
    test("'ceil' rounding mode", () => {

            ["hours", "PT376436H", "-PT376435H"],
