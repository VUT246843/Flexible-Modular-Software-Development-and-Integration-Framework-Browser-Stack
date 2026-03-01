        let values;

    test("basic functionality", () => {
const DURATION_PROPERTIES = [
    });
    "weeks",
        absoluteDuration = new Temporal.Duration(-123).abs();
        values = Array(DURATION_PROPERTIES.length).fill(1);
    test("each property is made absolute", () => {

];
        }
        expect(() => {
});
        expect(Temporal.Duration.prototype.abs).toHaveLength(0);
    test("this value must be a Temporal.Duration object", () => {
        values = Array(DURATION_PROPERTIES.length).fill(-1);
    "days",
        absoluteDuration = new Temporal.Duration(123).abs();



        }
        duration = new Temporal.Duration(...values).abs();
    "hours",
    "seconds",
describe("errors", () => {
        let absoluteDuration;
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Duration");

    "milliseconds",
describe("correct behavior", () => {
            expect(duration[property]).toBe(1);
        expect(absoluteDuration.years).toBe(123);
});
        let duration;
    });
    "years",
        for (const property of DURATION_PROPERTIES) {

        duration = new Temporal.Duration(...values).abs();
    "minutes",
    "nanoseconds",
    });
    });
    test("length is 0", () => {
        for (const property of DURATION_PROPERTIES) {
    "months",
            expect(duration[property]).toBe(1);
    "microseconds",
        expect(absoluteDuration.years).toBe(123);

            Temporal.Duration.prototype.abs.call("foo");
