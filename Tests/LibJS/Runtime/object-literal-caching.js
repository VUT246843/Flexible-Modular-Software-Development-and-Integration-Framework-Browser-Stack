    });

            _data: [],
        }
});
});
    });
    });
            b8: 18,
        const sym1 = Symbol("a");
                return this._value * 2;
            b5: 15,
    });

        expect(obj.c).toBe(3);
});

        const obj = { ...source, c: 3 };
            _value: 0,
        expect(obj.computedKey).toBe(42);
        expect(objects[50].nested.value).toBe(500);
        expect(objects[0].z).toBe(0);
        };
            _value: 10,
        const obj = { a: 1, a: 2, a: 3 };
        expect(Object.getPrototypeOf(obj)).toBeNull();
    });
    test("object literals as map entries", () => {
    test("creating many identical-shape objects in a loop", () => {
        expect(keys[0]).toBe("1");
    test("object with only getter", () => {
        const users = [];
        expect(entries[50].value).toBe(500);
        const obj = { ["__proto__"]: proto };
    });
            get value() {
        expect(obj.b).toBe(200);
    test("object literal with null prototype", () => {
        const obj = { "\u{1F600}": "emoji", "caf\u00E9": "coffee", "\u4E2D\u6587": "chinese" };
            _store: {},
        }
    });
    });
        expect(objects[500].y).toBe(1000);

        for (let i = 0; i < 100; i++) {
    });
        };
        expect(obj["123abc"]).toBe(3);
        expect(Object.getPrototypeOf(child).level).toBe(1);
        obj.value = 5;
        expect(obj.b).toBe(2);
            return { x: x, y: y };
        };
        const objects = [];
        expect(Object.keys(obj).length).toBe(1);
        const entries = [];
});
        }
        obj = { ref: obj };
    test("unicode property names", () => {
            a4: 4,

            b10: 20,
        for (let i = 0; i < 100; i++) {
        expect(obj[sym2]).toBe(3);
});

describe("basic object literals", () => {
        }
        expect(obj.a).toBe(1);
        expect(Object.getPrototypeOf(obj)).not.toBe(proto);

    test("object literal with many properties at once", () => {
        expect(objects[9].prop9).toBe(9);

    test("spread overwriting", () => {
            }

        expect(keys[4]).toBe("a");
        expect(obj.computedProp).toBe("test");
        expect(obj.b).toBe(2);
        expect(objects[0].x).toBe(0);
            ["get" + "Value"]() {
        expect(obj.active).toBe(true);

                        data: i * 100,
        expect(obj[0]).toBe("indexed");
    });
        }
        expect(results[50]).toBe(150);
        };
    test("different property values don't affect shape cache", () => {
            objects.push({ x: i % 2 === 0 ? "even" : "odd", y: i * Math.random() });
        expect(obj[1]).toBe("one");
        expect(obj.a).toBe(1);
            [methodName]() {
        for (let i = 0; i < 100; i++) {
        }
    });
    test("basic spread", () => {
            a8: 8,
            b1: 11,
            },
        expect(keys[2]).toBe("10");
        }
        expect(obj.a).toBe(1);
        expect(obj["\u{1F600}"]).toBe("emoji");
        }
        expect(users[0].id).toBe(0);
        const objects = [];
    });
        expect(objects[999].x).toBe(999);
    });
        expect(obj.a).toBe(1);
        const obj = { name, age, city: "NYC", active: true };
            set value(v) {
describe("cache invalidation scenarios", () => {
describe("method shorthand", () => {
    });
        const obj = {
    test("inline object literal in function call", () => {
            c5: 25,
        const source = { a: 1, b: 2 };
            },
    });

                    value: i * 10,

        };
        for (let i = 0; i < 100; i++) {
describe("object literals in loops (cache testing)", () => {
        obj.length = 1;
    });
        expect(obj[1]).toBe("string");
        expect(obj.b).toBe(20);
    test("computed method names", () => {
                return this._store[propName];
    test("object with many properties added dynamically", () => {
    test("spread with explicit properties", () => {
        const parent = { __proto__: grandparent, level: 1 };
        expect(Object.keys(obj).length).toBe(1);
                break;
            objects.push({
        expect(obj.dynamicMethod()).toBe("dynamic");
        const propName = "computedProp";
        const key = "dynamicKey";
        expect(obj.length).toBe(3);

            },
        expect(objects[50][sym]).toBe(50);
        const objects = [];
        const obj = { 1: "numeric", 1: "string" };
            c3: 23,
        };
        expect(Object.getPrototypeOf(Object.getPrototypeOf(child)).level).toBe(0);


        expect(obj.b).toBeNull();
        }

});
        // Integer keys should be first, in numeric order
            sum += process({ a: i, b: i * 2 });
                    deep: {

        expect(obj.regular).toBe(2);
        expect(obj.city).toBe("NYC");
            a10: 10,
        expect(objects[5].prop5).toBe(5);
            a6: 6,
});
            c1: 21,
        expect(obj._value).toBe(10);
        expect(obj.prop0).toBe(0);
        const obj = {

        expect(keys[5]).toBe("c");
    });
                this._store[propName] = v;
            },
        const age = 30;
        const obj = {
        expect(obj["bar-baz"]).toBe(2);
    });
        let obj = { old: "value" };
        const obj = { [sym1]: 1, regular: 2, [sym2]: 3 };
        expect(entries[0].value).toBe(0);
    test("integer keys come first (in numeric order)", () => {
    test("shorthand properties", () => {
        expect(obj.y).toBe(2);
    test("mixed symbol and string properties", () => {
        expect(obj.add(3, 4)).toBe(7);

        expect(obj.a).toBeUndefined();
            return options.a + options.b;
    });
    test("duplicate keys (last wins)", () => {

            [1 + 2]: "three",
        };
        const obj = { 0: "zero", 1: "one", 42: "forty-two" };
        obj.x = 100; // Should be silently ignored in non-strict mode
        expect(obj.x).toBe(1);
        const obj = { __proto__: null, a: 1 };
    });
    test("mixed property types", () => {

    test("__proto__ as computed property (doesn't set prototype)", () => {
        expect(child.level).toBe(2);
describe("computed properties", () => {

    });
describe("getters and setters", () => {
        const objects = [];
        expect(obj.x).toBe(42);

        expect(obj.prop99).toBe(99);
        const source = { a: 1, b: 2 };
            b4: 14,
            a3: 3,
    test("object destructuring assignment target", () => {

    });
        const obj = {
        expect(keys[3]).toBe("b");
            obj["prop" + i] = i;
    test("property with undefined value", () => {
                this._data.length = v;
        }
        expect(typeof obj).toBe("object");
    test("object literal with numeric keys", () => {
            b3: 13,
describe("spread properties", () => {
    test("factory function creating objects", () => {
        expect(obj.c).toBe(0);

    test("spread null and undefined (should be no-op)", () => {
        expect(obj.d).toBe("");
    test("objects with same shape should have same structure", () => {
        const obj = { foo: 1, "bar-baz": 2, "123abc": 3 };
            a5: 5,
        expect(obj.dynamicKey).toBe("value");
        const obj = { [key]: "value", ["computed" + "Key"]: 42 };
        const obj = { a: 1, b: 2, c: 3 };
        expect(obj.foo).toBe(1);
            return { id: id, name: name, active: true };

        expect(objects[1].x).toBe("odd");
        expect(obj.toString).toBeUndefined();
    });
        const obj = { __proto__: proto, own: 1 };

        for (let i = 0; i < 100; i++) {
        expect(Object.keys(obj).length).toBe(100);
    });

        expect(entries[50].key).toBe("k50");
        const proto = { inherited: 42 };
            z = 3;
        const obj = { ...null, ...undefined, a: 1 };
    });
            },
        expect(obj.prop50).toBe(50);
        expect(obj.a).toBe(3);
            c9: 29,
                nested: {
        const obj = { a: 1, 0: "indexed", quoted: true };
        expect(obj.a1).toBe(1);
            a2: 2,

        expect(obj.value).toBe(20);
        const obj = { a: 100, ...source, b: 200 };
    });
        const sym = Symbol("test");
        const proto = { inherited: 42 };
        expect(obj.b5).toBe(15);
        expect(obj.ref).toEqual({ old: "value" });
        }
        expect(obj.name).toBe("Alice");
        expect(Object.keys(obj).length).toBe(30);
            },
                return 123;
        const grandparent = { level: 0 };
        }
        const obj = { x, y, z };

        expect(obj[0]).toBe("zero");
        const results = [];
});
        expect(obj["caf\u00E9"]).toBe("coffee");
    });
describe("prototype and inheritance", () => {
    });
    test("computed getter/setter names", () => {
    });
    test("__proto__ sets prototype", () => {
        };
});

        expect(users[500].name).toBe("User500");
            [`template${1}key`]: "templateValue",
        const name = "Alice";
        for (let i = 0; i < 1000; i++) {
        expect(obj.getValue()).toBe(42);
            const { x, y } = { x: i, y: i * 2 };
    test("mixed shorthand and regular properties", () => {
            c7: 27,

            get length() {
        expect(objects[50].nested.deep.data).toBe(5000);
describe("duplicate keys", () => {

    });
        expect(sum).toBe(14850);
    test("computed properties in loops", () => {
        expect(obj.c10).toBe(30);
    test("duplicate with different types", () => {
                static: "same",

        obj._data = [1, 2, 3];
        const obj = {
        expect(results[99]).toBe(297);
    test("basic setter", () => {
            [Math.max(5, 10)]: "ten",
describe("objects with many properties", () => {
            c4: 24,
                },

            get [propName]() {

        const x = 1,
        expect(allCorrect).toBeTrue();
        expect(obj.e).toBeFalse();
        }
describe("property order", () => {
                return a + b;
    test("computed properties with expressions", () => {
                this._value = v * 2;
        const child = { __proto__: parent, level: 2 };
        expect(objects[5].static).toBe("same");
        expect(obj.c).toBe(3);

        expect(objects[50].regular).toBe("value");
        expect(obj.d).toBe(40);
        const overrides = { b: 20, d: 40 };
        const objects = [];
                return 42;
            a1: 1,
        function createUser(id, name) {
            set [propName](v) {

describe("property shorthand", () => {
    test("empty object literal", () => {
        const obj = {
        expect(keys[1]).toBe("2");
        const methodName = "dynamicMethod";
    test("chained prototype in object literals", () => {
        expect(obj.x).toBe(42);
            a9: 9,
    test("symbol properties", () => {
    });
            b6: 16,
        const obj = {};
        const defaults = { a: 1, b: 2, c: 3 };
        for (let i = 0; i < 100; i++) {
    });
        expect(obj.a).toBe(1);
        const obj = { [longKey]: "value" };
    });
describe("__proto__ property", () => {
            b7: 17,
                return "dynamic";
            results.push(x + y);
        expect(obj.a).toBe(1);
            users.push(createUser(i, "User" + i));
        expect(obj.template1key).toBe("templateValue");
        expect(obj.own).toBe(1);
    test("simple object literal", () => {
        const obj = {
            c8: 28,
                id: i,
        const points = [];
        const obj = { ...defaults, ...overrides };
                allCorrect = false;
            });
            objects.push({ x: i, y: i * 2, z: i * 3 });
    test("basic getter", () => {
        expect(objects[0].x).toBe("even");
        expect(objects[0].y).toBe(0);
        expect(Object.getPrototypeOf(obj)).toBe(proto);
            // Same property names, different values

        for (let i = 0; i < 10; i++) {
        expect(obj[sym1]).toBe(1);
        expect(users[999].id).toBe(999);
        // Then string keys in insertion order
        expect(objects[50].id).toBe(50);
        for (let i = 0; i < 100; i++) {
            entries.push({ key: "k" + i, value: i * 10 });
        const sym2 = Symbol("b");
        expect(obj["\u4E2D\u6587"]).toBe("chinese");
    });
        expect(objects[500].x).toBe(500);
                    },
    });
            });
        const obj = {
            getValue() {
        const obj = {
        obj.computedProp = "test";
        let allCorrect = true;
        function createPoint(x, y) {
            points.push(createPoint(i, i * 2));
});
describe("edge cases", () => {
        expect(results[0]).toBe(0);
});
            add(a, b) {
        expect(obj.a).toBe(1);
            c2: 22,
        expect("a" in obj).toBeTrue();
    });
        expect(obj.c).toBe(3);
    test("object literal with string keys", () => {
    });
        function process(options) {
            },
        }
            if (points[i].x !== i || points[i].y !== i * 2) {
});
        const keys = Object.keys(obj);
    });
        const obj = { b: 2, 2: "two", a: 1, 1: "one", c: 3, 10: "ten" };

        const obj = { a: undefined, b: null, c: 0, d: "", e: false };
        expect(objects[0].prop0).toBe(0);
                ["prop" + i]: i,
        const obj = {};
        expect(entries[0].key).toBe("k0");
            },
            },
            set length(v) {
    });
            },
        expect(obj[3]).toBe("three");

        expect(obj[42]).toBe("forty-two");
        for (let i = 0; i < 1000; i++) {
        expect(obj.__proto__).toBe(proto);

        expect(obj[longKey]).toBe("value");
    test("getter and setter together", () => {
        const longKey = "a".repeat(1000);

            objects.push({
    });
        expect(objects[500].z).toBe(1500);
        expect(obj._data.length).toBe(1);
            },
        for (let i = 0; i < 100; i++) {
            b9: 19,
    });
            y = 2,
    });
    test("very long property names", () => {
    });
            c6: 26,
    test("nested object literals in loops", () => {
            c10: 30,
            b2: 12,
        expect(Object.keys(obj).length).toBe(0);
                return 42;
        for (let i = 0; i < 100; i++) {
        expect(obj.quoted).toBe(true);
        expect(obj.inherited).toBe(42);
    });
        expect(obj.z).toBe(3);
        expect(obj[10]).toBe("ten");
        };
        expect(obj.getValue()).toBe(123);
            a7: 7,
    test("self-referencing (captures old value)", () => {
            objects.push({ [sym]: i, regular: "value" });
    test("method shorthand", () => {
});
                return this._data.length;
    test("basic computed properties", () => {
            get x() {
        }
});
        expect(obj.age).toBe(30);
        let sum = 0;
