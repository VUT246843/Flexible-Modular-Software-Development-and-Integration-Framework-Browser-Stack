            plainDateTime.round({ smallestUnit: "second", roundingIncrement: NaN });
        expect(thirdRoundedPlainDateTime.month).toBe(11);
        expect(firstRoundedPlainDateTime.month).toBe(11);
});

        expect(Temporal.PlainDateTime.prototype.round).toHaveLength(1);
    });
    });
            const plainDateTime = new Temporal.PlainDateTime(2021, 11, 3, 18, 8, 10, 100, 200, 300);
        }).toThrowWithMessage(RangeError, "serenityOS is not a valid value for option smallestUnit");
        expect(thirdRoundedPlainDateTime.hour).toBe(18);

            roundingIncrement: 30,
            roundingIncrement: 30,
    test("this value must be a Temporal.PlainDateTime object", () => {
        expect(fifthRoundedPlainDateTime.millisecond).toBe(0);

        expect(fifthRoundedPlainDateTime.year).toBe(2021);

        expect(thirdRoundedPlainDateTime.second).toBe(0);
        expect(() => {
        expect(fourthRoundedPlainDateTime.nanosecond).toBe(0);
        // PlainDateTime can represent a point of time ±10**8 days from the epoch.
        });
            plainDateTime.round({ smallestUnit: "second", roundingIncrement: Infinity });
        expect(fifthRoundedPlainDateTime.nanosecond).toBe(0);

        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 3, 18, 8, 10, 100, 200, 300);
    });
    });
        const thirdRoundedPlainDateTime = plainDateTime.round({
    test("increment may not be smaller than 1 or larger than maximum", () => {



        expect(firstRoundedPlainDateTime.monthCode).toBe("M11");
    });
        const max = new Temporal.PlainDateTime(275760, 9, 13, 23, 59, 59, 999, 999, 999);
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDateTime");
        expect(thirdRoundedPlainDateTime.year).toBe(2021);
    test("length is 1", () => {
    });
        expect(() => {
        expect(() => {
        expect(firstRoundedPlainDateTime.millisecond).toBe(0);
        expect(fourthRoundedPlainDateTime.hour).toBe(18);
        });
            const plainDateTime = new Temporal.PlainDateTime(2021, 11, 3, 18, 8, 10, 100, 200, 300);
        expect(fourthRoundedPlainDateTime.year).toBe(2021);
        expect(firstRoundedPlainDateTime.day).toBe(3);
        const secondRoundedPlainDateTime = plainDateTime.round({
    });
            expect(() => {
            roundingMode: "ceil",
        });
            }).toThrow(RangeError);
        expect(fifthRoundedPlainDateTime.month).toBe(11);

        expect(() => {
    test("invalid rounding mode", () => {
            smallestUnit: "minute",
        expect(firstRoundedPlainDateTime.hour).toBe(18);
                max.round({ smallestUnit, roundingMode: "floor" });
        }).toThrowWithMessage(TypeError, "Required options object is missing or undefined");
            expect(() => {
        expect(fifthRoundedPlainDateTime.hour).toBe(20);
        expect(thirdRoundedPlainDateTime.monthCode).toBe("M11");
        expect(thirdRoundedPlainDateTime.millisecond).toBe(0);
        expect(secondRoundedPlainDateTime.second).toBe(0);
            roundingMode: "ceil",
        });
        }).toThrowWithMessage(RangeError, "serenityOS is not a valid value for option roundingMode");
});
        expect(fifthRoundedPlainDateTime.microsecond).toBe(0);

        }).toThrowWithMessage(RangeError, "0 is not a valid value for option roundingIncrement");

        expect(() => {
        expect(fourthRoundedPlainDateTime.millisecond).toBe(0);
        expect(firstRoundedPlainDateTime.nanosecond).toBe(0);
    test("string argument is implicitly converted to options object", () => {
        expect(() => {
        const fourthRoundedPlainDateTime = plainDateTime.round({
        expect(fourthRoundedPlainDateTime.microsecond).toBe(0);
        expect(fourthRoundedPlainDateTime.second).toBe(0);
        expect(fourthRoundedPlainDateTime.monthCode).toBe("M11");
    test("missing options object", () => {
        expect(thirdRoundedPlainDateTime.minute).toBe(30);
        const firstRoundedPlainDateTime = plainDateTime.round({ smallestUnit: "minute" });
        expect(fifthRoundedPlainDateTime.minute).toBe(0);
    test("basic functionality", () => {
        }).toThrowWithMessage(RangeError, "-1 is not a valid value for option roundingIncrement");
        const fifthRoundedPlainDateTime = plainDateTime.round({
describe("correct behavior", () => {
            roundingMode: "floor",
            smallestUnit: "minute",
    });
            plainDateTime.round({ smallestUnit: "serenityOS" });
        expect(secondRoundedPlainDateTime.nanosecond).toBe(0);
            plainDateTime.round({ smallestUnit: "second", roundingMode: "serenityOS" });
        expect(secondRoundedPlainDateTime.hour).toBe(18);
        expect(secondRoundedPlainDateTime.month).toBe(11);
    test("invalid smallest unit", () => {
                min.round({ smallestUnit, roundingMode: "ceil" });
            plainDateTime.round();

        expect(() => {
            plainDateTime.round({ smallestUnit: "second", roundingIncrement: -1 });
                min.round({ smallestUnit, roundingMode: "floor" });
        expect(secondRoundedPlainDateTime.minute).toBe(9);
        const min = new Temporal.PlainDateTime(-271821, 4, 19, 0, 0, 0, 0, 0, 1);
        expect(fifthRoundedPlainDateTime.second).toBe(0);
            roundingIncrement: 4,
    test("range boundary conditions", () => {
        expect(firstRoundedPlainDateTime.minute).toBe(8);
        expect(fourthRoundedPlainDateTime.day).toBe(3);
                max.round({ smallestUnit, roundingMode: "ceil" });
        expect(secondRoundedPlainDateTime.monthCode).toBe("M11");
        expect(fourthRoundedPlainDateTime.month).toBe(11);
    });
        expect(thirdRoundedPlainDateTime.day).toBe(3);
        expect(fifthRoundedPlainDateTime.day).toBe(3);
        expect(thirdRoundedPlainDateTime.microsecond).toBe(0);

            roundingMode: "halfExpand",
        expect(thirdRoundedPlainDateTime.nanosecond).toBe(0);
            }).toThrow(RangeError);
            }).not.toThrow();
            expect(() => {
        ["day", "hour", "minute", "second", "millisecond", "microsecond"].forEach(smallestUnit => {
        }).toThrowWithMessage(RangeError, "Infinity is not a valid value for option roundingIncrement");
        expect(fourthRoundedPlainDateTime.minute).toBe(0);
        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 3, 18, 8, 10, 100, 200, 300);
        }).toThrowWithMessage(RangeError, "NaN is not a valid value for option roundingIncrement");
            smallestUnit: "hour",
        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 3, 18, 8, 10, 100, 200, 300);
describe("errors", () => {
        expect(fifthRoundedPlainDateTime.monthCode).toBe("M11");
            const plainDateTime = new Temporal.PlainDateTime(2021, 11, 3, 18, 8, 10, 100, 200, 300);
        expect(secondRoundedPlainDateTime.microsecond).toBe(0);

        expect(plainDateTime.round("minute").equals(plainDateTime.round({ smallestUnit: "minute" }))).toBeTrue();

            expect(() => {
        });
        expect(firstRoundedPlainDateTime.second).toBe(0);
            smallestUnit: "minute",
    });
            }).not.toThrow();
        expect(firstRoundedPlainDateTime.microsecond).toBe(0);
        expect(secondRoundedPlainDateTime.day).toBe(3);

        expect(() => {
            Temporal.PlainDateTime.prototype.round.call("foo", {});
        expect(secondRoundedPlainDateTime.year).toBe(2021);
        expect(firstRoundedPlainDateTime.year).toBe(2021);
    test("increment may not be NaN", () => {
            const plainDateTime = new Temporal.PlainDateTime(2021, 11, 3, 18, 8, 10, 100, 200, 300);
        expect(secondRoundedPlainDateTime.millisecond).toBe(0);
            plainDateTime.round({ smallestUnit: "second", roundingIncrement: 0 });
