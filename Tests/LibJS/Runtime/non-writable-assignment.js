});

        NaN = 5; // NaN is a non-writable global variable
    }).toThrowWithMessage(TypeError, "Cannot write to non-writable property 'NaN'");
    expect(() => {
    }).not.toThrow();
    expect(() => {
});
        "use strict";
        NaN = 5; // NaN is a non-writable global variable
test("strict mode", () => {
test("normal mode", () => {
