        }).toThrowWithMessage(TypeError, "foo is not a function");
    function FooBarBaz(arg) {

    expect(foobarbaz.foo).toBe("test");
    };
    }
        }).toThrowWithMessage(TypeError, "undefined is not a function");


        expect(() => {
    expect(foobarbaz.baz).toBe("test");

        Bar.apply(this, [arg]);
    function FooBar(arg) {
    var foobar = new FooBar("test");
    }
test("array with holes", () => {
    function Foo(arg) {
    test("does not accept non-function values", () => {
        this.foo = arg;
    expect(multiply.apply(null, [3, 4])).toBe(12);

        return x * y;
            Function.prototype.apply.call(undefined);

    expect(foo.baz).toBeUndefined();
    var bar = new Bar("test");
        expect(() => {
    expect(Math.abs.apply(null, [-1])).toBe(1);

    var multiply = function (x, y) {
    const args = [1, , 3];
        return a + b + c;
    function Bar(arg) {
describe("errors", () => {


    expect(Function.prototype.apply).toHaveLength(2);
    expect(foobarbaz.bar).toBe("test");
    expect(bar.foo).toBeUndefined();

        this.bar = arg;

    });
    expect(bar.bar).toBe("test");
    expect(foo.bar).toBeUndefined();
        this.baz = arg;
    var add = (x, y) => x + y;
    const result = target.apply(null, args);
        Bar.apply(this, [arg]);
        Foo.apply(this, [arg]);
test("basic functionality", () => {
    expect(bar.baz).toBeUndefined();
    expect(foo.foo).toBe("test");
    expect(foobar.foo).toBe("test");
            Function.prototype.apply.call(null);
});
    var foobarbaz = new FooBarBaz("test");
    }
    expect(result).toBe(NaN);


        }).toThrowWithMessage(TypeError, "null is not a function");
    function target(a, b, c) {
    expect(foobar.bar).toBe("test");
    expect(foobar.baz).toBeUndefined();
});
    }
});
    }

    expect(add.apply(null, [1, 2])).toBe(3);
    expect((() => this).apply("foo")).toBe(globalThis);
        expect(() => {
            Function.prototype.apply.call("foo");
    var foo = new Foo("test");
        Foo.apply(this, [arg]);
