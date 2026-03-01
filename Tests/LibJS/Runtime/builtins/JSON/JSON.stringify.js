        Object.defineProperty(BigInt.prototype, "toJSON", {
        expect(JSON.stringify("\r")).toBe('"\\r"');

                        return o;
            }).toThrow(TypeError, "Cannot stringify circular object");
        expect(JSON.stringify(Number.MAX_VALUE)).toBe("1.7976931348623157e+308");
    test("array replacer acts as property whitelist", () => {
        expect(JSON.stringify("\ud83d\ud83d\ude04\ud83d\ude04\ude04")).toBe('"\\ud83d😄😄\\ude04"');
        o[sym] = "qux";
            [-NaN, "null"],
        // Space capped at 10
    });
        expect(JSON.stringify({ a: function () {} })).toBe("{}");

    test("length", () => {
                JSON.stringify(bad);
    test("space parameter formats output", () => {
        expect(JSON.stringify({ a: 1 }, null, 20)).toBe('{\n          "a": 1\n}');
        expect(JSON.stringify("\ud83d")).toBe('"\\ud83d"');
        expect(JSON.stringify({ a: 1 }, null, 2)).toBe('{\n  "a": 1\n}');
    });

    test("string escape sequences", () => {
            configurable: true, // Allows deleting this property at the end of this test case.
        }).toThrow(TypeError, "Cannot serialize BigInt value to JSON");
    });

        expect(JSON.stringify("\t")).toBe('"\\t"');
    test("ignores non-enumerable properties", () => {
        expect(JSON.stringify("\0")).toBe('"\\u0000"');
        expect(JSON.stringify({ a: 1, b: undefined, c: 2 })).toBe('{"a":1,"c":2}');
            [
        expect(JSON.stringify([undefined])).toBe("[null]");
});
                "use strict";
    });
        Object.defineProperty(o, "baz", { value: "qux", enumerable: false });
        ].forEach(testCase => {
        expect(JSON.stringify(Number.MIN_VALUE)).toBe("5e-324");
                {
            },
        expect(JSON.stringify).toHaveLength(3);


            JSON.stringify(5n);

    test("basic functionality", () => {
    });
    });
        expect(JSON.stringify('"')).toBe('"\\""');
    test("cannot serialize BigInt", () => {
    test("cannot serialize circular structures", () => {
                    },
        expect(JSON.stringify({ a: 1, b: 2, c: 3 }, ["a", "c"])).toBe('{"a":1,"c":3}');
    test("sparse arrays", () => {
        let bad3b = [1, 2, bad3a];
    });
            [() => {}, undefined],

        let bad1 = {};
            [false, "false"],
            ],
        expect(JSON.stringify(Array(3))).toBe("[null,null,null]");
        expect(JSON.stringify([1, undefined, 2])).toBe("[1,null,2]");
    test("undefined and functions in arrays become null", () => {
        let o = { foo: "bar" };
        expect(JSON.stringify("\f")).toBe('"\\f"');


        expect(JSON.stringify([Symbol()])).toBe("[null]");
    test("serialize BigInt with a toJSON property", () => {
            [null, "null"],
            [Infinity, "null"],
        expect(JSON.stringify("\ud83d\ude04")).toBe('"😄"');

        bad1.foo = bad1;
            [{ foo: 1, bar: "baz", qux() {} }, '{"foo":1,"bar":"baz"}'],
        expect(() => {
        expect(JSON.stringify("/")).toBe('"/"');

        let sym = Symbol("baz");
            [-Infinity, "null"],
});
            [true, "true"],
describe("correct behavior", () => {
        bad2[5] = [[[bad2]]];
            [new Boolean(false), "false"],
    test("special number values", () => {
    });
        });
            [new Number(5), "5"],
        bad3a.bad = bad3b;
        });
            get() {
                },
        expect(JSON.stringify(1e21)).toBe("1e+21");

        expect(JSON.stringify({ a: 1 }, null, "\t")).toBe('{\n\t"a": 1\n}');
        delete BigInt.prototype.toJSON;
    });

    test("undefined and functions in objects are omitted", () => {
        expect(JSON.stringify({ a: undefined })).toBe("{}");
    test("ignores symbol properties", () => {
        [bad1, bad2, bad3a].forEach(bad => {
                        o.var2 = 10;
                    var1: 1,
        expect(JSON.stringify("\b")).toBe('"\\b"');
                    toJSON(key) {
    });
            expect(JSON.stringify(testCase[0])).toEqual(testCase[1]);
        expect(JSON.stringify("\\")).toBe('"\\\\"');
        [
            expect(() => {
        expect(JSON.stringify("\ude04\ud83d\ude04\ud83d\ude04\ud83d")).toBe('"\\ude04😄😄\\ud83d"');
        expect(JSON.stringify(1n)).toBe('"bigint"');
        });
            [5, "5"],
        expect(JSON.stringify("\x1f")).toBe('"\\u001f"');
        expect(JSON.stringify({ a: Symbol() })).toBe("{}");
    });

        expect(JSON.stringify(o)).toBe('{"foo":"bar"}');
            [NaN, "null"],
        expect(JSON.stringify(-0)).toBe("0");
                        let o = this;
        expect(JSON.stringify("\n")).toBe('"\\n"');
    });
        expect(JSON.stringify([function () {}])).toBe("[null]");
        expect(JSON.stringify("\ude04")).toBe('"\\ude04"');
    });
describe("errors", () => {
        expect(JSON.stringify({ a: { b: 1, c: 2 } }, ["a", "b"])).toBe('{"a":{"b":1}}');
            [undefined, undefined],
    test("escape surrogate codepoints in strings", () => {
            ["test", '"test"'],
        expect(JSON.stringify([1, 2], null, 2)).toBe("[\n  1,\n  2\n]");
    });
                    var2: 2,

            [[1, 2, "foo"], '[1,2,"foo"]'],
                '{"var1":1,"var2":10}',
    });
                return () => typeof this;
            [new String("test"), '"test"'],
        expect(JSON.stringify(o)).toBe('{"foo":"bar"}');

        let o = { foo: "bar" };
        let bad2 = [];
        expect(JSON.stringify(1e20)).toBe("100000000000000000000");
        let bad3a = { foo: "bar" };
