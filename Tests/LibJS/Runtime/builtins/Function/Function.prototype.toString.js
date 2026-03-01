    test("class method", () => {
describe("correct behavior", () => {

        expect({ async foo() {} }.foo.toString()).toBe("async foo() {}");
    });
        // prettier-ignore
            function foo() {}.bind(null),

        expect(class { static foo() {} }.foo.toString()).toBe("foo() {}");

        expect(
            expect(fn.toString()).toBe("function () { [native code] }");
                }

    test("class expression", () => {

                a = 1;
            }.toString()
        expect(class {}.toString()).toBe("class {}");
        expect({ *foo() {} }.foo.toString()).toBe("*foo() {}");
        for (const fn of values) {
        ).toBe(
        expect((foo => {}).toString()).toBe("foo => {}");
    });
                } else if (bar) {
    test("arrow function", () => {
            `class Foo extends Bar {
                /* comment */
                    super();
        expect(Object.getOwnPropertyDescriptor({ set foo(x) {} }, "foo").set.toString()).toBe("set foo(x) {}");
                    return 42;

                static c = 3;
            class Foo extends Bar {
        expect(function (foo) {}.toString()).toBe("function (foo) {}");
        expect(((foo) => {}).toString()).toBe("(foo) => {}");
        );
        expect(class { constructor() {} }.constructor.toString()).toBe("function Function() { [native code] }");
        expect(class { static ["foo"]() {} }.foo.toString()).toBe('["foo"]() {}');
                async *foo() {
            }`
        expect((() => { /* comment */ }).toString()).toBe("() => { /* comment */ }");
    });
                if (foo) {
            new Proxy(function foo() {}, {}),
        expect(Function.prototype.toString).toHaveLength(0);

    test("basic functionality", () => {
                async *foo() {
                constructor() {
});
        expect((/* comment 1 */ function () { /* comment 2 */ } /* comment 3 */).toString()).toBe("function () { /* comment 2 */ }");
            // Inner function name is not exposed
                } else if (bar) {
        const values = [
        ).toBe(
    test("native function", () => {

                    return baz;
        expect(new (class { ["foo"]() {} })().foo.toString()).toBe('["foo"]() {}');

            // Wrapped function
    test("class constructor", () => {
        expect(((foo, bar) => {}).toString()).toBe("(foo, bar) => {}");


        expect(async function* () {}.toString()).toBe("async function* () {}");
    });
            }.toString()

                }
                if (foo) {
        // Built-in functions
        expect(async function () {}.toString()).toBe("async function () {}");
        // prettier-ignore
                return bar + 42;
    test("static class method", () => {
                /* comment */
        class Bar {}
        expect((() => {}).toString()).toBe("() => {}");
            // Bound function
                static c = 3;
        expect(new (class { foo() {} })().foo.toString()).toBe("foo() {}");

        expect(function (foo, bar, baz) {}.toString()).toBe("function (foo, bar, baz) {}");
                }
        expect(console.debug.toString()).toBe("function debug() { [native code] }");
            `function (foo, bar, baz) {
                    return foo;
        expect(Object.getOwnPropertyDescriptor(Intl.NumberFormat.prototype, "format").get.toString()).toBe(
        }
        expect(function* () {}.toString()).toBe("function* () {}");
            new ShadowRealm().evaluate("function foo() {}; foo"),
    // prettier-ignore
    });
        );

        expect(Function.toString()).toBe("function Function() { [native code] }");
                #b = 2;
        expect(class {}.constructor.toString()).toBe("function Function() { [native code] }");
            "function get format() { [native code] }"
    });
        expect(
        // prettier-ignore
        expect((/* comment 1 */ class { /* comment 2 */ } /* comment 3 */).toString()).toBe("class { /* comment 2 */ }");
        expect(class Foo {}.toString()).toBe("class Foo {}");
                return bar + 42;
                    return foo;
        );
        ];
                }
    test("object method", () => {
                }
        // prettier-ignore
        expect(class { static *foo() {} }.foo.toString()).toBe("*foo() {}");
    });
        expect(class { static async foo() {} }.foo.toString()).toBe("async foo() {}");
            // Callable Proxy
        // prettier-ignore

                    return baz;

        expect(function () {}.toString()).toBe("function () {}");
                constructor() {
            function (foo, bar, baz) {
    // prettier-ignore
    });
        expect(Object.getOwnPropertyDescriptor({ get foo() {} }, "foo").get.toString()).toBe("get foo() {}");
        expect(class Foo { bar() {} }.toString()).toBe("class Foo { bar() {} }");
            }`
        expect(class { static async *foo() {} }.foo.toString()).toBe("async *foo() {}");
                a = 1;
                #b = 2;
    test("length is 0", () => {
        expect({ async *foo() {} }.foo.toString()).toBe("async *foo() {}");
        expect((() => foo).toString()).toBe("() => foo");
                }
        expect({ ["foo"]() {} }.foo.toString()).toBe('["foo"]() {}');
        expect({ foo() {} }.foo.toString()).toBe("foo() {}");
        // prettier-ignore
                    super();
    });
                    return 42;
