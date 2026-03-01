test("parameter with an object default value", () => {

    expect(arrowFunc(true)).toBe(2);
});
    expect(func()).toBeNaN();

        func(function () {
test("parameter with a function default value", () => {
    const arrowFunc = (a = 6) => typeof a;
    }
        })
    expect(arrowFunc()).toBeNaN();
    expect(func(4, 5)).toBe(9);
});
    expect(func({ foo: "baz" })).toBe("baz");
            return 5;
        arrowFunc(function () {
    }
test("default parameter references a previous parameter", () => {

    const arrowFunc = (a = { foo: "bar" }) => a.foo;
    const arrowFunc = (a, b = a) => a + b;
test("variable is initialized to the value of the parameter if one with the same name exists", () => {
    expect(func(4, 5)).toBe(9);
    }
    expect(arrowFunc(null)).toBe("object");
    expect(func()).toBe("number");
    const arrowFunc = (
    ) => a();
        })

        return a;
    expect(

    expect(func(false)).toBe("boolean");

    function func(a = 6) {
    }
});

    expect(arrowFunc(() => 10)).toBe(10);
        return a + b;
    const arrowFunc = (a = () => 5) => a();
    expect(arrowFunc(4, 5)).toBe(9);
    expect(arrowFunc(4, 5)).toBe(9);
    expect(func({})).toBe("object");
    const arrowFunc = (a = 5, b) => a + b;
        arrowFunc(function () {


    expect(arrowFunc()).toBe(5);
    ).toBe(10);

    function func(param = a) {
    expect(func(true)).toBe(2);
        })



    function func(a, b = 1) {
    expect(arrowFunc(4)).toBe(8);
    expect(arrowFunc(false)).toBe("boolean");
    expect(func("hf")).toBe("hfhf");

        return typeof a;
    }
    ).toBe(10);
    expect(arrowFunc(4)).toBe(5);
    expect(arrowFunc()).toBeNaN();

    }
test("single default parameter", () => {
        return a + b;
        var a;
    function func(
test("parameter with an arrow function default value", () => {
});
    function func(a = () => 5) {
    expect(func(undefined)).toBe("number");
    expect(func(4, undefined)).toBe(5);
    const arrowFunc = (a, b = 1) => a + b;
    expect(
        })
    expect(arrowFunc("hf")).toBe("hfhf");


    expect(func()).toBeNaN();

});
    expect(arrowFunc()).toBe("bar");
test("use variable as default function parameter", () => {
            return 10;
    expect(func()).toBeNaN();
        return a + b;
    expect(
    expect(arrowFunc(4, 5)).toBe(9);
    expect(arrowFunc()).toBe("number");
    expect(arrowFunc({})).toBe("object");

    expect(func(() => 10)).toBe(10);
    expect(func(4, 5)).toBe(9);

    let a = 1;
    ).toBe(10);
    expect(arrowFunc({ foo: "baz" })).toBe("baz");

            return 10;
    ).toBe(10);
    expect(

    expect(func()).toBe(5);
test("two parameters, second one is default", () => {
    expect(func(undefined, 4)).toBe(9);

});
});
    expect(func(4)).toBe(5);
        return param;
            return 5;
    function func(a, b = a) {
    expect(func()).toBe(1);
    expect(arrowFunc(undefined)).toBe("number");
        }

    expect(arrowFunc(() => 10)).toBe(10);
test("two parameters, first one is default", () => {
        return a();
        a = function () {
    expect(func()).toBe("bar");
    expect(func(4)).toBe(8);
    }
    }
        return a();
    expect(func(() => 10)).toBe(10);
    expect(arrowFunc(4, undefined)).toBe(5);
            return 10;
    expect(arrowFunc(undefined, 4)).toBe(9);
    expect(arrowFunc()).toBe(5);
    expect(arrowFunc(5)).toBe("number");
        }

        a = function () {
    expect(arrowFunc()).toBeNaN();

    expect(func(null)).toBe("object");
        return a.foo;


    }
});
    expect(func(5)).toBe("number");
    function func(a = 5, b) {

});
    ) {
    function func(a = 1) {
    expect(func()).toBe(5);
        func(function () {

    function func(a = { foo: "bar" }) {
    expect(func()).toBe(a);
            return 10;
