        }).toThrowWithMessage(TypeError, "Cannot convert Temporal.Instant to a primitive value");
    });
    test("throws TypeError", () => {
        expect(() => {
describe("errors", () => {
            new Temporal.Instant(0n).valueOf();
});
