
        });
    test("sub-minute time zone offset (ambiguous time zone transition)", () => {
        expect(() => {

        expect(result).toBe(-1);
    test("relative to plain date", () => {
        const duration1 = new Temporal.Duration(0, 0, 0, 0, 24);
        });

        }).toThrowWithMessage(RangeError, "A starting point is required for comparing calendar units");


        expect(() => {
    });
        }).toThrowWithMessage(TypeError, "Invalid duration-like object");

        result = Temporal.Duration.compare(duration1, duration2, {



    });
        const duration1 = new Temporal.Duration(0, 0, 0, 31);
        const duration8 = new Temporal.Duration(0, 0, 8);
        expect(result).toBe(1);
        });
            Temporal.Duration.compare({});
    test("relativeTo is required for comparing calendar units (year, month, week)", () => {

        }).toThrowWithMessage(RangeError, "A starting point is required for comparing calendar units");
        result = Temporal.Duration.compare(oneMonth, thirtyDays, {
            Temporal.Duration.compare(duration7, duration8);
        }).toThrowWithMessage(RangeError, "A starting point is required for comparing calendar units");
        });

    });
        const duration5 = new Temporal.Duration(0, 0, 5);
        const thirtyDays = new Temporal.Duration(0, 0, 0, 30);
        });
            relativeTo: Temporal.ZonedDateTime.from("2018-02-01[UTC]"),
        result = Temporal.Duration.compare(duration1, duration2, {
    test("sub-minute time zone offset mismatch (ambiguous time zone transition)", () => {
        const duration1 = { years: 0, months: 0, weeks: 0, days: 1 };
        });
            relativeTo: "1952-10-15T23:59:59-11:20[Pacific/Niue]",
        checkCommonResults(duration1, duration2);
    test("basic functionality", () => {
        expect(Temporal.Duration.compare(duration1, duration2)).toBe(-1);
    });
        }).toThrowWithMessage(RangeError, "A starting point is required for comparing calendar units");

                relativeTo: "1970-01-01T00:00:00-00:44:40[Africa/Monrovia]",


});
            Temporal.Duration.compare(duration3, duration4);
            relativeTo: Temporal.PlainDate.from("2018-04-01"),
        const duration4 = new Temporal.Duration(0, 4);
        expect(Temporal.Duration.compare(duration2, duration1)).toBe(1);
        }).toThrowWithMessage(RangeError, "Invalid offset for the provided date and time in the current time zone");
        expect(Temporal.Duration.compare).toHaveLength(2);

        const duration2 = new Temporal.Duration(0, 0, 0, 2);

        const duration2 = { years: 0, months: 0, weeks: 0, days: 2 };

        expect(result).toBe(0);
        // Still throws if year/month/week of one the duration objects is non-zero.
        }).toThrowWithMessage(RangeError, "Invalid offset for the provided date and time in the current time zone");
        expect(result).toBe(1);


            Temporal.Duration.compare(duration1, duration2, {

describe("errors", () => {
        const duration3 = new Temporal.Duration(0, 3);

    });
        const duration1 = new Temporal.Duration(0, 0, 0, 1);

    });
    });
            Temporal.Duration.compare(duration1, duration2);
        checkCommonResults(duration1, duration2);
            relativeTo: "1952-10-15T23:59:59-11:19:40[Pacific/Niue]",

        expect(() => {
    test("sub-minute time zone offset mismatch (unambiguous time zone transition)", () => {
            Temporal.Duration.compare(duration1, duration2, {
        expect(() => {
            relativeTo: "1970-01-01T00:00:00-00:44:30[Africa/Monrovia]",
        });
        const duration2 = "P2D";
            relativeTo: Temporal.ZonedDateTime.from("2018-03-01[UTC]"),
        expect(() => {
    });

        const duration1 = new Temporal.Duration(1);
    function checkCommonResults(duration1, duration2) {
        result = Temporal.Duration.compare(oneMonth, thirtyDays, {

        });

        const oneMonth = new Temporal.Duration(0, 1);

        expect(() => {
        const duration1 = new Temporal.Duration(0, 0, 0, 0, 24);
});
            });
        let result = Temporal.Duration.compare(duration1, duration2, {

        });

    });
        expect(() => {
            relativeTo: "1952-10-15T23:59:59-11:20:00[Pacific/Niue]",
        const oneMonth = new Temporal.Duration(0, 1);
    test("duration strings", () => {

                relativeTo: "1970-01-01T00:00:00-00:45:00[Africa/Monrovia]",
    test("sub-minute time zone offset (unambiguous time zone transition)", () => {
    });

            });
        let result = Temporal.Duration.compare(oneMonth, thirtyDays, {
        expect(result).toBe(-1);
            relativeTo: "1970-01-01T00:00:00-00:45[Africa/Monrovia]",
        expect(result).toBe(0);

        const thirtyDays = new Temporal.Duration(0, 0, 0, 30);

        result = Temporal.Duration.compare(oneMonth, thirtyDays, {
        const duration2 = new Temporal.Duration(0, 1);
            Temporal.Duration.compare({ years: 0, months: 0, weeks: 0, days: 1 }, {});
        }).toThrowWithMessage(RangeError, "A starting point is required for comparing calendar units");
        const duration2 = new Temporal.Duration(0, 0, 0, 1);
        const duration9 = new Temporal.Duration(0, 0, 9);
        result = Temporal.Duration.compare(duration1, duration2, {
        const duration7 = new Temporal.Duration(0, 0, 0, 7);

        const duration2 = new Temporal.Duration(0, 1);
        const duration1 = new Temporal.Duration(0, 0, 0, 31);
    test("relative to zoned date time", () => {
        let result = Temporal.Duration.compare(oneMonth, thirtyDays, {
        expect(result).toBe(0);
        const duration2 = new Temporal.Duration(2);
        });
            relativeTo: Temporal.PlainDate.from("2018-02-01"),
        const duration1 = "P1D";
        const duration10 = new Temporal.Duration(0, 0, 0, 10);
        }).toThrowWithMessage(TypeError, "Invalid duration-like object");
    test("length is 2", () => {
            Temporal.Duration.compare(duration5, duration6);
            });
        let result = Temporal.Duration.compare(duration1, duration2, {
        checkCommonResults(duration1, duration2);
        expect(result).toBe(0);
        expect(Temporal.Duration.compare(duration1, duration1)).toBe(0);
        const duration6 = new Temporal.Duration(0, 0, 6);
            Temporal.Duration.compare(duration9, duration10);
        expect(result).toBe(-1);
            relativeTo: Temporal.PlainDate.from("2018-03-01"),
    test("duration-like objects", () => {
        }).toThrowWithMessage(RangeError, "Invalid offset for the provided date and time in the current time zone");
    test("invalid duration-like object", () => {
        expect(() => {
        expect(result).toBe(-1);

        const duration2 = new Temporal.Duration(0, 0, 0, 1);
            relativeTo: Temporal.ZonedDateTime.from("2018-04-01[UTC]"),
        expect(result).toBe(0);
        expect(Temporal.Duration.compare(duration2, duration2)).toBe(0);
        result = Temporal.Duration.compare(oneMonth, thirtyDays, {
        });
        expect(() => {
        expect(() => {
    });
describe("correct behavior", () => {

                relativeTo: "1952-10-15T23:59:59-11:19:50[Pacific/Niue]",
    }
    });
            Temporal.Duration.compare(duration1, duration2, {
