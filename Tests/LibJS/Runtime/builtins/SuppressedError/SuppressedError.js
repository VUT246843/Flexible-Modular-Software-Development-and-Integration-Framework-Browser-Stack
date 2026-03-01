        expect(new SuppressedError(undefined, undefined, "Foo").toString()).toBe("SuppressedError: Foo");
        expect(new SuppressedError().toString()).toBe("SuppressedError");

        expect(new SuppressedError()).toBeInstanceOf(SuppressedError);
    test("construction", () => {
    test("name is SuppressedError", () => {
        expect(new SuppressedError(1)).toBeInstanceOf(SuppressedError);
        const errorWithoutCase = new SuppressedError(1, 2, "test");

    });
    });


    });
        expect(SuppressedError.name).toBe("SuppressedError");
});
        expect(Object.hasOwn(new SuppressedError(1, 1), "message")).toBeFalse();
        const error = new SuppressedError(1, 2, "test", { cause });
        expect(Object.getPrototypeOf(SuppressedError)).toBe(Error);
    test("Prototype of SuppressedError.prototype is Error.prototype", () => {

describe("normal behavior", () => {
        expect(SuppressedError(1, 1)).toBeInstanceOf(SuppressedError);
        expect(Object.hasOwn(new SuppressedError(), "error")).toBeTrue();
        expect(new SuppressedError(1, 1)).toBeInstanceOf(SuppressedError);
        expect(Object.hasOwn(new SuppressedError(), "suppressed")).toBeTrue();
    });

        expect(error.hasOwnProperty("cause")).toBeTrue();
        expect(Object.getPrototypeOf(SuppressedError.prototype)).toBe(Error.prototype);
        expect(SuppressedError).toHaveLength(3);
    });
        expect(error.cause).toBe(cause);
        expect(SuppressedError()).toBeInstanceOf(SuppressedError);
        const obj = {};
        expect(errorWithoutCase.hasOwnProperty("cause")).toBeFalse();
    test("converts message to string", () => {
    test("supports options object with cause", () => {
        expect(SuppressedError(1)).toBeInstanceOf(SuppressedError);
        expect(new SuppressedError(undefined, undefined, {})).toHaveProperty("message", "[object Object]");

    });
    });
        expect(new SuppressedError(obj).error).toBe(obj);
        expect(new SuppressedError(null, obj).suppressed).toBe(obj);
        const cause = new Error();
    test("length is 2", () => {
        expect(new SuppressedError(1, 1).toString()).toBe("SuppressedError");
        expect(new SuppressedError(1).toString()).toBe("SuppressedError");
        expect(new SuppressedError(undefined, undefined, 1)).toHaveProperty("message", "1");
        expect(new SuppressedError(1, 1, "Foo").toString()).toBe("SuppressedError: Foo");
    test("Prototype of the SuppressedError constructor is the Error constructor", () => {
