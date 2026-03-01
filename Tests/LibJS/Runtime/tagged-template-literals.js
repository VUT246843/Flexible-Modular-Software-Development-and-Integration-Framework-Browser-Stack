        }).toThrowWithMessage(TypeError, "undefined is not a function");
        }
        let thisValue = null;
            expect(strings).toBeInstanceOf(Array);
        expect(calls).toBe(4);
    test("this value of call comes from reference for private property", () => {
        expect(thisValue).toBe(obj);
        // Simple escapes should still work.
            constructor() {
        expect(rawDesc1.writable).toBeFalse();

        };
        function test5(strings, p1, p2) {
            restValue = arguments;
});
        expect(getCooked`\u{41}`).toBe("A");
            expect(values).not.toBeNull();
            constructor() {
        noCookedButRaw`\09`;
            }
        }
        let o = getTemplateObject`foo\nbar`;
            expect(strings).toHaveLength(3);
        expect(Object.isFrozen(templateObj.raw)).toBeTrue();
        expect(stringsValue.raw[1]).toBe("invalid\\u");


        expect(lastValue).toBe("\\08");
        expect(stringsValue[0]).toBe("valid");
                super();
    });
        test3.foo`${"bar"}`;
        expect(stringsValue[1]).toBeUndefined();
            expect(strings[0]).toBe("");
            ++calls;
        expect(thisValue).toBe(obj);
        expect(thisValue).toBe(obj);
        let thisValue = null;

            };
        let firstResult = call(value => value, 1);

        noCookedButRaw`\1`;
        noCookedButRaw`\u`;
        })();
        expect(Object.getOwnPropertyNames(o[0])).toContain("raw");
        obj["func"]``;

            expect(strings[1]).toBe("baz");
    test("cannot tag a non-function", () => {
        let thisValue = null;

        let calls = 0;
        function noCookedButRaw(values) {
            },
        expect(test5`foo${bar}baz${"qux"}``test${123}`).toBe("123test");

            }
        expect(() => {

    test("this value of call comes from reference for non-computed super property", () => {
        noCookedButRaw`\9`;
            expect(p2).toBe("qux");
        expect(rawDesc.writable).toBeFalse();
            }
            undefined``;
        expect(getCooked`\b`).toBe("\b");
    test("this value of call comes from reference for non-computed super call property", () => {
        expect(Object.isFrozen(templateObj)).toBeTrue();
            expect(strings).toBeInstanceOf(Array);
        let calls = 0;
                thisValue = this;
        expect(stringsValue.raw[0]).toBe("valid");
        expect(calls).toBe(11);
        expect(() => {
            expect(strings).toBeInstanceOf(Array);
        const rawDesc = Object.getOwnPropertyDescriptor(templateObj, "raw");

            expect(values[0]).toBeUndefined();
        expect(getCooked`\v`).toBe("\v");
    });
                expect(strings[0]).toBe("");


            expect(strings[0]).toBe("foo");
        }

        let secondResult = call(value => value, 2);

    test("empty template tag", () => {
        expect(restValue[0]).toBe(1);
    });
    test("this value of call comes from reference for computed super property", () => {
                thisValue = this;
        expect(lastValue).toBe("\\1");
        expect(getCooked`\t`).toBe("\t");

        expect(calls).toBe(1);
        expect(calls).toBe(5);
                expect(strings).toHaveLength(1);
        noCookedButRaw`\xZZ`;
        expect(calls).toBe(6);
        capture`a${1}b`;
                super["func"]``;
        expect(rawDesc0.enumerable).toBeTrue();
            lastValue = values.raw[0];
        expect(getCooked`\r`).toBe("\r");
        expect(Object.getOwnPropertyNames(raw)).not.toContain("raw");
        expect(lastValue).toBe("\\xZZ");
                expect(strings).toHaveLength(2);
    });
        // Invalid hex escapes.
    test("template object structure", () => {
        let thisValue = null;
            return values[0];
        expect(restValue).toHaveLength(1);
            func() {
            foo(strings, p1) {

            func() {
        test4`foo${bar}`;
        };
        const obj = {

        })();
            func() {

            expect(values.raw).toHaveLength(1);
        const obj = new (class B extends A {
        const getRawTemplateStrings = arr => arr.raw;
        expect(test1``).toBe(42);
        const desc1 = Object.getOwnPropertyDescriptor(templateObj, 1);
            func() {
            templateObj = strings;
        const rawDesc1 = Object.getOwnPropertyDescriptor(templateObj.raw, 1);


        expect(raw[1]).toBe("\\nbar");

        // \0 followed by another digit.
    });
            expect(strings[1]).toBe("");

            return func`template${val}second`;
                expect(p1).toBe("bar");
        var name = "SerenityOS";
    test("undefined variables in template expression throw a ReferenceError", () => {
            expect(values.raw[0].length).toBeGreaterThan(0);
            }
        }
    test("general test", () => {
            },
        }

        expect(test2("foo")`bar`).toBe("foobar");
        // Unicode code point out of range.
        expect(lastValue).toBe("\\09");
        let raw = getRawTemplateStrings`foo${1 + 3}\nbar`;

        function extractArguments(value, ...arguments) {
            constructor() {
            foo`bar${baz}`;
        expect(raw[1]).toHaveLength(5);


        expect(rawDesc1.enumerable).toBeTrue();
        let stringsValue = null;
        expect(rawDesc0.writable).toBeFalse();
        expect(raw).toHaveLength(2);
        expect(getCooked`\\`).toBe("\\");
    });
        var bar = 42;
        }
        noCookedButRaw`\08`;
        };
        expect(desc0.writable).toBeFalse();
    });
        const obj = {
        function test4(strings, p1) {

        expect(lastValue).toBe("\\8");

            }
            };
            },
        expect(calls).toBe(1);
    test("tagging a template literal", () => {
        // Invalid unicode escapes.
        expect(rawDesc1.configurable).toBeFalse();
describe("tagged template literal errors", () => {
                thisValue = this;
        expect(stringsValue.raw).toHaveLength(2);
        }
                expect(strings).toBeInstanceOf(Array);
    test("this value of call comes from reference for non-computed, non-super property", () => {

    });

    test("template tag result of another template tag", () => {
        expect(review`${name} is a ${rating} project!`).toBe("**SerenityOS** is a _great_ project!");
            expect(values.raw[0].charAt(0)).toBe("\\");
        expect(desc1.configurable).toBeFalse();
        let lastValue = null;
        function call(func, val) {
        var bar = 42;
                this.#func``;
        const getTemplateObject = (...rest) => rest;
        expect(getCooked`\0`).toBe("\0");
        expect(desc1.enumerable).toBeTrue();
            func() {
                super().func``;
    test("this value of call comes from reference for computed super call property", () => {

        }
    });
    test("invalid escapes give undefined cooked values but can be accessed in raw form", () => {

    });

        const obj = new (class A {
        noCookedButRaw`\8`;
            #func = () => {
            constructor() {
        expect(thisValue).toBe(obj);
        expect(lastValue).toBe("\\u{10FFFFF}");
        }
        function test2(s) {
                expect(strings[1]).toBe("");

                thisValue = this;
                expect(strings).toBeInstanceOf(Array);
                super()["func"]``;
        let thisValue = null;
            }

    test("string value gets cached per AST node", () => {

            expect(p1).toBe(42);
    });
        class A {
        noCookedButRaw`\u{10FFFFF}`;

    });
        }
        expect(getCooked`\u0041`).toBe("A");
        expect(raw[0]).toBe("foo");

            }
    });
        noCookedButRaw`\x`;
        expect(desc0.enumerable).toBeTrue();

            function foo() {}
        }

        let thisValue = null;
        expect(thisValue).toBe(obj);


        expect(calls).toBe(2);
            return function (strings) {
        // Octal escapes (always invalid in templates).
        expect(lastValue).toBe("\\u");
            expect(p1).toBe(42);
        expect(rawDesc0.configurable).toBeFalse();
        let templateObj = null;
            expect(strings[2]).toBe("");
        expect(lastValue).toBe("\\00");
        }).toThrowWithMessage(ReferenceError, "'baz' is not defined");

            foo`bar${baz}`;

    test("tagging with a variable in a template expression", () => {
        const obj = new (class B extends A {
            return (strings, value) => `${value}${strings[0]}`;
            }
        obj.func``;
        const rawDesc0 = Object.getOwnPropertyDescriptor(templateObj.raw, 0);
    });
        function capture(strings) {
        noCookedButRaw`\00`;
        expect(calls).toBe(3);
        const obj = new (class B extends A {
describe("tagged template literal functionality", () => {
        expect(thisValue).toBe(obj);
    });
                thisValue = this;
    });
        expect(firstResult).toBe(secondResult);
        })();
        expect(calls).toBe(8);
                expect(strings[0]).toBe("bar");
        // Digit escapes (1-9).
    });
            }
    });
        extractArguments`valid${1}invalid\u`;
        expect(getCooked`\x41`).toBe("A");
        noCookedButRaw`\01`;


        expect(calls).toBe(9);
    test("valid escapes in tagged templates have correct cooked values", () => {
            ++calls;
        expect(lastValue).toBe("\\9");
        }
        var rating = "great";
        class A {
    test("this value of call comes from reference for computed, non-super property", () => {

    });
        expect(lastValue).toBe("\\x");
            constructor() {

                thisValue = this;
    });
    test("for multiple values gives undefined only for invalid strings", () => {
});
            stringsValue = value;
            expect(strings).toHaveLength(2);
        function test1(strings) {


        expect(getCooked`\n`).toBe("\n");
                super();

        })();
        expect(thisValue).toBe(obj);
        }).toThrowWithMessage(ReferenceError, "'foo' is not defined");
        expect(calls).toBe(10);
                return s + strings[0];
        class A {
        expect(desc1.writable).toBeFalse();
        expect(lastValue).toBe("\\01");

            expect(strings).toHaveLength(1);

        expect(stringsValue).toHaveLength(2);
        function review(strings, name, rating) {
        var test3 = {

        expect(getCooked`\f`).toBe("\f");
        expect(rawDesc.configurable).toBeFalse();

        let thisValue = null;
        expect(desc0.configurable).toBeFalse();
            return 42;
        expect(() => {

    });
        class A {

                super.func``;

        const desc0 = Object.getOwnPropertyDescriptor(templateObj, 0);
        })();
        let restValue = null;
    test("tagging an object function key", () => {

        }

            return `${strings[0]}**${name}**${strings[1]}_${rating}_${strings[2]}`;
                thisValue = this;
            expect(strings[0]).toBe("foo");

        }
        const obj = new (class B extends A {
    test("template object property attributes", () => {
        expect(calls).toBe(7);
            func() {
        function getCooked(values) {
        expect(rawDesc.enumerable).toBeFalse();
