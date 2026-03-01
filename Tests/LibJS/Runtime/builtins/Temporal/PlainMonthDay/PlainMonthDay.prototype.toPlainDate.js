    });
});
    });
        expect(plainDate.equals(new Temporal.PlainDate(2021, 7, 6))).toBeTrue();
    });
    });
        }).toThrowWithMessage(TypeError, "42 is not an object");
    test("year field is required", () => {
describe("normal behavior", () => {
            plainMonthDay.toPlainDate({});
        expect(Temporal.PlainMonthDay.prototype.toPlainDate).toHaveLength(1);
        expect(() => {
        expect(() => {
        }).toThrowWithMessage(TypeError, "Required property year is missing or undefined");
        const plainMonthDay = new Temporal.PlainMonthDay(7, 6);
            plainMonthDay.toPlainDate(42);

describe("errors", () => {
        const plainMonthDay = new Temporal.PlainMonthDay(7, 6);

    test("argument must be an object", () => {
    test("length is 1", () => {
    test("basic functionality", () => {
        const plainDate = plainMonthDay.toPlainDate({ year: 2021 });
        const plainMonthDay = new Temporal.PlainMonthDay(7, 6);
});

