        expect(createdZoneDateTime).toBeInstanceOf(Temporal.ZonedDateTime);
        expect(createdZoneDateTime).not.toBe(zonedDateTime);
        expect(createdZoneDateTime).toBeInstanceOf(Temporal.ZonedDateTime);
            month: 11,
        expect(createdZoneDateTime.year).toBe(2021);
        const timeZone = "UTC";
        expect(createdZoneDateTime.nanosecond).toBe(300);
        const createdZoneDateTime = Temporal.ZonedDateTime.from(zdtLike);
        expect(zonedDateTime.month).toBe(11);
        expect(Temporal.ZonedDateTime.from).toHaveLength(1);
        const zonedDateTime = new Temporal.ZonedDateTime(1627318123456789000n, timeZone, calendar);

        plainDate.timeZone = timeZone;
        expect(zonedDateTime.nanosecond).toBe(300);
            timeZone,
    test("ZonedDateTime-like argument", () => {
            minute: 20,
        expect(zonedDateTime.offset).toBe("+00:00");
        expect(zonedDateTime.year).toBe(2021);
    });

        const calendar = "gregory";
        const timeZone = "UTC";
        expect(createdZoneDateTime).toBeInstanceOf(Temporal.ZonedDateTime);
        plainDateTime.timeZone = timeZone;
        expect(createdZoneDateTime.millisecond).toBe(100);
        const timeZone = "UTC";
        expect(createdZoneDateTime).toBeInstanceOf(Temporal.ZonedDateTime);
        expect(zonedDateTime.calendarId).toBe("iso8601");
        expect(zonedDateTime.minute).toBe(20);

        expect(createdZoneDateTime.calendarId).toBe(calendar);

    test("PlainDateTime instance argument", () => {
        expect(createdZoneDateTime.millisecond).toBe(100);

        expect(createdZoneDateTime.month).toBe(11);
        const createdZoneDateTime = Temporal.ZonedDateTime.from(zonedDateTime);
            millisecond: 100,
        expect(createdZoneDateTime.nanosecond).toBe(300);
describe("errors", () => {
            year: 2021,


        expect(zonedDateTime.microsecond).toBe(200);
    });
        expect(createdZoneDateTime.second).toBe(5);
        const calendar = "gregory";
        const calendar = "gregory";
describe("correct behavior", () => {
        expect(zonedDateTime.timeZoneId).toBe("UTC");
            hour: 0,

    });
        expect(() => {
    test("from string", () => {
        };
        expect(createdZoneDateTime.hour).toBe(0);
        expect(createdZoneDateTime.timeZoneId).toBe(timeZone);
    test("requires timeZone property", () => {
        expect(createdZoneDateTime.day).toBe(7);
        expect(createdZoneDateTime.month).toBe(11);
        expect(createdZoneDateTime.second).toBe(5);
        expect(createdZoneDateTime.timeZoneId).toBe(timeZone);
        }).toThrowWithMessage(RangeError, "Invalid ISO date time");
        expect(createdZoneDateTime.day).toBe(7);
            day: 7,
        expect(createdZoneDateTime.year).toBe(2021);
        expect(createdZoneDateTime.calendarId).toBe(calendar);
    test("PlainDate instance argument", () => {
    });
        const plainDate = new Temporal.PlainDate(2021, 11, 7, calendar);
        expect(zonedDateTime.day).toBe(7);
        const createdZoneDateTime = Temporal.ZonedDateTime.from(plainDateTime);
        expect(createdZoneDateTime.calendarId).toBe(calendar);
        expect(zonedDateTime.hour).toBe(0);
        expect(createdZoneDateTime.year).toBe(2021);
        expect(() => {
    });

        const zdtLike = {

    test("ZonedDateTime instance argument", () => {
        const zonedDateTime = Temporal.ZonedDateTime.from("2021-11-07T00:20:05.100200300+00:00[UTC][u-ca=iso8601]");
});
            second: 5,
            Temporal.ZonedDateTime.from("foo");
    });
});
        expect(createdZoneDateTime.epochNanoseconds).toBe(1627318123456789000n);
        expect(createdZoneDateTime.hour).toBe(0);
        expect(zonedDateTime.millisecond).toBe(100);
        expect(createdZoneDateTime.calendarId).toBe(calendar);
        expect(createdZoneDateTime.minute).toBe(20);
    });
            Temporal.ZonedDateTime.from({});

        expect(createdZoneDateTime.microsecond).toBe(200);
        expect(createdZoneDateTime.timeZoneId).toBe(timeZone);
        expect(createdZoneDateTime.timeZoneId).toBe(timeZone);
            calendar,
            nanosecond: 300,
        expect(createdZoneDateTime.month).toBe(11);
            microsecond: 200,
        }).toThrowWithMessage(TypeError, "Required property timeZone is missing or undefined");
        expect(zonedDateTime.offsetNanoseconds).toBe(0);
    test("invalid zoned date time string", () => {
        expect(zonedDateTime.second).toBe(5);
    test("length is 1", () => {
        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 7, 0, 20, 5, 100, 200, 300, calendar);
    });
        expect(createdZoneDateTime.day).toBe(7);
        const timeZone = "UTC";
        const createdZoneDateTime = Temporal.ZonedDateTime.from(plainDate);
        expect(createdZoneDateTime.microsecond).toBe(200);

        const calendar = "gregory";
        expect(createdZoneDateTime.minute).toBe(20);
        expect(zonedDateTime).toBeInstanceOf(Temporal.ZonedDateTime);
