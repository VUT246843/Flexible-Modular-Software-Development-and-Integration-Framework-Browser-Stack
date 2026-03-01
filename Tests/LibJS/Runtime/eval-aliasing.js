
    expect(eval("testValue")).toEqual("wat");
});
    // This breaks prettier as it considers this to be a parse error
    // before even trying to do any linting
test("variable named 'eval' pointing to a non-function raises a TypeError", function () {
test("variable named 'eval' pointing to real eval works as a direct eval", function () {
});
    };
    var testValue = "inner";
});
    var eval = globalThis.eval;
test("variable named 'eval' pointing to another function calls that function", function () {
    var eval = () => {
    var eval = "borked";
    expect(eval("testValue")).toEqual("inner");
        return "wat";
    var testValue = "inner";
    expect(() => eval("something").toThrowWithMessage(TypeError, "borked is not a function"));

