        plainMonthDay = new Temporal.PlainMonthDay(7, 6, "gregory", 2021);

        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainMonthDay");
describe("errors", () => {
        plainMonthDay = new Temporal.PlainMonthDay(7, 6);

        expect(() => {
});
        expect(plainMonthDay.toJSON()).toBe("07-06");
    });
    test("this value must be a Temporal.PlainMonthDay object", () => {


    test("length is 0", () => {
});
    });
            Temporal.PlainMonthDay.prototype.toJSON.call("foo");
describe("correct behavior", () => {
    test("basic functionality", () => {
        expect(plainMonthDay.toJSON()).toBe("2021-07-06[u-ca=gregory]");
        expect(Temporal.PlainMonthDay.prototype.toJSON).toHaveLength(0);
        let plainMonthDay;
    });
