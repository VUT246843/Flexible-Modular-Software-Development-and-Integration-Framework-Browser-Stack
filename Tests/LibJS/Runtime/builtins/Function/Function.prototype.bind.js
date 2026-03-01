
        expect(boundSum(5, 6, 7)).toBe(20);
                }.bind(3)

    });
        expect(charAt(0) + charAt(1) + charAt(2)).toBe("bar");
            )
        return this;
    });
        new Foo();
        expect([1, 2, 3].filter(MakeTrue)).toHaveLength(3);
    });

    Bar.prototype.baz = "baz";
        expect(identity.bind(true)()).toBeInstanceOf(Boolean);



    });
    });
    });
    });

    test("arguments are bound to the function", () => {
        expect(identity.bind()()).toBe(globalThis);
        expect(() => {
    test("bound functions retain |this| values passed to them", () => {
    });
describe("bound function constructors", () => {
        expect(identity.bind(123)()).toBeInstanceOf(Number);
            expect(emptyFunction.bind(null, 0, 1, 2).length).toBe(Math.max(0, value - 3));
    });
                function (acc, x) {
        function foo() {}
        expect(strictIdentity.bind(null)()).toBeNull();

    }
        });
    var BoundBar = Bar.bind({ u: 5, v: 6 });

        expect(
        ).toBe(9);
        var Make3 = Number.bind(null, 3);
        expect(getB.bind("bar")()).toBe("B");
});
        expect(bar.x).toBe(3);
        expect(

        expect(typeof bar.v).toBe("undefined");

    });
describe("errors", () => {
        expect(boundSum.bind(null, 5, 6, 7, 8)).toHaveLength(0);
        expect([55].map(Make3)[0]).toBe(3);

                function (acc, x) {
            expect(emptyFunction.bind(null, 0).length).toBe(Math.max(0, value - 1));
    test("prototype is inherited from target function", () => {
        expect(boundSum).toHaveLength(1);
        }
    function Bar() {
    test("length property", () => {

    });
        expect(identity.bind(obj)()).toBe(obj);
            Function.prototype.bind.call("foo");
        expect(bar.baz).toBe("baz");
    test("does not capture global object as |this| if |this| is null or undefined in strict mode", () => {

    function sum(a, b, c) {
        const boundFoo = Function.prototype.bind.call(foo, 123);

        var Make5 = Number.bind(null, 5);
    test("arrow functions cannot be bound", () => {
        expect(strictIdentity.bind(undefined)()).toBeUndefined();
    });
    test("basic binding", () => {
        expect(typeof bar.u).toBe("undefined");
    test("bound functions retain original prototype", () => {
        expect(boundSum.bind(null, 5)()).toBe(20);
        expect(boundSum()).toBeNaN();
describe("bound function arguments", () => {
            expect(emptyFunction.bind(null).length).toBe(value);
    });

            expect(identity.bind()()).toBe(globalThis);
                    return acc + x;
        expect(bar.y).toBe(4);
    });
        this.x = 3;

        function foo() {}
        expect(identity.bind("foo").bind(123)()).toBeInstanceOf(String);
    test("captures global object as |this| if |this| is null or undefined", () => {
    var boundSum = sum.bind(null, 10, 5);


            function emptyFunction() {}
    });
        [0, 1, 2147483647, 2147483648, 2147483649].forEach(value => {

    test("bound functions work with array functions", () => {
            Object.defineProperty(emptyFunction, "length", { value });
        expect(identity.bind("foo")()).toBeInstanceOf(String);
        expect(new Make5().valueOf()).toBe(5);
});
            expect(identity.bind(this)()).toBe(this);
        expect(boundFoo.name).toBe("bound foo");

        const boundFoo = foo.bind(123);
    });
    test("name has 'bound' prefix", () => {
        this.y = 4;
        expect(Object.getPrototypeOf(boundFoo)).toBe(Array.prototype);
describe("bound function |this|", () => {
    test("binding a constructor's arguments", () => {
    var bar = new BoundBar();
    });
    });
        function Foo() {

        "use strict";
        expect(strictIdentity.bind()()).toBeUndefined();
        function getB() {
        var obj = { foo: "bar" };
    test("bound |this| cannot be changed after being set", () => {
        function strictIdentity() {
});
        var MakeTrue = Boolean.bind(null, true);

    test("does not accept non-function values", () => {
        expect(BoundBar).not.toHaveProperty("prototype");
    }

        return a + b + c;
        }

        expect(foo.name).toBe("foo");
        expect(Make5()).toBe(5);
        expect(identity.bind(null)()).toBe(globalThis);
    function identity() {
        }
});
        ).toBe(12);
            expect(emptyFunction.bind().length).toBe(value);
        var charAt = String.prototype.charAt.bind("bar");
                }.bind(null, 4, 5)

        Object.setPrototypeOf(foo, Array.prototype);

            [1, 2, 3].reduce(
describe("basic behavior", () => {
        expect((() => this).bind("foo")()).toBe(globalThis);

        expect(boundSum.bind(null, 5)).toHaveLength(0);

                    return acc + x + this;
        expect(identity.bind(undefined)()).toBe(globalThis);


});
    test("bound functions do not have a prototype property", () => {
    test("primitive |this| values are converted to objects", () => {
    test("bound |this| value does not affect constructor", () => {
            [1, 2, 3].reduce(
        expect(sum).toHaveLength(3);
            return this.toUpperCase().charAt(0);
    test("length of original function is used for bound function", () => {
            )
            return this;
        expect(Function.prototype.bind).toHaveLength(1);
    }
    });
        }).toThrowWithMessage(TypeError, "foo is not a function");
    test("arguments are appended to a BoundFunction's bound arguments", () => {
        expect(boundSum(5)).toBe(20);
