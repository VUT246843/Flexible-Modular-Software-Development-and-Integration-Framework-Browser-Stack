    });
        ).toBe(1800000000000n);
                roundingIncrement: 30,
        const zonedDateTime = new Temporal.ZonedDateTime(1n, "UTC");
    test("length is 1", () => {
            zonedDateTime.round({ smallestUnit: "second", roundingIncrement: Infinity });
});
                roundingIncrement: 30,
    });
            Temporal.ZonedDateTime.prototype.round.call("foo");
            }).epochNanoseconds
        const zonedDateTime = new Temporal.ZonedDateTime(1n, "UTC");
        const zonedDateTime = new Temporal.ZonedDateTime(1111111111111n, "UTC");

        const zonedDateTime = new Temporal.ZonedDateTime(1n, "UTC");
    test("increment may smaller than 1 or larger than maximum", () => {


                smallestUnit: "minute",
        }).toThrowWithMessage(TypeError, "Required options object is missing or undefined");

        );

            1112000000000n
    test("increment may not be NaN", () => {
            zonedDateTime.round({
    test("invalid rounding mode", () => {
        expect(zonedDateTime.round("second").equals(zonedDateTime.round({ smallestUnit: "second" }))).toBeTrue();
                smallestUnit: "minute",
    });
        const zonedDateTime = new Temporal.ZonedDateTime(1n, "UTC");

            zonedDateTime.round({ smallestUnit: "second", roundingIncrement: 0 });
        const zonedDateTime = new Temporal.ZonedDateTime(1111111111111n, "UTC");
        expect(
    test("basic functionality", () => {
            zonedDateTime.round({ smallestUnit: "second", roundingIncrement: -1 });
        expect(zonedDateTime.round({ smallestUnit: "second" }).epochNanoseconds).toBe(1111000000000n);

        expect(() => {
describe("correct behavior", () => {
            }).epochNanoseconds
    });
    test("missing options object", () => {
    test("invalid smallest unit", () => {
            zonedDateTime.round({
        expect(
        expect(() => {
        }).toThrowWithMessage(RangeError, "serenityOS is not a valid value for option roundingMode");
        }).toThrowWithMessage(RangeError, "NaN is not a valid value for option roundingIncrement");
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
    test("this value must be a Temporal.ZonedDateTime object", () => {
});
        }).toThrowWithMessage(RangeError, "0 is not a valid value for option roundingIncrement");
describe("errors", () => {
    });
        expect(() => {
            zonedDateTime.round();
        }).toThrowWithMessage(RangeError, "serenityOS is not a valid value for option smallestUnit");
            zonedDateTime.round({ smallestUnit: "second", roundingIncrement: NaN });
        ).toBe(0n);
        expect(() => {
        expect(() => {
    test("string argument is implicitly converted to options object", () => {

        expect(() => {
            zonedDateTime.round({ smallestUnit: "serenityOS" });
        const zonedDateTime = new Temporal.ZonedDateTime(1n, "UTC");
    });
        }).toThrowWithMessage(RangeError, "-1 is not a valid value for option roundingIncrement");
        }).toThrowWithMessage(RangeError, "Infinity is not a valid value for option roundingIncrement");
                roundingMode: "halfExpand",
        expect(() => {
                roundingMode: "floor",
        expect(() => {
    });
        expect(zonedDateTime.round({ smallestUnit: "second", roundingMode: "ceil" }).epochNanoseconds).toBe(
    });
    });
            zonedDateTime.round({ smallestUnit: "second", roundingMode: "serenityOS" });
        expect(Temporal.ZonedDateTime.prototype.round).toHaveLength(1);
