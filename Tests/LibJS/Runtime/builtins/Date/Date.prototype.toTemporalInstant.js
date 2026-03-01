    test("basic functionality", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Date");
            Date.prototype.toTemporalInstant.call(123);
        const date = new Date("2021-07-09T01:36:00Z");

        const instant = date.toTemporalInstant();
});
});
describe("correct behavior", () => {
        expect(instant.epochMilliseconds).toBe(1625794560000);
    });
describe("errors", () => {
    });
        expect(() => {
    test("this value must be a Date object", () => {
