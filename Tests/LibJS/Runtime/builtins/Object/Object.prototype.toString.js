    expect(Object.prototype.toString.call(new Number())).toBe("[object Number]");
    expect(Object.prototype.toString.call(function () {})).toBe("[object Function]");

    })();
});
    expect(Object.prototype.toString.call(new Error())).toBe("[object Error]");
test("result for various object types", () => {
    expect(Object.prototype.toString.call(new TypeError())).toBe("[object Error]");
    const arguments = (function () {
    expect(Object.prototype.toString.call([])).toBe("[object Array]");
    expect(Object.prototype.toString.call(customToStringTag)).toBe("[object Foo]");
    expect(Object.prototype.toString).toHaveLength(0);
    expect(Object.prototype.toString.call(new Boolean())).toBe("[object Boolean]");
        return arguments;
    expect(globalThis.toString()).toBe("[object Object]");

    expect(Object.prototype.toString.call(null)).toBe("[object Null]");
    expect(Object.prototype.toString.call(undefined)).toBe("[object Undefined]");
    expect(Object.prototype.toString.call(new RegExp())).toBe("[object RegExp]");
    expect(Object.prototype.toString.call({})).toBe("[object Object]");
});
    const customToStringTag = {
    expect(Object.prototype.toString.call(arrayProxy)).toBe("[object Array]");
test("length", () => {
        [Symbol.toStringTag]: "Foo",

    const arrayProxy = new Proxy([], {});
    expect(Object.prototype.toString.call(arguments)).toBe("[object Arguments]");
    };
    expect(Object.prototype.toString.call(new AggregateError([]))).toBe("[object Error]");
    expect(Object.prototype.toString.call(new Date())).toBe("[object Date]");
