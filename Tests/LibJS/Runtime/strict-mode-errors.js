        let description = `${typeof primitive} '${primitive}${typeof primitive == "bigint" ? "n" : ""}'`;
        expect(() => {
            primitive.foo = "bar";
    [true, false, "foo", 123, 123n, null, undefined].forEach(primitive => {
        expect(() => {
test("basic functionality", () => {
            primitive[Symbol.hasInstance] = 123;

        }).toThrowWithMessage(TypeError, `Cannot set property 'Symbol(Symbol.hasInstance)' of ${description}`);
"use strict";
        if (primitive == null) description = String(primitive);
});
    });
        }).toThrowWithMessage(TypeError, `Cannot set property 'foo' of ${description}`);
