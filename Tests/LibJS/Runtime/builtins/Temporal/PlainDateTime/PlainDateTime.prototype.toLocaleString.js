
        expect(Temporal.PlainDateTime.prototype.toLocaleString).toHaveLength(0);

        expect(() => {
            Temporal.PlainDateTime.prototype.toLocaleString.call("foo");
        expect(plainDateTime.toLocaleString()).toBe("11/3/2021, 1:33:05 AM");
    test("basic functionality", () => {
        const result2 = plainDateTime.toLocaleString("en-US", { timeZone: "UTC" });
        expect(result1).toBe(result3);

    });
describe("errors", () => {
    });
    });
});
});
    test("length is 0", () => {
        expect(result1).toBe(result2);
    test("this value must be a Temporal.PlainDateTime object", () => {
describe("correct behavior", () => {
        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 3, 1, 33, 5, 100, 200, 300, "gregory");
        const plainDateTime = new Temporal.PlainDateTime(2021, 11, 3, 1, 33, 5, 100, 200, 300, "gregory");
        const result3 = plainDateTime.toLocaleString("en-US", { timeZone: "Pacific/Apia" });
        const result1 = plainDateTime.toLocaleString("en-US");
    });
    test("ignores time zones", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDateTime");


