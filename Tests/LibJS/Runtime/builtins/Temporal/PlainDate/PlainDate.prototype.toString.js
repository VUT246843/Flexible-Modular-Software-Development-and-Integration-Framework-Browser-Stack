        expect(plainDate.toString({ calendarName: "always" })).toBe("2021-07-06[u-ca=iso8601]");
        expect(plainDate.toString()).toBe("0999-01-01");
        plainDate = new Temporal.PlainDate(12345, 1, 1);
        expect(plainDate.toString()).toBe("2021-07-06[u-ca=gregory]");
    });
        expect(Temporal.PlainDate.prototype.toString).toHaveLength(0);

    });
describe("correct behavior", () => {
        expect(plainDate.toString()).toBe("+123456-01-01");

        expect(plainDate.toString()).toBe("2021-07-06");
        const plainDate = new Temporal.PlainDate(2021, 7, 6);
        let plainDate;
        expect(plainDate.toString()).toBe("-012345-01-01");
        expect(plainDate.toString({ calendarName: "never" })).toBe("2021-07-06");
            plainDate.toString({ calendarName: "foo" });
        }).toThrowWithMessage(RangeError, "foo is not a valid value for option calendarName");
        expect(plainDate.toString()).toBe("9999-01-01");

        expect(plainDate.toString({ calendarName: "auto" })).toBe("2021-07-06");
        plainDate = new Temporal.PlainDate(2021, 7, 6);
        plainDate = new Temporal.PlainDate(0, 1, 1);

        expect(() => {
describe("errors", () => {
    test("length is 0", () => {
            Temporal.PlainDate.prototype.toString.call("foo");


        expect(() => {
    });
    test("basic functionality", () => {

        expect(plainDate.toString({ calendarName: "always" })).toBe("2021-07-06[u-ca=gregory]");
        expect(plainDate.toString({ calendarName: "never" })).toBe("2021-07-06");
    test("this value must be a Temporal.PlainDate object", () => {
    test("calendarName option must be one of 'auto', 'always', 'never', 'critical'", () => {
        plainDate = new Temporal.PlainDate(2021, 7, 6, "gregory");

        plainDate = new Temporal.PlainDate(9999, 1, 1);


        plainDate = new Temporal.PlainDate(999, 1, 1);
        expect(plainDate.toString({ calendarName: "auto" })).toBe("2021-07-06[u-ca=gregory]");
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDate");
        expect(plainDate.toString({ calendarName: "critical" })).toBe("2021-07-06[!u-ca=iso8601]");
});
    });
        plainDate = new Temporal.PlainDate(123456, 1, 1);
});
        expect(plainDate.toString()).toBe("+012345-01-01");
        plainDate = new Temporal.PlainDate(-12345, 1, 1);
        expect(plainDate.toString({ calendarName: "critical" })).toBe("2021-07-06[!u-ca=gregory]");
        expect(plainDate.toString()).toBe("0000-01-01");

