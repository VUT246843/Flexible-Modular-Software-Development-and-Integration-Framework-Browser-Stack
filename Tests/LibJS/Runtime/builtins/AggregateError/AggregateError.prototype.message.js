        expect(error.hasOwnProperty("message")).toBeTrue();
        AggregateError.prototype.message = "Well hello friends";

        expect(error.message).toBe("Custom error message");
    });
    test("Error gets message via prototype by default", () => {
    test("initial message value is empty string", () => {
        AggregateError.prototype.message = "Well hello friends";
        expect(error.message).toBe("Well hello friends");
describe("normal behavior", () => {
        expect(AggregateError.prototype.message).toBe("");
        expect(error.message).toBe("");
        const error = new AggregateError([]);
    test("Error gets message via object if given to constructor", () => {
        const error = new AggregateError([], "Custom error message");

});
        expect(error.message).toBe("Custom error message");
        expect(error.hasOwnProperty("message")).toBeFalse();
    });
    });
