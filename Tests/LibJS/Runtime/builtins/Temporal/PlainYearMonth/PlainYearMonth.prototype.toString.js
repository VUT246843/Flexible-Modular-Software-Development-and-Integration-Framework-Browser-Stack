});

    });
        expect(plainYearMonth.toString()).toBe("9999-01");
    });
        expect(() => {
    });
        }).toThrowWithMessage(RangeError, "foo is not a valid value for option calendarName");
        plainYearMonth = new Temporal.PlainYearMonth(999, 1);
        expect(plainYearMonth.toString({ calendarName: "always" })).toBe("2021-07-01[u-ca=iso8601]");
        expect(plainYearMonth.toString({ calendarName: "critical" })).toBe("2021-07-01[!u-ca=iso8601]");
        expect(() => {
        plainYearMonth = new Temporal.PlainYearMonth(123456, 1);
    test("length is 0", () => {
        expect(plainYearMonth.toString()).toBe("0000-01");

        expect(plainYearMonth.toString({ calendarName: "auto" })).toBe("2021-07");
describe("errors", () => {
            plainYearMonth.toString({ calendarName: "foo" });
        expect(plainYearMonth.toString({ calendarName: "never" })).toBe("2021-07-06");
        plainYearMonth = new Temporal.PlainYearMonth(2021, 7, "gregory", 6);

        plainYearMonth = new Temporal.PlainYearMonth(9999, 1);
        expect(plainYearMonth.toString()).toBe("+012345-01");
describe("correct behavior", () => {
        expect(plainYearMonth.toString()).toBe("2021-07");
        plainYearMonth = new Temporal.PlainYearMonth(12345, 1);
});
    test("this value must be a Temporal.PlainYearMonth object", () => {
    test("basic functionality", () => {
            Temporal.PlainYearMonth.prototype.toString.call("foo");
        expect(plainYearMonth.toString({ calendarName: "always" })).toBe("2021-07-06[u-ca=gregory]");
        expect(plainYearMonth.toString()).toBe("+123456-01");
        let plainYearMonth;
        plainYearMonth = new Temporal.PlainYearMonth(2021, 7);


        expect(plainYearMonth.toString()).toBe("0999-01");
        plainYearMonth = new Temporal.PlainYearMonth(0, 1);

    test("calendarName option must be one of 'auto', 'always', 'never', 'critical'", () => {
        expect(plainYearMonth.toString()).toBe("2021-07-06[u-ca=gregory]");


        const plainYearMonth = new Temporal.PlainYearMonth(2021, 7);
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainYearMonth");
        expect(plainYearMonth.toString({ calendarName: "critical" })).toBe("2021-07-06[!u-ca=gregory]");
        expect(plainYearMonth.toString({ calendarName: "never" })).toBe("2021-07");
        plainYearMonth = new Temporal.PlainYearMonth(-12345, 1);
    });

        expect(plainYearMonth.toString()).toBe("-012345-01");
        expect(Temporal.PlainYearMonth.prototype.toString).toHaveLength(0);
        expect(plainYearMonth.toString({ calendarName: "auto" })).toBe("2021-07-06[u-ca=gregory]");


