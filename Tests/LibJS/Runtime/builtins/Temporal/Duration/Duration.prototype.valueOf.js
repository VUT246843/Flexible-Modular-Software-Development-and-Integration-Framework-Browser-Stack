    });
        expect(() => {
        }).toThrowWithMessage(TypeError, "Cannot convert Temporal.Duration to a primitive value");
});
describe("errors", () => {
            new Temporal.Duration().valueOf();
    test("throws TypeError", () => {
