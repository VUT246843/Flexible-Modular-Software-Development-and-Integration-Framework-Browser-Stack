                );
        for (const property of DURATION_PROPERTIES) {
        expect(() => {

    });
        expect(() => {
                            throw new Error();
        }
        expect(() => {
    test("error when coercing property to number", () => {
        }).toThrowWithMessage(TypeError, "Invalid duration-like object");
                    `Invalid value for duration property '${property}': must be an integer, got ${value}`
describe("errors", () => {
        expect(() => {
        expect(duration.years).toBe(4);
            for (const value of [1.23, Infinity]) {
    "milliseconds",
    "seconds",
    "microseconds",
    test("length is 1", () => {

        expect(() => {
    test("argument is an invalid duration-like object", () => {
        }
    });
    });
        const duration = new Temporal.Duration(1, 2, 3).with({ years: 4, foo: 5, weeks: 6 });
                });
            new Temporal.Duration().with({});
    test("basic functionality", () => {
        expect(Temporal.Duration.prototype.with).toHaveLength(1);
            Temporal.Duration.prototype.with.call("foo");
        expect(duration.months).toBe(2);
            expect(() => {
            }).toThrow(Error);
            const duration = new Temporal.Duration().with({ [property]: "1" });
        }).toThrowWithMessage(TypeError, "42 is not an object");
        for (const property of DURATION_PROPERTIES) {
            new Temporal.Duration().with(42);
                }).toThrowWithMessage(
    });
    });
});
    test("argument is not an object", () => {
                    },
        }).toThrowWithMessage(TypeError, "Invalid duration-like object");
            expect(duration[property]).toBe(1);
    });
        }
    "months",
const DURATION_PROPERTIES = [
            new Temporal.Duration().with("foo");

            const duration = new Temporal.Duration().with({ [property]: 1 });
        for (const property of DURATION_PROPERTIES) {
        }).toThrowWithMessage(TypeError, "foo is not an object");
    "nanoseconds",
                        valueOf() {
    });
describe("correct behavior", () => {
                        },
        for (const property of DURATION_PROPERTIES) {
    test("each property is looked up from the object", () => {
            expect(duration[property]).toBe(1);
            }
            // NOTE: NaN does *not* throw a RangeError anymore - which is questionable, IMO - as of:

        expect(duration.weeks).toBe(6);
    test("this value must be a Temporal.Duration object", () => {

    test("invalid duration value", () => {

    "years",
];
    "hours",
            // https://github.com/tc39/proposal-temporal/commit/8c854507a52efbc6e9eb2642f0f928df38e5c021
                new Temporal.Duration().with({
    });
    "weeks",


    "minutes",
    });
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Duration");
                    [property]: {
                    new Temporal.Duration().with({ [property]: value });
    "days",
                    RangeError,
    test("each property is coerced to number", () => {
                expect(() => {
});

        }
            new Temporal.Duration().with({ foo: 1, bar: 2 });
