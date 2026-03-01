                ceil: 1732488841235000000n,
            Temporal.Instant.prototype.round.call("foo", {});
            const instant = new Temporal.Instant(1n);
        const tests = [

        const instant = new Temporal.Instant(1111111111111n);
describe("correct behavior", () => {
        ).toBe(1800000000000n);
            instant.round({ smallestUnit: "second", roundingIncrement: NaN });
    test("increment may not be NaN", () => {
            instant.round({

    });

                ceil: 1732488841234568000n,
            instant.round({ smallestUnit: "second", roundingIncrement: Infinity });
                smallestUnit: "microsecond",
            {
            expect(result.epochNanoseconds).toBe(ceil);
            const instant = new Temporal.Instant(1n);
    test("length is 1", () => {
        }).toThrowWithMessage(RangeError, "is not a valid value for option smallestUnit");
    });
    test("invalid smallest unit", () => {
            let result = instant.round({ smallestUnit, roundingMode: "floor" });

                roundingMode: "halfExpand",
        expect(() => {
                floor: 1732488841234000000n,
            instant.round({ smallestUnit: "second", roundingIncrement: 0 });
    });
        expect(
        expect(instant.round({ smallestUnit: "second" }).epochNanoseconds).toBe(1111000000000n);
                smallestUnit: "millisecond",
    });
    test("basic functionality", () => {
    });
        }).toThrowWithMessage(RangeError, "is not a valid value for option roundingIncrement");

        }
    });
});
    test("increment may smaller than 1 or larger than maximum", () => {
            instant.round({ smallestUnit: "second", roundingIncrement: -1 });
        ];
            { smallestUnit: "second", floor: 1732488841000000000n, ceil: 1732488842000000000n },
            instant.round();
            { smallestUnit: "hour", floor: 1732485600000000000n, ceil: 1732489200000000000n },
        for (const { smallestUnit, floor, ceil } of tests) {
                smallestUnit: "minute",
        expect(() => {
        expect(() => {
            }).epochNanoseconds
            instant.round({ smallestUnit: "minute", roundingIncrement: 30, roundingMode: "floor" }).epochNanoseconds
            expect(result.epochNanoseconds).toBe(floor);

            },

            { smallestUnit: "minute", floor: 1732488840000000000n, ceil: 1732488900000000000n },
        expect(instant.round("second").equals(instant.round({ smallestUnit: "second" }))).toBeTrue();
});
        expect(

    test("smallest unit", () => {
    test("string argument is implicitly converted to options object", () => {
        }).toThrowWithMessage(TypeError, "Required options object is missing or undefined");
            const instant = new Temporal.Instant(1n);
            { smallestUnit: "nanosecond", floor: 1732488841234567891n, ceil: 1732488841234567891n },
    test("missing options object", () => {

        expect(instant.round({ smallestUnit: "second", roundingMode: "ceil" }).epochNanoseconds).toBe(1112000000000n);
        expect(() => {
    });
        }).toThrowWithMessage(RangeError, "is not a valid value for option roundingIncrement");

            },
describe("errors", () => {
        expect(() => {
            instant.round({ smallestUnit: "second", roundingMode: "serenityOS" });

        }).toThrowWithMessage(RangeError, "is not a valid value for option roundingIncrement");
        expect(() => {
    });
        const instant = new Temporal.Instant(1111111111111n);
                roundingIncrement: 30,
        expect(() => {
            result = instant.round({ smallestUnit, roundingMode: "ceil" });
    });
        const instant = new Temporal.Instant(1732488841234567891n);
                floor: 1732488841234567000n,
        }).toThrowWithMessage(RangeError, "is not a valid value for option roundingIncrement");
            instant.round({ smallestUnit: "serenityOS" });
            {
        const instant = new Temporal.Instant(1n);
        }).toThrowWithMessage(RangeError, "is not a valid value for option roundingMode");
        expect(() => {
    test("invalid rounding mode", () => {
        expect(Temporal.Instant.prototype.round).toHaveLength(1);
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Instant");

    });
    test("this value must be a Temporal.Instant object", () => {
            const instant = new Temporal.Instant(1n);
        ).toBe(0n);
