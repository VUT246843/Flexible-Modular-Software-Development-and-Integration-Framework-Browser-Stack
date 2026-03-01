    let a;
});
        expect(a).toHaveLength(3);

        expect(o[10]).toBe("1234");

    });
            [1 + 2]: 42,
        expect(a[2]).toBe(3);

        const bin = { 0b10: "2" };

        expect("({ async async() {} });").toEval();
        const o2 = {

    });
        const oct = { 0o10: "8" };
    test("symbol keys", () => {
            var async = 7;
    });
            expect({ public }).toEqual({ public: "a" });
        expect("({ async async: 0 });").not.toEval();
            bar: "baz",
        const hex = { 0x10: "16" };
        expect(o[1n]).toBe(23);
    });
        }
    test("method has name", () => {
    });
        expect(o["hello"]).toBe("friends");
        expect(o3.undefined).toBe(3);
        o[-1] = "hello friends";
        const float = { 0.5: "0.5" };
    });
        expect("({ get foo: bar })").not.toEval();
            var let = 9;

    test("getter has name", () => {
describe("errors", () => {
        expect("({ class, })").not.toEval();
        expect("({ const, })").not.toEval();
            return: 1,
        a = [];
        expect(o2.catch).toBe(1);

        };
        };
        const math = { 3.14: "pi" };
        expect(o.baz).toBe("test");
        expect(o2.for).toBe(1);
        expect(o.foo).toBe("bar");
        expect(o.qux).toBe(10);
    test("setter has name", () => {
        a = [];
    });

    });
        expect("({ async async, });").not.toEval();

        expect("\"use strict\"; var public = 'a'; ({ public })").not.toEval();
describe("side effects", () => {
        };
            [`I am a ${computed} key`]: foo,
    test("anon function from indirect expression", () => {
        expect("({ set foo(...bar) {} })").not.toEval();
            expect({ async }).toEqual({ async: 7 });
        expect("({ async async() });").not.toEval();
        expect(math["3.14"]).toBe("pi");

        expect(a[1]).toBe(2);
        expect(o[10]).toBe("123");
        expect(float["0.5"]).toBe("0.5");
        expect("({ get ...foo })").not.toEval();
        expect("({ async async = 0 });").not.toEval();
            duplicate: "world",
        expect("({ set foo() {} })").not.toEval();
    });
            getNumber() {
    });
        }
    test("string indexing", () => {
        expect("({ get foo })").not.toEval();
            duplicate: "hello",
            hello: "friends",
        o[10] = "123";
        expect(o[-1]).toBeUndefined();

        expect(math[3.14]).toBe("pi");
        expect('"use strict"; var async = 7; ({ async, })').toEval();
        }
        expect(f().name).toBe("");
                return 20 + super.getNumber();
    });
        expect("({ foo: function() { super.bar; } })").not.toEval();

        expect("({ set foo(bar, baz) {} })").not.toEval();
            expect({ yield }).toEqual({ yield: 6 });
        };
            catch: 1,

        expect("({ async foo });").not.toEval();
        expect(o["baz"]).toBe("test");
