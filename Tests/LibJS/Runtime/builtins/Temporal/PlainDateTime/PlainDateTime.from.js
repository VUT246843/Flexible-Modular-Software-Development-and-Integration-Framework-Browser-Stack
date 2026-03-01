        const plainDateTime = Temporal.PlainDateTime.from(zonedDateTime);
        for (const [object, error] of values) {
                {
            month: 1,
                    year: 0,
        expect(plainDateTime.hour).toBe(23);
});
            second: 60,
        expect(plainDateTime.day).toBe(6);
            }).toThrowWithMessage(RangeError, error);
            microsecond: 0,
        expect(plainDateTime.minute).toBe(42);
            [{ year: 0, month: 13, day: 1 }, "Invalid ISO date"],
            hour: 23,
            [
            [{ year: 0, month: 1, day: 32 }, "Invalid ISO date"],
        expect(plainDateTime.second).toBe(1);
        expect(plainDateTime.year).toBe(2021);
            year: 0,
        expect(() => {
        expect(plainDateTime.hour).toBe(0);
        expect(plainDateTime.year).toBe(0);
            Temporal.PlainDateTime.from("−000000-01-01"); // U+2212
        const zonedDateTime = new Temporal.ZonedDateTime(1625614921000000000n, "UTC");

        expect(Temporal.PlainDateTime.from).toHaveLength(1);
            microsecond: 1000,
                    millisecond: 0,
                    microsecond: 1000,
            Temporal.PlainDateTime.from({ month: 1, day: 1 });
    });
        expect(plainDateTime.month).toBe(1);

        expect(plainDateTime.microsecond).toBe(0);
            Temporal.PlainDateTime.from("-000000-01-01");
            day: 1,
                    hour: 0,
    test("missing fields", () => {
            hour: 24,
            month: 7,
    test("PlainDateTime string argument", () => {
        const object = {
            expect(() => {
        };
    });
        }).toThrowWithMessage(TypeError, "Required property month is missing or undefined");
        const plainDateTime = Temporal.PlainDateTime.from(plainDate);
                    month: 1,
    test("extended year must not be negative zero", () => {
            nanosecond: 0,
    });

                    month: 1,
        expect(plainDateTime.year).toBe(2021);
        const plainDateTime = Temporal.PlainDateTime.from("2021-07-06T23:42:01");
        }).toThrowWithMessage(RangeError, "Invalid ISO date time");
        };
        expect(plainDateTime.hour).toBe(23);
        expect(plainDateTime.nanosecond).toBe(0);
    });
            nanosecond: 1000,
                    day: 1,
        expect(plainDateTime.millisecond).toBe(0);
                    year: 0,
        }).toThrowWithMessage(TypeError, "Required property year is missing or undefined");
        expect(plainDateTime.hour).toBe(18);
                    hour: 0,
        const plainDateTime = Temporal.PlainDateTime.from(plainDateTime_);
        }).toThrowWithMessage(TypeError, "Required property day is missing or undefined");
        expect(plainDateTime.microsecond).toBe(0);
        expect(plainDateTime.microsecond).toBe(0);
            millisecond: 1000,
    test("ZonedDateTime instance argument", () => {

        }).toThrowWithMessage(RangeError, "Invalid ISO date time");
                    minute: 0,
        expect(plainDateTime.second).toBe(59);

        expect(plainDateTime.minute).toBe(14);

        expect(plainDateTime.nanosecond).toBe(999);
        expect(plainDateTime.nanosecond).toBe(0);
        expect(plainDateTime.second).toBe(1);
        expect(plainDateTime.month).toBe(7);
            year: 2021,
describe("correct behavior", () => {
            [{ year: 0, month: 1, day: 1, hour: 24 }, "Invalid plain time"],
        const plainDateTime = Temporal.PlainDateTime.from(object, { overflow: "constrain" });
        expect(plainDateTime.day).toBe(6);
            minute: 60,
                Temporal.PlainDateTime.from(object, { overflow: "reject" });
        const object = {
            second: 1,
        expect(plainDateTime.microsecond).toBe(999);
                    nanosecond: 1000,
            [{ year: 0, month: 1, day: 1, hour: 0, minute: 0, second: 0, millisecond: 1000 }, "Invalid plain time"],
    test("length is 1", () => {
        expect(plainDateTime.month).toBe(7);
    test("PlainDate instance argument", () => {
            day: 6,
        expect(plainDateTime.day).toBe(6);
        expect(plainDateTime.millisecond).toBe(999);
        expect(plainDateTime.millisecond).toBe(0);
    });
        }
        expect(plainDateTime.day).toBe(1);
        expect(plainDateTime.day).toBe(6);
        expect(() => {
        expect(plainDateTime.minute).toBe(59);
        const plainDateTime_ = new Temporal.PlainDateTime(2021, 7, 6, 18, 14, 47);
                    second: 0,
            [
                },
    test("PlainDateTime instance argument", () => {
        expect(plainDateTime.minute).toBe(42);
        expect(plainDateTime.year).toBe(2021);
    });
                    day: 1,
        expect(() => {
        const plainDate = new Temporal.PlainDate(2021, 7, 6);
            Temporal.PlainDateTime.from({ year: 0, month: 1 });
        }).toThrowWithMessage(RangeError, "Invalid ISO date time");
            Temporal.PlainDateTime.from("2021-07-06T23:42:01Z");
    test("with 'reject' overflow option", () => {
                    microsecond: 0,
                    minute: 0,
        expect(plainDateTime.microsecond).toBe(0);
            Temporal.PlainDateTime.from({ year: 0, day: 1 });
        expect(plainDateTime.month).toBe(7);
    });
        expect(plainDateTime.nanosecond).toBe(0);
    test("string must not contain a UTC designator", () => {
        expect(plainDateTime.month).toBe(7);
        expect(plainDateTime.microsecond).toBe(0);
        expect(plainDateTime.year).toBe(2021);
            ],

        expect(plainDateTime.minute).toBe(0);

        expect(plainDateTime.second).toBe(47);
        expect(plainDateTime).not.toBe(plainDateTime_);

            millisecond: 0,
        expect(plainDateTime.nanosecond).toBe(0);
                "Invalid plain time",
        expect(plainDateTime.month).toBe(7);
        ];
        const values = [
        expect(plainDateTime.second).toBe(1);
        expect(() => {
    });
                },
    });
        expect(plainDateTime.second).toBe(0);
                {
        expect(() => {
            [{ year: 0, month: 1, day: 1, hour: 0, minute: 60 }, "Invalid plain time"],
            minute: 42,
});
        expect(plainDateTime.millisecond).toBe(0);
    });
            [{ year: 0, month: 1, day: 1, hour: 0, minute: 0, second: 60 }, "Invalid plain time"],
    });
                "Invalid plain time",
        const plainDateTime = Temporal.PlainDateTime.from(object);
            [{ year: 1234567, month: 1, day: 1 }, "Invalid ISO date"],
        expect(plainDateTime.year).toBe(2021);
        expect(plainDateTime.nanosecond).toBe(0);
        expect(() => {
                    second: 0,
        expect(plainDateTime.hour).toBe(23);
            ],
describe("errors", () => {
    test("with 'constrain' overflow option", () => {
        expect(plainDateTime.hour).toBe(23);
    test("fields object argument", () => {
        expect(plainDateTime.day).toBe(6);
        expect(plainDateTime.minute).toBe(42);
                    millisecond: 0,
        expect(plainDateTime.millisecond).toBe(0);
        expect(plainDateTime.millisecond).toBe(0);

