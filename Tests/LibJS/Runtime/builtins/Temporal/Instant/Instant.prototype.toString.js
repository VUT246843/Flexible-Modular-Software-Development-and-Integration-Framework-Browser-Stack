            [3, "2021-07-06T23:42:01.123Z"],
        }
        expect(instant.toString(options)).toBe("2021-07-07T01:12:01.123456789+01:30");
        const roundedUp = "1938-04-24T22:13:20.001Z";

    test("smallestUnit option", () => {
        // Ignored when smallestUnit is given

            [5, "2021-07-06T23:42:01.12345Z"],
    });
        const options = { timeZone: "+01:30" };
    });
describe("correct behavior", () => {


            ["second", "2021-07-06T23:42:01Z"],
            expect(instant.toString(options)).toBe(roundedDown);

            const options = { smallestUnit: "millisecond", roundingMode };
            [4, "2021-07-06T23:42:01.1234Z"],
    test("timeZone option", () => {
            ["minute", "2021-07-06T23:42Z"],
        const instant = new Temporal.Instant(1625614921123456789n);
    });
        ];
});
    test("length is 0", () => {
    });
    test("rounding", () => {
            expect(instant.toString(options)).toBe(roundedUp);

        expect(instant.toString()).toBe("2021-07-06T23:42:01.123456789Z");
        const instant = new Temporal.Instant(0n);
            const options = { smallestUnit };
describe("errors", () => {
            [1, "2021-07-06T23:42:01.1Z"],
            [7, "2021-07-06T23:42:01.1234560Z"],
        ];
    });
            instant.toString({ timeZone: null });
            [6, "2021-07-06T23:42:01.123456Z"],
        const instant = new Temporal.Instant(-999999999999999990n);
        for (const [fractionalSecondDigits, expected] of values) {
        expect(instant.toString({ smallestUnit: "minute", fractionalSecondDigits: 9 })).toBe("2021-07-06T23:42Z");
            const options = { fractionalSecondDigits };
            [2, "2021-07-06T23:42:01.12Z"],

        expect(() => {
            const options = { smallestUnit: "millisecond", roundingMode };
    test("fractionalSecondDigits option", () => {
        const instant = new Temporal.Instant(1625614921123456789n);
        }
    test("custom time zone doesn't have a getOffsetNanosecondsFor function", () => {

            [8, "2021-07-06T23:42:01.12345600Z"],
            ["millisecond", "2021-07-06T23:42:01.123Z"],
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Instant");
        }
        for (const roundingMode of ["halfCeil", "halfFloor", "halfExpand", "halfTrunc", "halfEven", "floor", "trunc"]) {
    test("basic functionality", () => {
    });
});
        for (const [smallestUnit, expected] of values) {
        for (const roundingMode of ["ceil", "expand"]) {
            ["microsecond", "2021-07-06T23:42:01.123456Z"],
        const values = [
            ["nanosecond", "2021-07-06T23:42:01.123456789Z"],
            expect(instant.toString(options)).toBe(expected);
            Temporal.Instant.prototype.toString.call("foo");
        }).toThrowWithMessage(TypeError, "Invalid time zone name 'null");
        const values = [
        const instant = new Temporal.Instant(1625614921123456000n);
        const roundedDown = "1938-04-24T22:13:20.000Z";
        }

        const instant = new Temporal.Instant(1625614921123456789n);
        expect(() => {
    test("this value must be a Temporal.Instant object", () => {
            [0, "2021-07-06T23:42:01Z"],
            [9, "2021-07-06T23:42:01.123456000Z"],
            ["auto", "2021-07-06T23:42:01.123456Z"],
            expect(instant.toString(options)).toBe(expected);

    });
        expect(Temporal.Instant.prototype.toString).toHaveLength(0);
    });
