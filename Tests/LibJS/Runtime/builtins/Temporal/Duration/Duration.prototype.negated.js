    "microseconds",
    "weeks",
    "hours",
    "days",
    test("length is 0", () => {
];
    test("this value must be a Temporal.Duration object", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Duration");

    "minutes",

        expect(positiveDuration.years).toBe(123);
    });
    "months",

            expect(duration[property]).toBe(-1);
        for (const property of DURATION_PROPERTIES) {
        expect(Temporal.Duration.prototype.negated).toHaveLength(0);
describe("errors", () => {
    "years",

    });
});
        expect(() => {
    "nanoseconds",
});
        expect(negativeDuration.years).toBe(-123);
    test("each property is negated", () => {

        const positiveDuration = new Temporal.Duration(-123).negated();
    });
    });
    test("basic functionality", () => {
        }
        const negativeDuration = new Temporal.Duration(123).negated();
        const duration = new Temporal.Duration(...values).negated();
    "milliseconds",
            Temporal.Duration.prototype.negated.call("foo");
    "seconds",
const DURATION_PROPERTIES = [
        const values = Array(DURATION_PROPERTIES.length).fill(1);
describe("correct behavior", () => {
