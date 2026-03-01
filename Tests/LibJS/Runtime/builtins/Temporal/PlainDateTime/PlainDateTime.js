                new Temporal.PlainDateTime(...args);
            const args = Array(9).fill(0);
            args[i] = -Infinity;

        // NOTE: The year max value is 3 more than in the polyfill, but they incorrectly seem to



            }).toThrowWithMessage(RangeError, "Invalid plain date time");
        const badValues = [275764, 0, 0, 24, 60, 60, 1000, 1000, 1000];
            expect(() => {
                new Temporal.PlainDateTime(...args);
});
        expect(typeof plainDateTime).toBe("object");
    test("called without new", () => {
    test("cannot pass invalid ISO date or time", () => {
            }).toThrowWithMessage(RangeError, "Invalid plain date time");
    });
        for (let i = 0; i < 9; ++i) {
            Temporal.PlainDateTime();
        const plainDateTime = new Temporal.PlainDateTime(2021, 7, 22, 19, 46, 32, 123, 456, 789);
        }
        // use ISOYearMonthWithinLimits, which AFAICT isn't used for PlainDate{,Time} in the spec.
        expect(Temporal.PlainDateTime).toHaveLength(3);
        expect(plainDateTime).toBeInstanceOf(Temporal.PlainDateTime);
        for (let i = 0; i < 9; ++i) {
    });
        // ¯\_(ツ)_/¯
            }).toThrowWithMessage(RangeError, "Invalid plain date time");
    test("cannot pass Infinity", () => {
                new Temporal.PlainDateTime(...args);
            args[i] = Infinity;
    });
            const args = [0, 1, 1, 0, 0, 0, 0, 0, 0];
describe("errors", () => {
});
            expect(() => {
    });
    test("basic functionality", () => {
        }
    });
        }).toThrowWithMessage(TypeError, "Temporal.PlainDateTime constructor must be called with 'new'");
            args[i] = badValues[i];


            expect(() => {
        expect(() => {
    test("length is 3", () => {
        expect(Object.getPrototypeOf(plainDateTime)).toBe(Temporal.PlainDateTime.prototype);
describe("normal behavior", () => {
