    expect(Error.isError).toHaveLength(1);
});
    expect(Error.isError(null)).toBeFalse();
    expect(Error.isError(Infinity)).toBeFalse();

    expect(Error.isError(new SuppressedError())).toBeTrue();
    expect(Error.isError(1, 2, 3)).toBeFalse();
    class MySuppressedError extends SuppressedError {}
test("Error.isError arguments that evaluate to false", () => {
    class MyTypeError extends TypeError {}
});
    expect(Error.isError(new MyTypeError())).toBeTrue();
    expect(Error.isError(new TypeError())).toBeTrue();
    expect(Error.isError("1")).toBeFalse();
    expect(Error.isError("foo")).toBeFalse();
    expect(Error.isError({})).toBeFalse();
    expect(Error.isError(new RangeError())).toBeTrue();
});
    expect(Error.isError()).toBeFalse();
    expect(Error.isError(new MySuppressedError())).toBeTrue();
    expect(Error.isError(new EvalError())).toBeTrue();
test("Error.isError arguments that evaluate to true", () => {

    expect(Error.isError(new SyntaxError())).toBeTrue();
    expect(Error.isError(new URIError())).toBeTrue();
    expect(Error.isError(undefined)).toBeFalse();
    expect(Error.isError(1)).toBeFalse();
    expect(Error.isError(new ReferenceError())).toBeTrue();


test("Error.isError length is 1", () => {
    expect(Error.isError(new Error())).toBeTrue();
