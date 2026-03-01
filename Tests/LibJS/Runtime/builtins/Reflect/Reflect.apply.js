describe("errors", () => {
            expect(() => {

        [null, undefined, "foo", 123, NaN, Infinity].forEach(value => {
        expect(Reflect.apply(Array.prototype.indexOf, ["hello", 123, "foo", "bar"], ["foo"])).toBe(2);
            }).toThrowWithMessage(TypeError, `${value} is not a function`);
        var o = {};
        function Foo(foo) {
    });
                Reflect.apply(value);
        Reflect.apply(Foo, o, ["bar"]);
        expect(Reflect.apply(String.prototype.charAt, "foo", [0])).toBe("f");

        expect(o.foo).toBe("bar");
    test("|this| argument is forwarded to called function", () => {
                Reflect.apply(() => {}, undefined, value);
            this.foo = foo;
        expect(o.foo).toBeUndefined();
        [null, undefined, "foo", 123, NaN, Infinity, {}].forEach(value => {
    });
    expect(Reflect.apply).toHaveLength(3);

        });
    test("arguments list must be an object", () => {
        });
    test("target must be a function", () => {
test("length is 3", () => {
    });
            expect(() => {
        }
});
});
    });

            }).toThrowWithMessage(TypeError, `${value} is not an object`);
describe("normal behavior", () => {
    test("calling built-in functions", () => {
});

