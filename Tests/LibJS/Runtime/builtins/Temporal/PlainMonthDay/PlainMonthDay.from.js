    test("from date time string", () => {
        expect(plainMonthDay.monthCode).toBe("M07");
    test("can only use iso8601 calendar with month day strings", () => {
        }).toThrowWithMessage(RangeError, "Invalid calendar identifier 'iso8602'");

        expect(() => {
    });
    test("compares calendar name in month day string in lowercase", () => {
        expect(plainMonthDay.monthCode).toBe("M07");
        } catch (e) {
describe("errors", () => {
        expect(plainMonthDay.day).toBe(6);
            "02-10[u-ca=isO8601]",

            Temporal.PlainMonthDay.from({ month: 1 });
        }).toThrowWithMessage(RangeError, "Invalid calendar identifier 'ladybird'");
            expect(() => {
            "02-10[u-ca=IsO8601]",
            "02-10[u-ca=iSO8601]",

            Temporal.PlainMonthDay.from("-000000-01-01");
            "02-10[u-ca=Iso8601]",
        expect(plainMonthDay.day).toBe(6);
    });
            month: 7,
    test("invalid month day string", () => {
            Temporal.PlainMonthDay.from({ day: 1 });
            day: 6,
    test("from month day string", () => {
            Temporal.PlainMonthDay.from("02-10[u-ca=iso8602]");
        // NOTE: This will still throw, but only because "ladybird" is not a recognised calendar, not because of the string format restriction.
        const plainMonthDay = Temporal.PlainMonthDay.from("--07-06");
        }
    });
        expect(() => {
            }).not.toThrowWithMessage(RangeError, "MM-DD string format can only be used with the iso8601 calendar");
            expect(e.message).toBe("Invalid calendar identifier 'ladybird'");
    });
        expect(() => {
    test("length is 1", () => {
    test("missing fields", () => {
        expect(() => {
    });
        for (const value of values) {
    test("fields object argument", () => {
        }
        const plainMonthDay = Temporal.PlainMonthDay.from(object);
            "02-10[u-ca=iSo8601]",
        expect(() => {
                Temporal.PlainMonthDay.from(value);
    });
        const plainMonthDay = Temporal.PlainMonthDay.from("2021-07-06T23:42:01");
    });
        }).toThrowWithMessage(TypeError, "Required property day is missing or undefined");
        const values = [
        }).toThrowWithMessage(TypeError, "Required property day is missing or undefined");
        expect(Temporal.PlainMonthDay.from).toHaveLength(1);
        }).toThrowWithMessage(RangeError, "Invalid ISO date time");
            "02-10[u-ca=ISo8601]",
    });
        }).toThrowWithMessage(RangeError, "Invalid ISO date time");
            "02-10[u-ca=iso8601]",
            Temporal.PlainMonthDay.from("02-10[u-ca=ladybird]");

});
            "02-10[u-ca=ISO8601]",
        expect(() => {
            Temporal.PlainMonthDay.from("2023-02-10T22:56[u-ca=ladybird]");
            expect(e).toBeInstanceOf(RangeError);
    test("extended year must not be negative zero", () => {
            Temporal.PlainMonthDay.from("foo");
            expect(e.message).not.toBe("MM-DD string format can only be used with the iso8601 calendar");
});
            Temporal.PlainMonthDay.from({});
    test("doesn't throw non-iso8601 calendar error when using a superset format string such as DateTime", () => {
        }).toThrowWithMessage(RangeError, "Invalid ISO date time");
        };



    test("string must not contain a UTC designator", () => {

            Temporal.PlainMonthDay.from("2021-07-06T23:42:01Z");


describe("correct behavior", () => {
        const object = {
        ];
        }).toThrowWithMessage(TypeError, "Required property month is missing or undefined");
        expect(() => {
    });
        expect(plainMonthDay.day).toBe(6);

        expect(plainMonthDay.monthCode).toBe("M07");
    });

        expect(() => {
        try {
    });
