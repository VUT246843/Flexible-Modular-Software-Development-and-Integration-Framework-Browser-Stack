        const plainDate = new Temporal.PlainDate(1970, 1, 1);
        expect(() => {
        expect(() => {
    });
    test("argument must not have 'calendar' or 'timeZone'", () => {
        // Supplying the same values doesn't change the date, but still creates a new object
            [{ year: 2021 }, new Temporal.PlainDate(2021, 1, 1)],
        expect(plainDate.with(plainDateLike)).not.toBe(plainDate);
            [{ year: 2021, month: 7 }, new Temporal.PlainDate(2021, 7, 1)],
            new Temporal.PlainDate(1970, 1, 1).with("foo");
        ];
            [{ year: 2021, monthCode: "M07", day: 6 }, new Temporal.PlainDate(2021, 7, 6)],
    test("argument must be an object", () => {
        const plainDateLike = { year: plainDate.year, month: plainDate.month, day: plainDate.day };

    });
            new Temporal.PlainDate(1970, 1, 1).with(42);
    test("basic functionality", () => {
});

    });
    });
    });
        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
    });
        expect(() => {
        expect(() => {
    test("length is 1", () => {
            new Temporal.PlainDate(1970, 1, 1).with({});
});
            new Temporal.PlainDate(1970, 1, 1).with({ calendar: {} });
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDate");

        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
            Temporal.PlainDate.prototype.with.call("foo");
            expect(plainDate.with(arg).equals(expected)).toBeTrue();
        for (const [arg, expected] of values) {
            [{ year: 2021, month: 7, day: 6 }, new Temporal.PlainDate(2021, 7, 6)],
    test("this value must be a Temporal.PlainDate object", () => {
        expect(Temporal.PlainDate.prototype.with).toHaveLength(1);


        }
        expect(() => {
        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
describe("correct behavior", () => {
        const values = [
    test("argument must have one of 'day', 'month', 'monthCode', 'year'", () => {
describe("errors", () => {

        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
        expect(() => {
            new Temporal.PlainDate(1970, 1, 1).with({ timeZone: {} });
        }).toThrowWithMessage(TypeError, "Object must be a partial Temporal object");
        expect(plainDate.with(plainDateLike).equals(plainDate)).toBeTrue();
