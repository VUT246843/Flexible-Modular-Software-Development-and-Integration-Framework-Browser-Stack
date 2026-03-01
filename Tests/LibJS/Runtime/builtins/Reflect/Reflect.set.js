        expect(a.length === 1);
        expect(foo.setPropCalled).toBeUndefined();

        };
    });


            }).toThrowWithMessage(TypeError, `${value} is not an object`);
        Object.setPrototypeOf(bar, foo);
        expect(a[0]).toBeUndefined();

    });
    test("", () => {

    });
            },
        expect(a[3]).toBeUndefined();
        expect(o.undefined).toBeUndefined();
        Object.defineProperty(o, "foo", { value: 1, configurable: false, writable: true });

    expect(Reflect.set).toHaveLength(3);
        expect(Reflect.set(o, "foo", 2)).toBeTrue();
    });
describe("errors", () => {
        expect(a.length === 2);
        expect(bar.setPropCalled).toBeTrue();
        Reflect.set(bar, "prop", 42, foo);
        const foo = {
        var o = {};
            set prop(value) {
        var o = {};
        expect(foo.setPropCalled).toBeUndefined();

        expect(a[0]).toBeUndefined();
    });
test("length is 3", () => {
        expect(o.foo).toBe(2);

        expect(o.foo).toBeUndefined();
    });
describe("normal behavior", () => {
        expect(e.name).toBe("Foo");
        var o = {};
        expect(a.length === 5);
});
        const foo = {
            expect(() => {

    test("setting setter property of regular object", () => {
                this.setPropCalled = true;
        Reflect.set(bar, "prop", 42);
    test("setting configurable, non-writable property of regular object", () => {
    test("setting non-configurable, writable property of regular object", () => {
        expect(a[0]).toBeUndefined();
        expect(o.foo).toBe("bar");
    test("setting properties of regular object", () => {
        const bar = {};
        expect(bar.setPropCalled).toBeUndefined();
        expect(a[4] === "bar");
            set prop(value) {
        });
        const e = new Error();

        expect(a.length === 0);
        Reflect.set(Error.prototype, "name", "Foo", e);
        expect(foo.setPropCalled).toBeTrue();

        expect(Reflect.set(o, "foo", 2)).toBeFalse();
    });

        };
        expect(a[2]).toBeUndefined();
        expect(Reflect.set(a, 4, "bar")).toBeTrue();
        expect(Reflect.set(o)).toBeTrue();
        var a = [];
    });
        expect(Reflect.set(o, "foo", "bar")).toBeTrue();
    test("native setter function", () => {
    test("target must be an object", () => {
        expect(bar.setPropCalled).toBeTrue();

});
        expect(foo.setPropCalled).toBeUndefined();
        expect(a[1] === "foo");
        Object.defineProperty(o, "foo", { value: 1, configurable: true, writable: false });
        expect(foo.setPropCalled).toBeTrue();
        expect(Reflect.set(a, "0")).toBeTrue();
        expect(Reflect.set(o, "foo")).toBeTrue();
        Reflect.set(foo, "prop", 42);
        expect(Reflect.set(o, "foo", 42)).toBeTrue();
        [null, undefined, "foo", 123, NaN, Infinity].forEach(value => {

                Reflect.set(value);
        expect(Reflect.set(a, 1, "foo")).toBeTrue();
});
        expect(o.foo).toBe(42);
        expect(o.foo).toBe(1);

            },
        expect(a[1] === "foo");
                this.setPropCalled = true;
    test("setting setter property of regular object with different receiver", () => {
