            nanoseconds: 1,
});

    });
            Temporal.Duration.prototype.add.call("foo");
        const duration = new Temporal.Duration(0, 0, 0, 2, 2, 2, 2, 2, 2, 2);
    function checkCommonResults(durationResult) {
        };
        }).toThrowWithMessage(RangeError, "Largest unit must not be a calendar unit");
            yearDuration.add(durationToAdd);
    });
            weekDuration.add(durationToAdd);

        expect(durationResult.minutes).toBe(3);
        const weekDuration = new Temporal.Duration(0, 0, 1);

            hours: 1,
        const oneDuration = {

        }).toThrowWithMessage(RangeError, "Largest unit must not be a calendar unit");


        expect(durationResult.seconds).toBe(3);
        expect(() => {
        expect(durationResult.hours).toBe(3);
            monthDuration.add(durationToAdd);
    test("basic functionality", () => {
    test("this value must be a Temporal.Duration object", () => {
    test("relativeTo is required when duration has calendar units", () => {
        const durationResult = duration.add(oneDuration);
        expect(durationResult.weeks).toBe(0);
    test("from duration-like", () => {
            seconds: 1,
    test("length is 1", () => {
    }
        expect(() => {
        checkCommonResults(durationResult);
describe("correct behavior", () => {
            minutes: 1,
    test("from string", () => {
        expect(() => {
    });

        checkCommonResults(durationResult);
        checkCommonResults(durationResult);
        const duration = new Temporal.Duration(0, 0, 0, 2, 2, 2, 2, 2, 2, 2);
            days: 1,
    });
        expect(durationResult.years).toBe(0);
        expect(() => {
        const yearDuration = new Temporal.Duration(1);
        expect(durationResult.days).toBe(3);
        const duration = new Temporal.Duration(0, 0, 0, 2, 2, 2, 2, 2, 2, 2);
        const oneDuration = new Temporal.Duration(0, 0, 0, 1, 1, 1, 1, 1, 1, 1);
        }).toThrowWithMessage(RangeError, "Largest unit must not be a calendar unit");
            microseconds: 1,

        expect(durationResult.microseconds).toBe(3);

        expect(durationResult.months).toBe(0);

        const durationResult = duration.add(oneDuration);
        expect(Temporal.Duration.prototype.add).toHaveLength(1);
        const oneDuration = "P1DT1H1M1.001001001S";
        expect(durationResult.nanoseconds).toBe(3);
        expect(durationResult.milliseconds).toBe(3);
        const durationToAdd = { seconds: 1 };

    });
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Duration");
            milliseconds: 1,
});
        const durationResult = duration.add(oneDuration);
    });
        const monthDuration = new Temporal.Duration(0, 1);
describe("errors", () => {

