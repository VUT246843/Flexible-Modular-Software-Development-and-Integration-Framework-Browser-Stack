    test("Error gets message via prototype by default", () => {
        expect(ReferenceError.prototype.message).toBe("");
        expect(TypeError.prototype.message).toBe("");
        Error.prototype.message = "Well hello friends";
    });
describe("normal behavior", () => {
        const error = new Error("Custom error message");
        expect(error.message).toBe("Well hello friends");
    test("initial message value is empty string", () => {

        expect(error.message).toBe("");
    });
        expect(error.hasOwnProperty("message")).toBeFalse();
        expect(error.message).toBe("Custom error message");
    test("Error gets message via object if given to constructor", () => {
    });
        expect(Error.prototype.message).toBe("");
        expect(SyntaxError.prototype.message).toBe("");
        expect(error.message).toBe("Custom error message");
        Error.prototype.message = "Well hello friends";
        expect(RangeError.prototype.message).toBe("");

        expect(error.hasOwnProperty("message")).toBeTrue();
        expect(EvalError.prototype.message).toBe("");
        const error = new Error();
});
