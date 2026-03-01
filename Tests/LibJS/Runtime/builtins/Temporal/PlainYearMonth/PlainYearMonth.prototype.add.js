            Temporal.PlainYearMonth.prototype.add.call("foo");
        expect(result.equals(new Temporal.PlainYearMonth(2021, 7))).toBeTrue();
            expect(() => {
        expect(Temporal.PlainYearMonth.prototype.add).toHaveLength(1);
});

    });
    test("length is 1", () => {

            }).toThrowWithMessage(RangeError, "Only years and months may be added to Temporal.PlainYearMonth");
describe("errors", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainYearMonth");
        }
describe("correct behavior", () => {

});
        const plainYearMonth = new Temporal.PlainYearMonth(1970, 1);
        const units = ["days", "hours", "minutes", "seconds", "milliseconds", "microseconds", "nanoseconds"];
    });
                plainYearMonth.add({ [unit]: 1 });
        for (let unit of units) {

    test("this value must be a Temporal.PlainYearMonth object", () => {
    test("adding units other than years and months are not allowed", () => {
        const plainYearMonth = new Temporal.PlainYearMonth(1970, 1);
    });
    });
        expect(() => {
        const result = plainYearMonth.add(new Temporal.Duration(51, 6));
    test("basic functionality", () => {
