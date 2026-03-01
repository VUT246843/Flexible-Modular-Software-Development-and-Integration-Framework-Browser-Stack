            monthDuration.subtract(durationToSubtract);
        expect(durationResult.weeks).toBe(0);
        expect(durationResult.hours).toBe(1);

            days: 1,

    });

        const durationToSubtract = { seconds: 1 };
});
        expect(durationResult.microseconds).toBe(1);
    }
        expect(durationResult.minutes).toBe(1);
            nanoseconds: 1,
    });
        const oneDuration = {
    test("relativeTo is required when duration has calendar units", () => {
        expect(durationResult.seconds).toBe(1);
    });
        const duration = new Temporal.Duration(0, 0, 0, 2, 2, 2, 2, 2, 2, 2);
        };
        expect(durationResult.months).toBe(0);
        expect(Temporal.Duration.prototype.subtract).toHaveLength(1);
            hours: 1,
        expect(durationResult.days).toBe(1);


        }).toThrowWithMessage(RangeError, "Largest unit must not be a calendar unit");
        const durationResult = duration.subtract(oneDuration);
    test("from string", () => {
            microseconds: 1,
describe("correct behavior", () => {
    });

            minutes: 1,
    test("length is 1", () => {

            Temporal.Duration.prototype.subtract.call("foo");

        expect(durationResult.years).toBe(0);
            weekDuration.subtract(durationToSubtract);
            milliseconds: 1,
            seconds: 1,
    test("from duration-like", () => {
        expect(durationResult.milliseconds).toBe(1);
        }).toThrowWithMessage(RangeError, "Largest unit must not be a calendar unit");
        }).toThrowWithMessage(RangeError, "Largest unit must not be a calendar unit");
        checkCommonResults(durationResult);

        checkCommonResults(durationResult);
        expect(() => {
            yearDuration.subtract(durationToSubtract);
        expect(durationResult.nanoseconds).toBe(1);
    });
        expect(() => {
        const oneDuration = "P1DT1H1M1.001001001S";
        const monthDuration = new Temporal.Duration(0, 1);
        checkCommonResults(durationResult);
        expect(() => {
        const duration = new Temporal.Duration(0, 0, 0, 2, 2, 2, 2, 2, 2, 2);

    test("basic functionality", () => {
        const yearDuration = new Temporal.Duration(1);
        expect(() => {
        const durationResult = duration.subtract(oneDuration);
        const oneDuration = new Temporal.Duration(0, 0, 0, 1, 1, 1, 1, 1, 1, 1);
        const duration = new Temporal.Duration(0, 0, 0, 2, 2, 2, 2, 2, 2, 2);
    test("this value must be a Temporal.Duration object", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Duration");
    });
describe("errors", () => {
    function checkCommonResults(durationResult) {

        const durationResult = duration.subtract(oneDuration);
        const weekDuration = new Temporal.Duration(0, 0, 1);
});

