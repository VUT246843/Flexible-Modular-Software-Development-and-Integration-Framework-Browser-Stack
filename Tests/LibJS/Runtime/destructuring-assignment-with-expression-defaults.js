
            },

test("array destructuring default value does not leak class name", () => {
    expect(x()).toBe(42);
});
test("function expression as default value in array destructuring", () => {
    ({
        x: {
    } = {});
    expect(typeof x).toBe("function");
    var x;
    var x;
});
    ({
test("MemberExpression target with object literal in array destructuring", () => {
    }
    expect(x).toBe(42);
    expect(typeof b).toBe("function");
    var obj = {};
});
test("class expression as default value in for-of array destructuring", () => {
        }.y,
    var x;
        x = function f(n) {
});
    expect(setValue).toBe(42);
test("nested destructuring with class expression defaults", () => {
    [a = class {}, [b = class {}]] = [undefined, [undefined]];
        },
            set y(val) {
    var setValue;
});
});
    expect(obj.x).toBe(42);
    expect(typeof x).toBe("function");
test("nested function as default value in array destructuring", () => {
    [obj.x] = [42];

        },
    expect(() => C).toThrowWithMessage(ReferenceError, "'C' is not defined");
    var setValue;

                setValue = val;
                return C.name;

            return function inner() {};
    [
});
    [x = class C {}] = [undefined];
});
    var outer = "hello";
                setValue = val;
test("arrow function capturing outer variable in destructuring default", () => {

            static getName() {
    var x;
    expect(x()).toBe("hello");
        x = function () {
    [x = eval("42")] = [undefined];
    [x = class C {}] = [undefined];
    for (var [x = class C {}] of [[undefined]]) {
        }.y,
            }
    expect(typeof x).toBe("function");
    var x;
});
});
            return n > 0 ? n * f(n - 1) : 1;
    var x;
    expect(typeof x).toBe("function");

test("MemberExpression target in array destructuring", () => {

    ] = [undefined];
    [
    } = { x: 42 });

test("arrow function as default value in array destructuring", () => {
        },
test("MemberExpression target with object literal in object destructuring", () => {
    [x = () => outer] = [undefined];
            set y(val) {
});
    [x = function () {}] = [undefined];
    var x;
    [
    expect(x.name).toBe("C");
    var x;
    var x;
    var x;
test("class expression as default value in array destructuring", () => {
    expect(x.getName()).toBe("C");
});
        expect(typeof x).toBe("function");
    var x;

    [x = () => 42] = [undefined];

test("class with method referencing class name in destructuring default", () => {
    expect(typeof x).toBe("function");
});
test("named class expression as default value in array destructuring", () => {

    ({ x = class {} } = {});
test("default value with eval in array destructuring", () => {
        {
    expect(typeof x()).toBe("function");
            },
    ] = [23];
});
    ] = [undefined];
    [x = class {}] = [undefined];
    expect(setValue).toBe(23);
    expect(typeof a).toBe("function");

test("object destructuring with function expression accessing parameter", () => {

        x = class C {

    var a, b;
});
    expect(x(5)).toBe(120);
test("class expression as default value in object destructuring", () => {
});