describe("shorthanded properties with special names", () => {
        expect("({ async foo = 0 });").not.toEval();
        expect('"use strict"; var let = 9; ({ let, })').not.toEval();
        let foo = "bar";
            getNumber() {
        expect("({ async foo, });").not.toEval();
    });
        expect(o["-1"]).toBe("hello friends");


        const o = {};
        expect(o["foo"]).toBe("bar");
});
        expect("({ async foo: 0 });").not.toEval();
        expect(o[1]).toBe(23);
    });
        expect('"use strict"; ({ async async() {} });').toEval();
        }
        expect(a[1]).toBe(2);
    test("numeric indexing", () => {
    });
        const o = {

        expect('"use strict"; var yield = 6; ({ yield, })').not.toEval();

        expect(o[3]).toBe(42);
    });
        expect(o2.return).toBe(1);
        const o = {
        expect({ func: (0, function () {}) }.func.name).toBe("");
    test("prototypical inheritance", () => {
            var public = "a";
    test("keywords as property keys", () => {
        {
        const o = {
});
    };
    });
        expect(go("foo")).toEqual({ f: "foo" });
        expect(o["10"]).toBe("123");
        expect(o["I am a computed key"]).toBe("bar");
        {
        expect(o2.yield).toBe(1);
            qux: true ? 10 : 20,
        expect({ func: function () {} }.func.name).toBe("func");
        }
        {
    const append = x => {
    test("duplicate keys", () => {
        const o = { 1: 23 };
            },


        function go(i) {
        };
        var derived = {

    test("reserved words are not allowed in strict mode", () => {
        expect(oct["8"]).toBe("8");
        }
    });
    test("value side effects", () => {

        expect({ func: function () {} }.func.name).toBe("func");
    test("assigning after creation", () => {
    test("reserved words are allowed in non-strict mode", () => {
            yield: 1,
        var base = {
        expect('"use strict"; var await = 8; ({ await, })').toEval();
            var implements = 3;
    test("floating point keys", () => {
        expect(o.hello).toBe("friends");
        expect(o["1"]).toBe(23);
            },
        {
});
        const o4 = { test: append(1), test: append(2), test: append(3) };
        expect(Object.getOwnPropertyDescriptor({ get func() {} }, "func").get.name).toBe("get func");
        expect(hex["16"]).toBe("16");
            return function () {};
            return i;
        {
        expect(a[0]).toBe(1);
            expect({ implements }).toEqual({ implements: 3 });
        expect(o4.test).toBeUndefined();
        expect(o["10"]).toBe("1234");
        expect(o2.break).toBe(1);
    });
        o[10n] = "1234";

        }
            foo,
    test("assigning object expression with destination referenced in object expression", () => {
        o.baz = "test";
        expect({ func: f() }.func.name).toBe("");
        expect("({ function, })").not.toEval();
    test("async functions as properties", () => {
    test("syntax errors", () => {
    test("computed key side effects", () => {
describe("correct behavior", () => {


        const foo = "bar";
        expect("({ async foo() });").not.toEval();

    });

        expect(bin["2"]).toBe("2");

        function f() {
            expect({ await }).toEqual({ await: 8 });
});

    });

        }
        expect('"use strict"; var implements = 3; ({ implements })').not.toEval();
    test("anon function from within parenthesis", () => {
        object[symbol] = 2;
        expect(Object.getOwnPropertyDescriptor({ set func(v) {} }, "func").set.name).toBe("set func");
        expect(derived.getNumber()).toBe(30);

        let object = {};

            var await = 8;
    test("computed properties", () => {
                return 10;

        expect("({ get [foo]: bar })").not.toEval();
    });
        };
    test("numeric keys", () => {
    });
        expect("({ async async });").not.toEval();
        Object.setPrototypeOf(derived, base);
        expect("({ var, })").not.toEval();
        expect({ func() {} }.func.name).toBe("func");
            break: 1,
        expect("({ get foo(bar) {} })").not.toEval();

    test("function from function call does not get named", () => {

        expect(a).toHaveLength(3);
        const computed = "computed";
    test("anon function property", () => {

        expect("({ ...foo: bar })").not.toEval();



        let symbol = Symbol("foo");
    test("keywords cannot be used", () => {
            var yield = 6;
        expect(a[0]).toBe(1);
describe("naming of anon functions", () => {

        a.push(x);
            for: 1,
    test("special non reserved words are allowed even in strict mode", () => {
        const o3 = { [append(1)]: 1, [append(2)]: 2, [append(3)]: 3 };

            var i = { f: i };
    });

        expect(o[-1]).toBe("hello friends");
            expect({ let }).toEqual({ let: 9 });

        expect(o.duplicate).toBe("world");
    });
        expect(object[symbol]).toBe(2);
    });
    });
        expect(a[2]).toBe(3);
        {
        expect("({ get ...[foo] })").not.toEval();
        expect("({ get... foo })").not.toEval();
