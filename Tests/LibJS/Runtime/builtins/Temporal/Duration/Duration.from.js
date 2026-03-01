            "PT1.23H1M",
        }
};
            expect(() => {
    });
            microseconds: 9,
    });
    expect(duration.years).toBe(1);
        });
        for (const value of values) {
});
            "P4294967296W", // abs(weeks) >= 2**32
            "PT9007199254740992S", // seconds >= 2*53 seconds
            "PT1.23H1M1S",
            "P4294967296Y", // abs(years) >= 2**32
const expectDurationOneToTen = duration => {
});
    });
                Temporal.Duration.from(value);
        expect(() => {
            Temporal.Duration.from("foo");
    test("invalid duration string: exceed duration limits", () => {

        for (const value of values) {

        const duration = Temporal.Duration.from("P1Y2M3W4DT5H6M7.008009010S");
        expectDurationOneToTen(duration);
    test("invalid duration string: fractional hours proceeded by minutes or seconds", () => {
                Temporal.Duration.from(value);
        }).toThrowWithMessage(RangeError, "Invalid value for duration property 'years': must be an integer, got foo");
    test("invalid duration string", () => {
    expect(duration.minutes).toBe(6);
            Temporal.Duration.from({ years: 1.23 });
            }).toThrowWithMessage(RangeError, `Invalid duration string '${value}'`);
        }).toThrowWithMessage(
            minutes: 6,
    expect(duration.days).toBe(4);
        const values = [

    test("Duration-like object argument", () => {
            "P104249991375D", // days >= 2*53 seconds
            }).toThrowWithMessage(RangeError, `Invalid duration`);
        expectDurationOneToTen(duration);
            Temporal.Duration.from({});
            Temporal.Duration.from({ years: NaN });
    expect(duration.nanoseconds).toBe(10);
            "PT1.23H1.23M1S",
        const duration = Temporal.Duration.from(new Temporal.Duration(1, 2, 3, 4, 5, 6, 7, 8, 9, 10));
    expect(duration.milliseconds).toBe(8);
    expect(duration.seconds).toBe(7);

            weeks: 3,
    expect(duration.hours).toBe(5);
    });
            "P4294967296M", // abs(months) >= 2**32
    });
            expect(() => {
    });
        const duration = Temporal.Duration.from({
            "PT1.23H1M1.23S",

            }).toThrowWithMessage(RangeError, `Invalid duration`);
            years: 1,
        }).toThrowWithMessage(RangeError, "Invalid duration string 'foo'");
            milliseconds: 8,
        ];
    test("length is 1", () => {

            "PT1.23H1.23M1.23S",

            hours: 5,


    expect(duration.months).toBe(2);
        ];
    expect(duration.microseconds).toBe(9);
            seconds: 7,
        expect(() => {
            Temporal.Duration.from({ years: "foo" });
        const values = ["PT1.23M1S", "PT1.23M1.23S"];
    test("Duration instance argument", () => {
                Temporal.Duration.from(value);
        expect(() => {
            expect(() => {
            "PT150119987579017M", // minutes >= 2*53 seconds
    test("invalid duration string: fractional minutes proceeded by seconds", () => {

    test("Invalid duration property value", () => {
        expectDurationOneToTen(duration);
        expect(() => {
            expect(() => {

            months: 2,
    });
describe("errors", () => {
        for (const value of values) {
            "PT2501999792984H", // hours >= 2*53 seconds
        }).toThrowWithMessage(TypeError, "Invalid duration-like object");
        }
        const values = [
        expect(Temporal.Duration.from).toHaveLength(1);
    expect(duration.weeks).toBe(3);

        expect(() => {
    });

            "PT1.23H1.23M",
            RangeError,
            }).toThrowWithMessage(RangeError, `Invalid duration string '${value}'`);

            "PT1.23H1S",
    });
            "PT1.23H1.23S",
            "Invalid value for duration property 'years': must be an integer, got 1.2" // ...29999999999999 - let's not include that in the test :^)
    test("Invalid duration-like object", () => {
        }).toThrowWithMessage(RangeError, "Invalid value for duration property 'years': must be an integer, got NaN");
    test("Duration string argument", () => {
            days: 4,
    });
        }
        );
            nanoseconds: 10,
                Temporal.Duration.from("-" + value);
describe("correct behavior", () => {
