        expect(() => {
            "2023-02[u-ca=isO8601]",
        expect(plainYearMonth.monthCode).toBe("M07");
        }).toThrowWithMessage(RangeError, "Invalid ISO date time");
        const plainYearMonth = Temporal.PlainYearMonth.from(plainYearMonth_);
    test("length is 1", () => {
        };
        expect(plainYearMonth.daysInMonth).toBe(31);
    });
        }).toThrowWithMessage(RangeError, "Invalid ISO date time");
    });
            "2023-02[u-ca=iSO8601]",
    test("compares calendar name in year month string in lowercase", () => {
        expect(() => {
        expect(plainYearMonth.inLeapYear).toBeFalse();
    test("from date time string", () => {
    test("can only use iso8601 calendar with year month strings", () => {
        expect(plainYearMonth.month).toBe(7);
            "2023-02[u-ca=iso8601]",
});
        }).toThrowWithMessage(RangeError, "Invalid ISO date time");
        for (const value of values) {


        expect(() => {
        // NOTE: This will still throw, but only because "ladybird" is not a recognised calendar, not because of the string format restriction.
        expect(plainYearMonth.monthsInYear).toBe(12);
        expect(plainYearMonth.daysInYear).toBe(365);
        expect(plainYearMonth.year).toBe(2021);

            }).not.toThrowWithMessage(RangeError, "YYYY-MM string format can only be used with the iso8601 calendar");
        expect(plainYearMonth.year).toBe(2021);
    });

    test("invalid year month string", () => {

        try {
            Temporal.PlainYearMonth.from("2021-07-06T23:42:01Z");
            expect(() => {
        expect(plainYearMonth.monthCode).toBe("M07");
            "2023-02[u-ca=Iso8601]",
        expect(() => {
        expect(plainYearMonth.inLeapYear).toBeFalse();

        expect(plainYearMonth.monthsInYear).toBe(12);
    test("from year month string", () => {
            expect(e.message).toBe("Invalid calendar identifier 'ladybird'");

            expect(e.message).not.toBe("MM-DD string format can only be used with the iso8601 calendar");
        }).toThrowWithMessage(TypeError, "Required property month is missing or undefined");
describe("correct behavior", () => {
        expect(() => {
    });
        expect(plainYearMonth.month).toBe(7);
        }).toThrowWithMessage(RangeError, "Invalid calendar identifier 'iso8602'");

        expect(Temporal.PlainYearMonth.from).toHaveLength(1);
    });
        const object = {
        const plainYearMonth = Temporal.PlainYearMonth.from("2021-07");
        }
        expect(plainYearMonth.daysInYear).toBe(365);
        expect(plainYearMonth.monthsInYear).toBe(12);
        expect(plainYearMonth.month).toBe(7);
});
        expect(plainYearMonth.monthCode).toBe("M07");
            Temporal.PlainYearMonth.from({ month: 1 });

    test("doesn't throw non-iso8601 calendar error when using a superset format string such as DateTime", () => {
        expect(() => {
        const plainYearMonth = Temporal.PlainYearMonth.from(object);
        }
    test("PlainYearMonth instance argument", () => {
    test("missing fields", () => {
    });
            Temporal.PlainYearMonth.from("−000000-01"); // U+2212
        expect(plainYearMonth.year).toBe(2021);
            Temporal.PlainYearMonth.from("foo");
            "2023-02[u-ca=IsO8601]",
            "2023-02[u-ca=ISO8601]",
        }).toThrowWithMessage(TypeError, "Required property year is missing or undefined");
    });
        }).toThrowWithMessage(RangeError, "Invalid calendar identifier 'ladybird'");
        const plainYearMonth = Temporal.PlainYearMonth.from("2021-07-06T23:42:01");
        expect(plainYearMonth.month).toBe(7);
    test("string must not contain a UTC designator", () => {
            Temporal.PlainYearMonth.from({});
    });
            expect(e).toBeInstanceOf(RangeError);

    test("extended year must not be negative zero", () => {
            Temporal.PlainYearMonth.from("2023-02[u-ca=iso8602]");
        expect(plainYearMonth.monthCode).toBe("M07");
        expect(() => {
        expect(() => {
            Temporal.PlainYearMonth.from("-000000-01");


        expect(plainYearMonth.inLeapYear).toBeFalse();
            "2023-02[u-ca=ISo8601]",
    });
describe("errors", () => {
        expect(plainYearMonth.daysInMonth).toBe(31);
        expect(plainYearMonth.daysInYear).toBe(365);
        } catch (e) {
                Temporal.PlainYearMonth.from(value);
            year: 2021,
        ];
    });
        expect(() => {
        expect(plainYearMonth.year).toBe(2021);
            "2023-02[u-ca=iSo8601]",
        }).toThrowWithMessage(TypeError, "Required property year is missing or undefined");
        expect(plainYearMonth.daysInMonth).toBe(31);
    });
            Temporal.PlainYearMonth.from("2023-02[u-ca=ladybird]");
        const plainYearMonth_ = new Temporal.PlainYearMonth(2021, 7);
        const values = [
        }).toThrowWithMessage(RangeError, "Invalid ISO date time");

            Temporal.PlainYearMonth.from({ year: 0 });
    });
            Temporal.PlainYearMonth.from("2023-02-10T22:57[u-ca=ladybird]");
    test("fields object argument", () => {
            month: 7,
