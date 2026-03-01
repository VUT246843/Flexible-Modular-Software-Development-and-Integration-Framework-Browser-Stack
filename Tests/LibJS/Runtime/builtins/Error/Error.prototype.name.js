        expect(RangeError.prototype.name).toBe("RangeError");
        expect(error.hasOwnProperty("name")).toBeFalse();
        expect(SyntaxError.prototype.name).toBe("SyntaxError");
        Error.prototype.name = "Foo";
    test("Error gets name via prototype", () => {
        const error = new Error();
describe("normal behavior", () => {
        expect(error.name).toBe("Foo");
        expect(Error.prototype.name).toBe("Error");
        expect(ReferenceError.prototype.name).toBe("ReferenceError");
});
    });
    });
        expect(error.name).toBe("Error");

        expect(EvalError.prototype.name).toBe("EvalError");
    test("initial name value is type name", () => {
        expect(TypeError.prototype.name).toBe("TypeError");
