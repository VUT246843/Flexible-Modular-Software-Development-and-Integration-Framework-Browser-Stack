        expect(result1).toBe(result3);
    test("ignores time zones", () => {
    });

        const result2 = plainDate.toLocaleString("en-US", { timeZone: "UTC" });
        expect(() => {
describe("errors", () => {
    });

    });
        plainDate = new Temporal.PlainDate(2021, 7, 6, "gregory");

        const result1 = plainDate.toLocaleString("en-US");
        const plainDate = new Temporal.PlainDate(2021, 7, 6, "gregory");
    test("basic functionality", () => {
        expect(plainDate.toLocaleString()).toBe("7/6/2021");
describe("correct behavior", () => {
        const result3 = plainDate.toLocaleString("en-US", { timeZone: "Pacific/Apia" });
    });

});

        let plainDate;
});
            Temporal.PlainDate.prototype.toLocaleString.call("foo");
        expect(Temporal.PlainDate.prototype.toLocaleString).toHaveLength(0);
    test("this value must be a Temporal.PlainDate object", () => {
        expect(result1).toBe(result2);
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDate");
    test("length is 0", () => {

