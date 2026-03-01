
        });
        expect(SyntaxError.name).toBe("SyntaxError");
            }
        expect(SyntaxError()).toBeInstanceOf(SyntaxError);
            expect(error.cause).toBe(cause);
        expect(EvalError()).toBeInstanceOf(EvalError);

        expect(new EvalError()).toBeInstanceOf(EvalError);
            } catch (e) {
                throw new Error("foo");
        const errors = [Error, EvalError, RangeError, ReferenceError, SyntaxError, TypeError];
});
    test("name matches constructor name", () => {
        expect(RangeError()).toBeInstanceOf(RangeError);
    test("length is 1", () => {
        expect(SyntaxError).toHaveLength(1);

        expect(new TypeError()).toBeInstanceOf(TypeError);
        expect(Error.name).toBe("Error");
        expect(error.cause.cause.cause).toBe(undefined);
        expect(error.message).toBe("baz");
        expect(ReferenceError).toHaveLength(1);
        } catch (e) {
                throw new Error("bar", { cause: e });
        expect(error.cause.message).toBe("bar");
        let error;
        expect(ReferenceError()).toBeInstanceOf(ReferenceError);
            expect(error.hasOwnProperty("cause")).toBeTrue();
        expect(EvalError.name).toBe("EvalError");
        expect(Error()).toBeInstanceOf(Error);
        }
        expect(EvalError).toHaveLength(1);
            const error = new T("test", { cause });
        expect(RangeError).toHaveLength(1);
        expect(Error).toHaveLength(1);
    });
        const cause = new Error();
        expect(ReferenceError.name).toBe("ReferenceError");
        expect(error.cause.cause.message).toBe("foo");
    });
    });
describe("normal behavior", () => {
        expect(new Error()).toBeInstanceOf(Error);
    test("supports options object with cause (chained)", () => {
        expect(TypeError).toHaveLength(1);

        expect(new SyntaxError()).toBeInstanceOf(SyntaxError);
    });
    test("basic functionality", () => {
    test("supports options object with cause", () => {
            try {
    });
        expect(new ReferenceError()).toBeInstanceOf(ReferenceError);
        expect(TypeError()).toBeInstanceOf(TypeError);
        try {
        expect(new RangeError()).toBeInstanceOf(RangeError);
        expect(RangeError.name).toBe("RangeError");
        expect(TypeError.name).toBe("TypeError");
            error = new Error("baz", { cause: e });
        errors.forEach(T => {
