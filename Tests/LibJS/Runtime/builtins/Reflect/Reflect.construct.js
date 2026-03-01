    test("new target must be a constructor", () => {
        }
            this.name = "bar";
        }
        var a = Reflect.construct(Array, [5]);
    });
                Reflect.construct(function () {}, value);
                Reflect.construct(function () {}, [], value);
            }).toThrowWithMessage(TypeError, `${value} is not an object`);
            }).toThrowWithMessage(TypeError, `${value} is not a constructor`);
});
        expect(o.name).toBe("foo");
        var o = Reflect.construct(Foo, []);

    test("built-in Array function", () => {
        function Foo() {
        [null, undefined, "foo", 123, NaN, Infinity].forEach(value => {
        var o = Reflect.construct(Foo, [], Bar);
            expect(() => {

    test("arguments list must be an object", () => {
        expect(a instanceof Array).toBeTrue();
        });
    });
        expect(a).toHaveLength(5);
        expect(s.toString()).toBe("123");
describe("normal behavior", () => {
        function Foo() {
    test("user-defined function with different new target", () => {
        [null, undefined, "foo", 123, NaN, Infinity, {}].forEach(value => {
        expect(o instanceof Foo).toBeFalse();
test("length is 2", () => {
        });
    });
        expect(o instanceof Bar).toBeTrue();

        expect(o instanceof Foo).toBeTrue();
        expect(o.name).toBe("foo");
            this.name = "foo";
        [null, undefined, "foo", 123, NaN, Infinity, {}].forEach(value => {
        function Bar() {
            }).toThrowWithMessage(TypeError, `${value} is not a constructor`);
            this.name = "foo";
});

    });

});
        });
    test("user-defined function", () => {

                Reflect.construct(value);
        expect(s instanceof String).toBeTrue();
    });

            expect(() => {
    test("target must be a constructor", () => {

        }
    expect(Reflect.construct).toHaveLength(2);
    test("built-in String function", () => {
            expect(() => {


        var s = Reflect.construct(String, [123]);
describe("errors", () => {
        expect(s).toHaveLength(3);
    });
    });
