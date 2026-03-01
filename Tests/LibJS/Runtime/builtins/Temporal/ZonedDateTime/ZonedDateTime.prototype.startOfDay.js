        expect(() => {
        expect(startOfDayZonedDateTime.epochNanoseconds).toBe(1635897600000000000n);
        expect(startOfDayZonedDateTime.month).toBe(11);
        expect(startOfDayZonedDateTime.nanosecond).toBe(0);
        expect(startOfDayZonedDateTime.hour).toBe(0);
        expect(startOfDayZonedDateTime.weekOfYear).toBe(44);
        expect(startOfDayZonedDateTime.offset).toBe("+00:00");
describe("errors", () => {
        expect(startOfDayZonedDateTime.epochMilliseconds).toBe(1635897600000);
        expect(startOfDayZonedDateTime.day).toBe(3);

        expect(startOfDayZonedDateTime.hoursInDay).toBe(24);
        expect(Temporal.ZonedDateTime.prototype.startOfDay).toHaveLength(0);
        expect(startOfDayZonedDateTime.inLeapYear).toBeFalse();
    test("basic functionality", () => {
    test("length is 0", () => {
        expect(startOfDayZonedDateTime.daysInWeek).toBe(7);
        expect(startOfDayZonedDateTime.minute).toBe(0);
describe("correct behavior", () => {
        const zonedDateTime = plainDateTime.toZonedDateTime("UTC");
    });

        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 3, 20, 9, 45, 100, 200, 300);
        expect(startOfDayZonedDateTime.monthsInYear).toBe(12);
});
        expect(startOfDayZonedDateTime.daysInYear).toBe(365);
        expect(startOfDayZonedDateTime.microsecond).toBe(0);
    test("this value must be a Temporal.ZonedDateTime object", () => {
        expect(startOfDayZonedDateTime.year).toBe(2021);
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
        expect(startOfDayZonedDateTime.dayOfWeek).toBe(3);
        expect(startOfDayZonedDateTime.offsetNanoseconds).toBe(0);
});
        expect(startOfDayZonedDateTime.monthCode).toBe("M11");
            Temporal.ZonedDateTime.prototype.startOfDay.call("foo");
    });
    });
        expect(startOfDayZonedDateTime.dayOfYear).toBe(307);

        expect(startOfDayZonedDateTime.millisecond).toBe(0);
        expect(startOfDayZonedDateTime.second).toBe(0);
        const startOfDayZonedDateTime = zonedDateTime.startOfDay();
