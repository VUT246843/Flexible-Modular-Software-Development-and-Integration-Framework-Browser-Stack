
});
        expect(() => {
describe("correct behavior", () => {
        expect(Temporal.Instant.prototype.toLocaleString).toHaveLength(0);
    });
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Instant");
    });
    test("basic functionality", () => {
        const instant = new Temporal.Instant(1625614921123456789n);
        expect(instant.toLocaleString([], { timeZone: "UTC" })).toBe("7/6/2021, 11:42:01 PM");
    test("this value must be a Temporal.Instant object", () => {

    });
            Temporal.Instant.prototype.toLocaleString.call("foo");
describe("errors", () => {
});
    test("length is 0", () => {
