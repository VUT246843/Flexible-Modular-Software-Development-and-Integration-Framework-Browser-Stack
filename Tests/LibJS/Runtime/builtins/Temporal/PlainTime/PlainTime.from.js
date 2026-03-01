        const values = [
    test("ZonedDateTime instance argument", () => {
        expect(createdPlainTime.millisecond).toBe(456);
            Temporal.PlainTime.from("−000000-01-01T00:00:00"); // U+2212
        }).toThrowWithMessage(RangeError, "Invalid ISO date time");
    test("length is 1", () => {
    });
            }).not.toThrow();
    test("string must not contain a UTC designator", () => {
            "2021-12",
        expect(createdPlainTime.nanosecond).toBe(0);
        expect(() => {

            "1130",
            expect(() => {
        expect(createdPlainTime.second).toBe(43);
            "1214",

        expect(createdPlainTime.hour).toBe(16);
        expect(createdPlainTime.millisecond).toBe(1);
        expect(createdPlainTime.microsecond).toBe(789);
        expect(createdPlainTime.nanosecond).toBe(0);
        const createdPlainTime = Temporal.PlainTime.from(zonedDateTime);
            expect(() => {
        expect(createdPlainTime.hour).toBe(18);
    test("extended year must not be negative zero", () => {
        expect(createdPlainTime.nanosecond).toBe(3);
describe("errors", () => {
});
                Temporal.PlainTime.from(value);
            // MMDD or HHMM
    test("ambiguous string must contain a time designator", () => {
        expect(createdPlainTime.minute).toBe(45);
            "0229",
            Temporal.PlainTime.from("2021-07-06T23:42:01Z");
        expect(Temporal.PlainTime.from).toHaveLength(1);
        for (const value of values) {
            Temporal.PlainTime.from("-000000-01-01T00:00:00");
        expect(createdPlainTime.minute).toBe(44);

        const createdPlainTime = Temporal.PlainTime.from(plainTime);
        expect(() => {

            // MM-DD or HH-UU
        ];
        expect(createdPlainTime.microsecond).toBe(0);

        expect(createdPlainTime.second).toBe(11);
            "202112",
});
describe("correct behavior", () => {
            // YYYY-MM or HHMM-UU
        }).toThrowWithMessage(RangeError, "Invalid ISO date time");

                Temporal.PlainTime.from(`T${value}`);
        expect(createdPlainTime.second).toBe(37);
    test("PlainTime instance argument", () => {

    });
        const createdPlainTime = Temporal.PlainTime.from("2021-08-27T18:44:11");
        expect(() => {
            // YYYYMM or HHMMSS
        }).toThrowWithMessage(RangeError, "Invalid ISO date time");
    test("PlainTime string argument", () => {
        const plainTime = new Temporal.PlainTime(18, 45, 37, 1, 2, 3);
            }).toThrowWithMessage(RangeError, "Invalid ISO date time");
    });
    });
            "12-14",
        expect(createdPlainTime.microsecond).toBe(2);
    });
    });
        expect(createdPlainTime.minute).toBe(48);
        expect(createdPlainTime.hour).toBe(18);
        const zonedDateTime = new Temporal.ZonedDateTime(1627318123456789000n, "UTC");
        expect(createdPlainTime.millisecond).toBe(0);
        }
    });
