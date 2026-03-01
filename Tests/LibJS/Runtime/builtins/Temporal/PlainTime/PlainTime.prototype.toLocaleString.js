    });
    test("this value must be a Temporal.PlainTime object", () => {
    test("length is 0", () => {

    test("ignores time zones", () => {

});
        expect(result1).toBe(result3);
    test("basic functionality", () => {
});

    });
            Temporal.PlainTime.prototype.toLocaleString.call("foo");
describe("correct behavior", () => {
        const result1 = plainTime.toLocaleString("en-US");
        const plainTime = new Temporal.PlainTime(18, 14, 47, 123, 456, 789);

        const result2 = plainTime.toLocaleString("en-US", { timeZone: "UTC" });
        expect(() => {
        expect(Temporal.PlainTime.prototype.toLocaleString).toHaveLength(0);
    });
        expect(plainTime.toLocaleString()).toBe("6:14:47 PM");
        expect(result1).toBe(result2);
        const plainTime = new Temporal.PlainTime(18, 14, 47, 123, 456, 789);
        const result3 = plainTime.toLocaleString("en-US", { timeZone: "Pacific/Apia" });

describe("errors", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainTime");
    });
