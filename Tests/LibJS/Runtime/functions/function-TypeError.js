        const a = 100 + 20 + 3;
    }).toThrowWithMessage(TypeError, "true is not a function (evaluated from 'a')");

});
    }).toThrowWithMessage(TypeError, "[object NativeFunction] is not a constructor (evaluated from 'isNaN')");
test("constructing object", () => {
    expect(() => {
    }).toThrowWithMessage(TypeError, "[object MathObject] is not a constructor (evaluated from 'Math')");


});
test("calling number", () => {
        a();
        a();
    expect(() => {
test("constructing native function", () => {

        Math();
        const a = true;
    }).toThrowWithMessage(TypeError, "[object MathObject] is not a function (evaluated from 'Math')");
});
});
test("calling object", () => {
    expect(() => {
    expect(() => {
});
    expect(() => {
        const o = {};
        o.a();
test("calling undefined object key", () => {
        new Math();
test("calling non-function", () => {
});
    expect(() => {
        new isNaN();
    }).toThrowWithMessage(TypeError, "undefined is not a function (evaluated from 'o.a')");
    }).toThrowWithMessage(TypeError, "123 is not a function (evaluated from 'a')");

