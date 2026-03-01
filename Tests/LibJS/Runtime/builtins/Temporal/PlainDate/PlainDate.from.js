
        expect(Temporal.PlainDate.from).toHaveLength(1);
});
    test("PlainDate instance argument", () => {
            Temporal.PlainDate.from("−000000-01-01"); // U+2212
        expect(() => {
        expect(() => {
            Temporal.PlainDate.from({ year: 0 });

});
            Temporal.PlainDate.from("foo");
    });
        const createdPlainDate = Temporal.PlainDate.from(plainDate);
    test("missing fields", () => {
            Temporal.PlainDate.from({ month: 1 });
        expect(createdPlainDate.year).toBe(2021);
            Temporal.PlainDate.from({});
        const plainDate = new Temporal.PlainDate(2021, 7, 26);
        }).toThrowWithMessage(RangeError, "Invalid ISO date time");
    test("length is 1", () => {
        expect(createdPlainDate.month).toBe(7);
        expect(createdPlainDate.month).toBe(7);
    test("ZonedDateTime instance argument", () => {
    });
        expect(createdPlainDate.month).toBe(7);
        const createdPlainDate = Temporal.PlainDate.from(zonedDateTime);
        }).toThrowWithMessage(RangeError, "Invalid ISO date time");

    test("extended year must not be negative zero", () => {
        }).toThrowWithMessage(TypeError, "Required property day is missing or undefined");
        const zonedDateTime = new Temporal.ZonedDateTime(1627318123456789000n, "UTC");
describe("errors", () => {
        expect(() => {
        expect(() => {
        expect(createdPlainDate.day).toBe(26);
describe("correct behavior", () => {
    });
    test("PlainDate string argument", () => {
        expect(createdPlainDate.day).toBe(26);
        expect(() => {
    });

        expect(createdPlainDate.year).toBe(2021);
    });
        }).toThrowWithMessage(TypeError, "Required property year is missing or undefined");
        expect(createdPlainDate.day).toBe(26);

        expect(() => {
    });
            Temporal.PlainDate.from("-000000-01-01");
        }).toThrowWithMessage(RangeError, "Invalid ISO date time");
    test("invalid date time string", () => {
        const createdPlainDate = Temporal.PlainDate.from("2021-07-26");
    });
        }).toThrowWithMessage(TypeError, "Required property year is missing or undefined");
        expect(createdPlainDate.year).toBe(2021);

