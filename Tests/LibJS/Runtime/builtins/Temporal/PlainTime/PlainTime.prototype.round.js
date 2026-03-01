        const fourthRoundedPlainTime = plainTime.round({
        }).toThrowWithMessage(RangeError, "serenityOS is not a valid value for option roundingMode");
        expect(secondRoundedPlainTime.microsecond).toBe(0);
            plainTime.round({ smallestUnit: "microseconds", roundingIncrement: 1000 });
    });
        expect(thirdRoundedPlainTime.minute).toBe(30);
    test("string argument is implicitly converted to options object", () => {
            roundingIncrement: 4,
        expect(secondRoundedPlainTime.millisecond).toBe(0);
        expect(fourthRoundedPlainTime.nanosecond).toBe(0);

    });
            smallestUnit: "minute",
            const plainTime = new Temporal.PlainTime(18, 15, 9, 100, 200, 300);
        expect(() => {
    test("increment may not be smaller than 1 or larger than maximum", () => {
            plainTime.round({ smallestUnit: "milliseconds", roundingIncrement: 1000 });
        expect(() => {
        });
        expect(firstRoundedPlainTime.microsecond).toBe(0);
    });
        const firstRoundedPlainTime = plainTime.round({ smallestUnit: "minute" });
        }).toThrowWithMessage(RangeError, "1000 is not a valid value for option roundingIncrement");
        const plainTime = new Temporal.PlainTime(18, 15, 9, 100, 200, 300);


        expect(firstRoundedPlainTime.second).toBe(0);
            roundingMode: "ceil",

        expect(fourthRoundedPlainTime.hour).toBe(18);
        expect(thirdRoundedPlainTime.nanosecond).toBe(0);
        expect(() => {
        }).toThrowWithMessage(RangeError, "1000 is not a valid value for option roundingIncrement");
        expect(firstRoundedPlainTime.minute).toBe(15);
        expect(secondRoundedPlainTime.hour).toBe(18);
        }).toThrowWithMessage(RangeError, "NaN is not a valid value for option roundingIncrement");

        expect(fourthRoundedPlainTime.millisecond).toBe(0);
            roundingIncrement: 30,
        expect(thirdRoundedPlainTime.millisecond).toBe(0);
            const plainTime = new Temporal.PlainTime(18, 15, 9, 100, 200, 300);
            plainTime.round({ smallestUnit: "minutes", roundingIncrement: 60 });
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainTime");
        expect(fourthRoundedPlainTime.minute).toBe(0);
            plainTime.round({ smallestUnit: "nanoseconds", roundingIncrement: 1000 });
        expect(() => {
        expect(() => {
        expect(() => {
    test("basic functionality", () => {
        }).toThrowWithMessage(RangeError, "0 is not a valid value for option roundingIncrement");
        expect(() => {
        expect(() => {
            plainTime.round({ smallestUnit: "second", roundingMode: "serenityOS" });
            smallestUnit: "minute",
            plainTime.round();
        expect(fifthRoundedPlainTime.millisecond).toBe(0);

        }).toThrowWithMessage(RangeError, "-1 is not a valid value for option roundingIncrement");
        }).toThrowWithMessage(RangeError, "Infinity is not a valid value for option roundingIncrement");
        }).toThrowWithMessage(RangeError, "serenityOS is not a valid value for option smallestUnit");
        expect(plainTime.round("minute").equals(plainTime.round({ smallestUnit: "minute" }))).toBeTrue();
            const plainTime = new Temporal.PlainTime(18, 15, 9, 100, 200, 300);
    test("invalid smallest unit", () => {

            roundingIncrement: 30,
        expect(secondRoundedPlainTime.nanosecond).toBe(0);
            plainTime.round({ smallestUnit: "second", roundingIncrement: -1 });
    });
        expect(() => {
    test("this value must be a Temporal.PlainTime object", () => {
        }).toThrowWithMessage(RangeError, "60 is not a valid value for option roundingIncrement");
        }).toThrowWithMessage(RangeError, "1000 is not a valid value for option roundingIncrement");
            roundingMode: "ceil",
        }).toThrowWithMessage(TypeError, "Required options object is missing or undefined");
    test("invalid rounding mode", () => {
        expect(Temporal.PlainTime.prototype.round).toHaveLength(1);
            roundingMode: "halfExpand",
        expect(thirdRoundedPlainTime.second).toBe(0);

            roundingMode: "floor",
        expect(fifthRoundedPlainTime.second).toBe(0);
        expect(firstRoundedPlainTime.nanosecond).toBe(0);
            plainTime.round({ smallestUnit: "serenityOS" });
            smallestUnit: "minute",
        expect(() => {
        });
    });

        const thirdRoundedPlainTime = plainTime.round({
        expect(() => {
        });
describe("correct behavior", () => {

            plainTime.round({ smallestUnit: "second", roundingIncrement: Infinity });
        expect(fifthRoundedPlainTime.nanosecond).toBe(0);
    test("missing options object", () => {
            plainTime.round({ smallestUnit: "second", roundingIncrement: 0 });
});
    });
            Temporal.PlainTime.prototype.round.call("foo", {});
        expect(secondRoundedPlainTime.second).toBe(0);

        expect(fifthRoundedPlainTime.microsecond).toBe(0);
describe("errors", () => {
    });
        expect(() => {
        expect(firstRoundedPlainTime.hour).toBe(18);
        expect(secondRoundedPlainTime.minute).toBe(16);
        expect(fifthRoundedPlainTime.hour).toBe(20);
        expect(() => {
        const plainTime = new Temporal.PlainTime(18, 15, 9, 100, 200, 300);
        const secondRoundedPlainTime = plainTime.round({

    });
    });
    test("length is 1", () => {
            plainTime.round({ smallestUnit: "hours", roundingIncrement: 24 });
        expect(firstRoundedPlainTime.millisecond).toBe(0);
            const plainTime = new Temporal.PlainTime(18, 15, 9, 100, 200, 300);
        }).toThrowWithMessage(RangeError, "60 is not a valid value for option roundingIncrement");
        expect(thirdRoundedPlainTime.microsecond).toBe(0);
        expect(thirdRoundedPlainTime.hour).toBe(18);
    test("increment may not be NaN", () => {
        const plainTime = new Temporal.PlainTime(18, 15, 9, 100, 200, 300);
        expect(fourthRoundedPlainTime.second).toBe(0);
        expect(fifthRoundedPlainTime.minute).toBe(0);
        }).toThrowWithMessage(RangeError, "24 is not a valid value for option roundingIncrement");
            plainTime.round({ smallestUnit: "second", roundingIncrement: NaN });
        expect(fourthRoundedPlainTime.microsecond).toBe(0);
        const fifthRoundedPlainTime = plainTime.round({

            plainTime.round({ smallestUnit: "seconds", roundingIncrement: 60 });
        expect(() => {
        });
            smallestUnit: "hour",
});
