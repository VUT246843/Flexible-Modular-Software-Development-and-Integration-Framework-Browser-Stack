
describe("errors", () => {
            new Temporal.ZonedDateTime(1n, "UTC").withPlainTime({});
    });
            second: 24,

    });
        expect(withPlainTimeZonedDateTime.daysInYear).toBe(365);
        };
    });
        expect(withPlainTimeZonedDateTime.epochMilliseconds).toBe(1636064604200);
        expect(startOfDayZonedDateTime.nanosecond).toBe(withPlainTimeZonedDateTime.nanosecond);
        const withPlainTimeZonedDateTime = zonedDateTime.withPlainTime(plainTime);
        expect(startOfDayZonedDateTime.microsecond).toBe(withPlainTimeZonedDateTime.microsecond);
        expect(startOfDayZonedDateTime.epochNanoseconds).toBe(withPlainTimeZonedDateTime.epochNanoseconds);
        expect(withPlainTimeZonedDateTime.dayOfYear).toBe(308);
        expect(startOfDayZonedDateTime.year).toBe(withPlainTimeZonedDateTime.year);


    test("basic functionality", () => {
        }).toThrowWithMessage(TypeError, "Invalid time");
    });
    }
        expect(withPlainTimeZonedDateTime.month).toBe(11);
describe("correct behavior", () => {
        expect(startOfDayZonedDateTime.dayOfWeek).toBe(withPlainTimeZonedDateTime.dayOfWeek);
});

        const withPlainTimeZonedDateTime = zonedDateTime.withPlainTime();
        const withPlainTimeZonedDateTime = zonedDateTime.withPlainTime("22:23:24.200300400");
        expect(startOfDayZonedDateTime.daysInYear).toBe(withPlainTimeZonedDateTime.daysInYear);
        const plainTimeLike = {
        expect(startOfDayZonedDateTime.millisecond).toBe(withPlainTimeZonedDateTime.millisecond);
        expect(withPlainTimeZonedDateTime.hour).toBe(22);
        expect(withPlainTimeZonedDateTime.offset).toBe("+00:00");
        expect(startOfDayZonedDateTime.monthCode).toBe(withPlainTimeZonedDateTime.monthCode);
    test("passing no parameters is the equivalent of using startOfDay", () => {
        expect(startOfDayZonedDateTime.hoursInDay).toBe(withPlainTimeZonedDateTime.hoursInDay);
            millisecond: 200,
        expect(withPlainTimeZonedDateTime.monthsInYear).toBe(12);
        const plainTime = new Temporal.PlainTime(22, 23, 24, 200, 300, 400);
        expect(startOfDayZonedDateTime.epochMilliseconds).toBe(withPlainTimeZonedDateTime.epochMilliseconds);
        expect(withPlainTimeZonedDateTime.nanosecond).toBe(400);
        expect(withPlainTimeZonedDateTime.offsetNanoseconds).toBe(0);
        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 4, 21, 16, 56, 100, 200, 300);
    });
        checkCommonExpectedResults(withPlainTimeZonedDateTime);
        expect(startOfDayZonedDateTime.offsetNanoseconds).toBe(withPlainTimeZonedDateTime.offsetNanoseconds);
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");

        expect(startOfDayZonedDateTime.weekOfYear).toBe(withPlainTimeZonedDateTime.weekOfYear);
            nanosecond: 400,

    });
        expect(startOfDayZonedDateTime.day).toBe(withPlainTimeZonedDateTime.day);
    });
        expect(withPlainTimeZonedDateTime.minute).toBe(23);
        expect(withPlainTimeZonedDateTime.inLeapYear).toBeFalse();
        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 4, 21, 16, 56, 100, 200, 300);

        checkCommonExpectedResults(withPlainTimeZonedDateTime);
        expect(withPlainTimeZonedDateTime.year).toBe(2021);
        expect(startOfDayZonedDateTime.monthsInYear).toBe(withPlainTimeZonedDateTime.monthsInYear);
    test("invalid plain time-like object", () => {
        }).toThrowWithMessage(TypeError, "Invalid time");

            hour: 22,
        expect(startOfDayZonedDateTime.daysInWeek).toBe(withPlainTimeZonedDateTime.daysInWeek);
        expect(() => {
        expect(withPlainTimeZonedDateTime.daysInWeek).toBe(7);
    function checkCommonExpectedResults(withPlainTimeZonedDateTime) {
            minute: 23,

        const withPlainTimeZonedDateTime = zonedDateTime.withPlainTime(plainTimeLike);
    test("this value must be a Temporal.ZonedDateTime object", () => {
        expect(startOfDayZonedDateTime.inLeapYear).toBe(withPlainTimeZonedDateTime.inLeapYear);
        expect(withPlainTimeZonedDateTime.second).toBe(24);
    test("length is 0", () => {
    test("from plain time string", () => {
        expect(withPlainTimeZonedDateTime.millisecond).toBe(200);
        expect(startOfDayZonedDateTime.minute).toBe(withPlainTimeZonedDateTime.minute);
        expect(startOfDayZonedDateTime.offset).toBe(withPlainTimeZonedDateTime.offset);
            new Temporal.ZonedDateTime(1n, "UTC").withPlainTime({ foo: 1, bar: 2 });
        expect(withPlainTimeZonedDateTime.monthCode).toBe("M11");
        const zonedDateTime = plainDateTime.toZonedDateTime("UTC");
        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 4, 21, 16, 56, 100, 200, 300);
            microsecond: 300,

        expect(startOfDayZonedDateTime.second).toBe(withPlainTimeZonedDateTime.second);
            Temporal.ZonedDateTime.prototype.withPlainTime.call("foo");
        const zonedDateTime = plainDateTime.toZonedDateTime("UTC");
        const zonedDateTime = plainDateTime.toZonedDateTime("UTC");
        expect(() => {
        expect(withPlainTimeZonedDateTime.hoursInDay).toBe(24);
        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 4, 21, 16, 56, 100, 200, 300);
        expect(withPlainTimeZonedDateTime.day).toBe(4);
    test("plain time-like object", () => {
});
        expect(startOfDayZonedDateTime.hour).toBe(withPlainTimeZonedDateTime.hour);
        expect(() => {
        expect(Temporal.ZonedDateTime.prototype.withPlainTime).toHaveLength(0);

        const zonedDateTime = plainDateTime.toZonedDateTime("UTC");
        expect(withPlainTimeZonedDateTime.weekOfYear).toBe(44);
        checkCommonExpectedResults(withPlainTimeZonedDateTime);
        expect(withPlainTimeZonedDateTime.dayOfWeek).toBe(4);
        expect(startOfDayZonedDateTime.dayOfYear).toBe(withPlainTimeZonedDateTime.dayOfYear);
        expect(withPlainTimeZonedDateTime.epochNanoseconds).toBe(1636064604200300400n);
        const startOfDayZonedDateTime = zonedDateTime.startOfDay();
        expect(startOfDayZonedDateTime.month).toBe(withPlainTimeZonedDateTime.month);
        expect(withPlainTimeZonedDateTime.microsecond).toBe(300);
