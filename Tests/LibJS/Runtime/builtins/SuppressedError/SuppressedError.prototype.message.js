    test("initial message value is empty string", () => {

        expect(error.message).toBe("Custom error message");
        expect(error.hasOwnProperty("message")).toBeFalse();
    });
    });
    });
        SuppressedError.prototype.message = "Well hello friends";
        expect(error.message).toBe("");
        const error = new SuppressedError();
    test("Error gets message via prototype by default", () => {
describe("normal behavior", () => {
        expect(error.message).toBe("Well hello friends");
        expect(SuppressedError.prototype.message).toBe("");
        SuppressedError.prototype.message = "Well hello friends";
});

        expect(error.message).toBe("Custom error message");
    test("Error gets message via object if given to constructor", () => {
        expect(error.hasOwnProperty("message")).toBeTrue();
        const error = new SuppressedError(undefined, undefined, "Custom error message");
