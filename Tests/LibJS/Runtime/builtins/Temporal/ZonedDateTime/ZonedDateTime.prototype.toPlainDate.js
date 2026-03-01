    test("this value must be a Temporal.ZonedDateTime object", () => {
describe("errors", () => {
        const zonedDateTime = new Temporal.ZonedDateTime(1625614921000000000n, "UTC");
    test("basic functionality", () => {
        const plainDate = zonedDateTime.toPlainDate();
        expect(plainDate.day).toBe(6);
    });
        expect(() => {
    });
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.ZonedDateTime");
            Temporal.ZonedDateTime.prototype.toPlainDate.call("foo");
    });

        expect(plainDate.month).toBe(7);

describe("correct behavior", () => {
        expect(plainDate.year).toBe(2021);
        expect(Temporal.ZonedDateTime.prototype.toPlainDate).toHaveLength(0);
        expect(plainDate).toBeInstanceOf(Temporal.PlainDate);
    test("length is 0", () => {
});
});
