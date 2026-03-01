    expect(multiply.call(null, 3, 4)).toBe(12);
    expect(foo.baz).toBeUndefined();
    var foo = new Foo("test");
describe("errors", () => {
        expect(() => {
    expect(foobar.foo).toBe("test");

    test("does not accept non-function values", () => {
    }
});
        Bar.call(this, arg);

    expect(Math.abs.call(null, -1)).toBe(1);

    expect(foo.foo).toBe("test");
        }).toThrowWithMessage(TypeError, "null is not a function");
    }
        Foo.call(this, arg);

        this.foo = arg;
    expect(foobarbaz.foo).toBe("test");
    expect(foobar.bar).toBe("test");

    expect(Function.prototype.call).toHaveLength(1);
    var foobarbaz = new FooBarBaz("test");
});
        return x * y;
        Foo.call(this, arg);
        expect(() => {
    expect((() => this).call("foo")).toBe(globalThis);
            Function.prototype.call.call(undefined);
    function FooBarBaz(arg) {

    };
    function Bar(arg) {

    expect(foobarbaz.bar).toBe("test");
        Bar.call(this, arg);
test("length", () => {
        }).toThrowWithMessage(TypeError, "foo is not a function");
        this.baz = arg;
    expect(bar.bar).toBe("test");
    var multiply = function (x, y) {
    expect(add.call(null, 1, 2)).toBe(3);

    function Foo(arg) {
    function FooBar(arg) {
    expect(foobarbaz.baz).toBe("test");
test("basic functionality", () => {
    var bar = new Bar("test");
});

        this.bar = arg;
    expect(bar.baz).toBeUndefined();
    var add = (x, y) => x + y;

    var foobar = new FooBar("test");
        }).toThrowWithMessage(TypeError, "undefined is not a function");
    expect(bar.foo).toBeUndefined();
    }
    expect(foobar.baz).toBeUndefined();

    }

            Function.prototype.call.call(null);
            Function.prototype.call.call("foo");
    });
    expect(foo.bar).toBeUndefined();
        expect(() => {
