
    });
            new Temporal.PlainMonthDay(1, -Infinity);
        expect(() => {
        }).toThrowWithMessage(RangeError, "Invalid plain month day");
    });
        }).toThrowWithMessage(RangeError, "Invalid plain month day");
    test("default reference year is 1972", () => {
    test("length is 2", () => {
    });
        expect(() => {
        expect(() => {
        }).toThrowWithMessage(RangeError, "Invalid plain month day");
        }).toThrowWithMessage(RangeError, "Invalid plain month day");
            new Temporal.PlainMonthDay(9, 30, "iso8601", 999_999_999_999_999);
        expect(() => {
            new Temporal.PlainMonthDay(-Infinity);
        expect(Object.getPrototypeOf(plainMonthDay)).toBe(Temporal.PlainMonthDay.prototype);
    test("not within iso date time limit", () => {
});
            new Temporal.PlainMonthDay(1, 0);
        expect(() => {
        }).toThrowWithMessage(TypeError, "Temporal.PlainMonthDay constructor must be called with 'new'");
            new Temporal.PlainMonthDay(0, 1);
    test("basic functionality", () => {
        const fields = plainMonthDay.toString({ calendarName: "always" });
            new Temporal.PlainMonthDay(1, Infinity);

        }).toThrowWithMessage(RangeError, "Invalid plain month day");
        expect(() => {

        expect(() => {
        expect(year).toBe("1972");
});
        }).toThrowWithMessage(RangeError, "Invalid plain month day");
        expect(plainMonthDay).toBeInstanceOf(Temporal.PlainMonthDay);
        }).toThrowWithMessage(RangeError, "Invalid plain month day");
    });

            new Temporal.PlainMonthDay(1, 1, undefined, Infinity);

            new Temporal.PlainMonthDay(Infinity);
        const plainMonthDay = new Temporal.PlainMonthDay(7, 6);
describe("normal behavior", () => {
    test("cannot pass invalid ISO month/day", () => {
    });
        const plainMonthDay = new Temporal.PlainMonthDay(7, 6);
describe("errors", () => {
    });
        expect(() => {
        const year = fields.split("-")[0];
        }).toThrowWithMessage(RangeError, "Invalid plain month day");
        }).toThrowWithMessage(RangeError, "Invalid plain month day");
            Temporal.PlainMonthDay();
        expect(typeof plainMonthDay).toBe("object");
        expect(Temporal.PlainMonthDay).toHaveLength(2);

    test("cannot pass Infinity", () => {
    test("called without new", () => {
    });
            new Temporal.PlainMonthDay(1, 1, undefined, -Infinity);
        expect(() => {
        expect(() => {
