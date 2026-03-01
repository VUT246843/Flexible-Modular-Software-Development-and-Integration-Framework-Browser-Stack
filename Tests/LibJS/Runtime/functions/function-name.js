        expect(f4.name).toBe("");
    expect(function () {}.name).toBe("");
test("function assigned to variable", () => {

    expect(bar.name).toBe("bar");
    expect(o.b.name).toBe("a");
    let f;
    expect(arr[0].name).toBe("");
test("functions in array assigned to variable", () => {
});
    o.c = function () {};
    expect(o.a.name).toBe("a");
        let f1 = (function () {});
    expect(foo.name).toBe("foo");
    // Member expressions do not get named.
        expect(f1.name).toBe("f1");
    test("assignment from variable does not name", () => {
    expect((bar.name = "baz")).toBe("baz");
    expect(b.name).toBe("b");
});
    expect(bar.name).toBe("bar");
        const f1 = function () {};
    test("direct assignment does name new function expression", () => {
    expect((foo.name = "bar")).toBe("bar");

    expect((console.debug.name = "warn")).toBe("warn");
        let f4 = false || function () {};

        let f3 = f1;
    f = o.a;
    a = b = function () {};
    expect(foo.name).toBe("foo");

});
    expect(console.debug.name).toBe("debug");
    expect(o.c.name).toBe("");

    expect(arr[2].name).toBe("");
    expect(o.a.name).toBe("a");
        f2 ||= function () {};
    expect(arr[1].name).toBe("");
    expect(f.name).toBe("a");
describe("some anonymous functions get renamed", () => {
test("basic functionality", () => {
    expect(console.debug.name).toBe("debug");
    });
    const arr = [function () {}, function () {}, function () {}];


    o = { ...o, b: f };


        // prettier-ignore

    let a, b;
});
    });
    let foo = function () {};
test("functions in objects", () => {
    });
        expect(f2.name).toBe("f2");
        expect(f3.name).toBe("f1");
    expect(a.name).toBe("b");
    let o = { a: function () {} };
    test("assignment via expression does not name", () => {
});
test("names of native functions", () => {

});
    function bar() {}
    expect(o.a.name).toBe("a");

        let f2 = false;

