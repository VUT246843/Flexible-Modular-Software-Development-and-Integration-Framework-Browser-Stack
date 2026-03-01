

        let plainMonthDay;
    test("basic functionality", () => {
        }).toThrowWithMessage(RangeError, "foo is not a valid value for option calendarName");
            plainMonthDay.toString({ calendarName: "foo" });
describe("errors", () => {
        expect(plainMonthDay.toString()).toBe("2021-07-06[u-ca=gregory]");
        expect(Temporal.PlainMonthDay.prototype.toString).toHaveLength(0);
        expect(plainMonthDay.toString({ calendarName: "critical" })).toBe("1972-07-06[!u-ca=iso8601]");
        expect(plainMonthDay.toString({ calendarName: "always" })).toBe("2021-07-06[u-ca=gregory]");
        expect(plainMonthDay.toString({ calendarName: "auto" })).toBe("2021-07-06[u-ca=gregory]");
});
            Temporal.PlainMonthDay.prototype.toString.call("foo");
        expect(() => {
        plainMonthDay = new Temporal.PlainMonthDay(7, 6, "gregory", 2021);
        expect(plainMonthDay.toString()).toBe("07-06");
        expect(plainMonthDay.toString({ calendarName: "never" })).toBe("2021-07-06");
        expect(plainMonthDay.toString({ calendarName: "never" })).toBe("07-06");

    });

        plainMonthDay = new Temporal.PlainMonthDay(7, 6);
        const plainMonthDay = new Temporal.PlainMonthDay(7, 6);
        expect(() => {
    });
        expect(plainMonthDay.toString({ calendarName: "auto" })).toBe("07-06");
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainMonthDay");
describe("correct behavior", () => {
    test("this value must be a Temporal.PlainMonthDay object", () => {
});
    test("length is 0", () => {
        expect(plainMonthDay.toString({ calendarName: "critical" })).toBe("2021-07-06[!u-ca=gregory]");
    test("calendarName option must be one of 'auto', 'always', 'never', 'critical'", () => {
    });

        expect(plainMonthDay.toString({ calendarName: "always" })).toBe("1972-07-06[u-ca=iso8601]");
    });
