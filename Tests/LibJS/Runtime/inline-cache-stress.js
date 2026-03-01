
            getValue() {
        const b = Object.create(a);
    test("dimorphic IC (2 shapes)", () => {
        const obj = {
            results.push(objects[i].value);
        };
        delete globalThis.loopCounter;
    test("null prototype then add new prototype", () => {
        const proto1 = { inherited: 1 };
        for (const key in obj) {
        expect(loopCounter).toBe(100);
            return obj.x;
    test("string length property", () => {
        expect(sum).toBe(4851);
    test("constructor prototype methods", () => {
        }

        expect(getValue(obj2)).toBe(2);
                if (prop === "inherited") return t[prop] + 1;
        const obj = Object.create(proto1);
            for (let j = 0; j < i % 20; j++) {
        const symbols = Object.getOwnPropertySymbols(obj);
            get x() {

        for (let i = 0; i < 1000; i++) {
        expect(obj[symbols[1]]).toBe(2);
        const obj = { x: 0 };
    test("proxy in prototype chain", () => {
                },
        const c = { value: 3, extra1: 0, extra2: 0 };
            obj = Object.create(obj);
            sumX += p.x;
            },
        const obj = Object.create(proto);
        expect(obj.y).toBeUndefined();
});
            else if (i % 5 === 1) objects.push({ x: i, a: 0 });
    test("Reflect.has", () => {
            expect(arguments[1]).toBe(2);
        };
    test("polymorphic setter IC (4 shapes)", () => {
    });
        const obj = Object.preventExtensions({ x: 1 });
        }
        for (let i = 1; i <= 10; i++) {
                return 1;
    test("computed property with numbers", () => {
    });
    test("IC with computed property becoming constant", () => {
            _x: 0,
        for (let i = 0; i < 100; i++) {
            constructor(x, y) {
        expect(testGlobal).toBe(42);
            return obj.x;
        expect(obj.x).toBe(42);
            objects.push(Object.create(proto));

        const proto = {
            level1: {
        expect(sum).toBe(1000);
        expect(Object.keys(obj)).toEqual(["visible"]);
        obj.own = 1;
        }

        let sum = 0;
            return obj.x;
        let sum = 0;
        }
            obj[keys[i]] = i;
        expect(obj.x).toBe(1);
        const obj = {};
            _value: 0,
        obj["0"] = "string";
        const nullProto = Object.create(null);
        expect(sum).toBe(4950);
        proto2b.inherited = 3;
        for (const p of props) {
        delete globalThis.testGlobal;
        for (let i = 0; i < 100; i++) {
        const obj = { [sym1]: 1, [sym2]: 2, regular: 3 };
        function getValue(obj) {
            obj.x = v;
    test("Reflect.set", () => {
        }
        Object.defineProperty(obj, "x", { value: "data", writable: true });
        expect(obj.a).toBe(0);
            }
                        value: 42,
        function getValue(obj) {
    test("Reflect.get with receiver", () => {
        function getValue(obj) {
    });
        }
        expect(obj.x).toBe(1);
        obj.x = "own";
    test("polymorphic IC - array vs object", () => {

        }
    test("proxy set trap", () => {
        }
            results.push(obj.dynamic);
        const proto2 = { type: 2 };
        const objects = [];
        obj.x = 42;
            return obj.x;
        for (let i = 0; i < 100; i++) {
        expect(proxy.x).toBe(2);
            sum += getValue(regular2);
    });
            sum += getValue(nonExtensible);
            objects.push({});
        for (let i = 0; i < 100; i++) {
        expect(sum).toBe(600);
    });
        for (let i = 0; i < 100; i++) {
        }
        const obj = { x: 1 };
        Object.defineProperty(obj, "x", { value: 100, configurable: true, writable: true });
        let sum = 0;
    test("function properties", () => {
            get x() {
        let sum = 0;
        );
        expect(sum).toBe(4200);
            objects.push(obj);
        }
            sum += obj[i];
                return 3;
        }
        }
        expect(obj.x).toBe(1);
            sum += proxy.x;
            }

        let sum = 0;
        const obj = { value: 100 };
        expect(obj["0"]).toBe("number");
    });

        const nullProto2 = Object.create(null);
        const values = [];
        };
        const b = new Box(10);
            constructor(v) {
        for (let i = 0; i < 100; i++) {
        for (let i = 0; i < 25; i++) {
    });
                Counter.count++;
        for (let i = 0; i < 100; i++) {
        expect(symbols.length).toBe(2);
        expect(obj.z).toBeUndefined();
            },
    test("prototype chain with null prototype", () => {
        }
                return super.getValue() + 1;
    });
            if (i % 3 === 0) objects.push({ x: i });
                return this._counter++;
            sum += getValue(b);
        }
        const nonExtensible = Object.preventExtensions({ x: 4 });
        for (let i = 0; i < 100; i++) {
    });
});
        for (let i = 0; i < 1000; i++) {
            objects.push(obj);
        expect(child.c).toBe(3);
        const child = Object.create(parent);
        const proto = { value: "proto" };
            state: 0,
    });
        const obj = Object.create(proto);
            return obj.x;
describe("prototype chain access", () => {
        expect(result).toBe("hello");
            set value(v) {
        }
        const obj = { a: 1, b: 2, c: 3 };


    });
        for (const key of keys) {
        expect(sum).toBe(4950);
        const proto = { inherited: 1 };
        expect(results).toEqual([0, 1, 2, 3, 4, 5, 6, 7, 8, 9]);
        expect(sum).toBe(1000);
        }
            }
                return 42;
            set(t, prop, value) {
    test("array length property", () => {
        }).toThrow(TypeError);
        }
        let sumX = 0,

    });
describe("proxy objects", () => {
        expect(sum).toBe(100);
        };
            else if (i % 5 === 3) objects.push({ x: i, c: 0 });
            sum += getValue(withGetter2);
    test("polymorphic IC with null prototype objects", () => {
            return obj.x;
        for (let i = 0; i < 100; i++) {
        expect(obj.inherited).toBe(42);
        class Parent {

    test("array prototype method access", () => {
        const obj = Object.create(proto);
            }
        let sum = 0;
            sum += obj.counter;
            else objects.push({ x: i, d: 0 });
        const proto1 = { value: 1 };
    });
        const obj = Object.create(proto);
        expect("hello".toUpperCase()).toBe("HELLO");
            sum += getValue(sealed);
                obj["prop" + j] = j;
    });
        const regular = { x: 1 };
        const obj = { [sym]: 42 };
        for (let i = 0; i < 100; i++) {

            else if (i % 4 === 2) objects.push({ x: i, b: 0 });
            },
            if (i % 2 === 0) obj.value = i;
});
        expect(Object.prototype.toString.call(obj)).toBe("[object Custom]");
    });

    });
        }
    test("defineProperty on prototype affects lookup", () => {
        for (let i = 0; i < 100; i++) {
            return obj.value;
        expect(obj.b).toBe(1);
    });
    test("constructor instance properties", () => {
        }
        let sum = 0;
                return this.state++;
        Object.setPrototypeOf(obj, proto2);
        }
    });
                level2: {
    test("proxy get trap", () => {
        }
            const obj = { x: i };
        const objects = [];
        expect(sum).toBe(3000);
        Counter.prototype.increment = function () {
            sum += getValue(obj);
        for (let i = 0; i < 100; i++) {
        }

            "proto",
        obj.x = 100;
            this.value++;
        const obj3 = { a: 0, b: 0, value: 3 };

            }
        expect(obj.y).toBe(2);
            results.push(proxy.x);
    test("changing __proto__ in loop", () => {

    test("nested object access", () => {
    });
        let sum = 0;
        const obj = { a: 1, b: 2, c: 3 };
        const objects = [{ x: 1 }, { x: 2, a: 0 }, { x: 3, b: 0 }, { x: 4, c: 0 }];
        const proto = { value: 100 };
        }
        const arr = [10, 20, 30];
            get() {
        function getValue(obj) {
        const obj = { x: 1 };
        for (let i = 0; i < 1000; i++) {
        }
        expect(sum).toBe(300);
        for (const obj of objects) {
                this.y = y;
        expect(obj.own).toBe(1);
    test("hasOwnProperty vs in operator", () => {
    test("computed property coercion", () => {
        const obj = Object.create(proto1);

        parent.b = 2;
describe("symbol properties", () => {
    });

    test("deep prototype chain (3 levels)", () => {
            return obj.x;
        const proto = { inherited: 1 };
        expect(sum).toBe(4950);
        globalThis.loopCounter = 0;
    test("deep prototype chain (10 levels)", () => {

        }
            objects[i].c = 0;
    });
        function getValue(obj) {


        }
        expect(obj.x).toBe("proto");
        }
            return obj.value;
        expect(sum).toBe(2450);
            sum += obj.x;
        let sumX = 0,

    test("symbol property access", () => {

        for (let i = 0; i < 100; i++) {
        let sum = 0;

            speak() {
        const proto2 = { x: 2 };

        const obj = Object.create(null);
        }
            sum += getValue(a) + getValue(b) + getValue(c) + getValue(d);

        }
        obj.own = 1;

        expect(obj.y).toBe(2);
        expect(sum).toBe(9900);
            shapes.push(obj);
        const keys = ["a", "b", "c"];
        map.set("y", 2);
        nullProto2.x = 3;
        let sum = 0;
    test("polymorphic IC with prototype differences", () => {
            const key = {};
                return 100;
            }
        class Animal {
        function getValue(obj) {
    });
    test("getter in loop", () => {
        for (const obj of objects) {
        expect(obj.x).toBe(100);
    });
});
    });
    test("polymorphic IC - same property different positions", () => {
        const obj4 = { inherited: 4 };
    test("convert accessor to data", () => {
    test("symbol in prototype", () => {
        expect(obj.x).toBe(1);
            const obj = { x: i };

                return "...";
            }
        expect(obj.y).toBe(2);
    });
        let sum = 0;
        function getValue(obj) {

        let sum = 0;
        expect(sum).toBe(200);
            obj.x = i;
        }
    test("polymorphic IC with shape transition during access", () => {
});
        }
            get value() {
            sum += getFirst(typedArr);
        const obj = Object.seal({ x: 1 });
            sumY = 0;
        expect(sum).toBe(2000);
                return "woof";
        expect(obj.x).toBe(2);
        }
    });
        class Point {
    test("symbol property iteration", () => {
        for (let i = 0; i < 50; i++) {
            sumX += p.x;
        for (let i = 0; i < 99; i++) {
            return obj.x;
        const obj = { a: { b: { c: 42 } } };

        const proto = {
        expect(Reflect.has(obj, "missing")).toBeFalse();
            get x() {
        expect(obj[sym]).toBe(42);
        }
        let sum = 0;
    test("property named __proto__", () => {
        expect(obj._x).toBe(10);
        expect(obj.c).toBe(3);
            const obj = {};
        }

        const points = [];
        const proto2b = { other: 0 };
        for (const obj of objects) {


            sum += getValue(d);
    });
            return obj.x;
            sum += obj.value;
            sum += getFirst(obj);
    test("WeakMap with object keys", () => {
            if (i === 50) Object.setPrototypeOf(obj, proto2);

        function getValue(obj) {
            if (key === "a") proto.c = 3;
            set value(v) {
        expect(child.a).toBe(1);
            sumY += p.y;
        const c = new Child();
                this._value = v;
            obj.common = i;
        }
        }
        const proto3 = { type: 3 };
            "proto",
            else objects.push({ x: i, y: 1, z: 2 });
    });
        }
});
    });

        const obj = Object.create(proto);

        const arr = [42];
    });
    test("polymorphic IC with getters mixed in", () => {
    });
        for (let i = 0; i < keys.length; i++) {
            wm.set(key, i);
        }
        let sum = 0;
        Object.defineProperty(obj, "x", { value: 1, writable: false });
        test(1, 2, 3);
        }
    test("defineProperty non-writable", () => {

        }
    test("proxy get trap in loop", () => {
        };
            },
        };
            return obj.x;
            objects.push({ x: i });
        expect(obj.x).toBe(20);
        };
        for (let i = 0; i < 10; i++) {
        function setValue(obj, v) {
            objects[i].b = 0;
            "proto",
            "proto",
            sum += getValue(obj);
            objects[i]["extra" + (i % 4)] = 0;
        const keys = [];
        let sum = 0;
            speak() {
    test("basic own property get", () => {
    });
        Object.defineProperty(obj, "hidden", { value: 1, enumerable: false });
        expect(obj.c).toBe(2);
        const obj = {};
            sum += arr[i % 3];
            objects.push(obj);

    test("polymorphic IC interleaved access patterns", () => {
        }
        const b = { value: 2, extra1: 0 };
        }
        }
        obj.x = 5;

    test("property set in loop (IC should kick in)", () => {
        }
    });
        const objects = [];
        expect(sum).toBe(1000);

        }
        for (let i = 0; i < 100; i++) {
        const obj = {};
    test("class with getters/setters", () => {
describe("Map/WeakMap", () => {
            sum += obj.x;
                return super.value * 2;
        const obj1 = Object.create(proto1);
        obj.x = 1;

    });
        const obj2 = { a: 0, value: 2 };
            }
    test("single prototype chain get", () => {
        const obj = Object.create(proto);
        const obj = Object.create(proto);
    });
        const regular = { x: 1 };
        expect(obj.x).toBe(42);
        expect(sum).toBe(4950);

        for (let i = 0; i < 100; i++) {
    test("polymorphic IC with frozen/sealed objects", () => {
        expect(sum).toBe(1000);
        }
        const c = { a: 0, b: 0, target: 3 };
            }
                    },
            for (let j = 0; j <= i % 20; j++) {
            sum += wm.get(key);
                get(t, prop) {
            },
        let obj = { level: 0, base: "base" };
    });
                return 4;
    test("property access on primitives", () => {
        expect(arr.length).toBe(2);
        }
            static count = 0;
        expect(obj.z).toBe(3);
        for (const obj of objects) {
        expect(obj.level).toBe(10);
        }
            }
            sum += obj.x + obj.y;
        }
        }

        for (let i = 0; i < 100; i++) {
        }
        const objects = [];
    test("array index access", () => {
                return t[prop] * 2;
    });
                return 42;
        const proto = { a: 1, b: 2 };
describe("computed property names", () => {
    test("frozen object property access", () => {
describe("Reflect API", () => {
        expect(obj[longName]).toBe(42);
    });
        }

            return obj.x;
        const results = [];
                },
        const obj = { a: 1, b: 2, c: 3, d: 4 };
        expect(obj.hasOwnProperty("inherited")).toBeFalse();
        expect(objects[50].value).toBe(50);
        const objects = [];
        const arr = [1, 2, 3];
        expect(b._v).toBe(50);
    });
    test("numeric string keys vs number keys", () => {
        const parent = Object.create(grandparent);
        }
        let sum = 0;
        const obj = {
            if (i % 4 === 0) objects.push({});
        b.value = 100;
describe("special object types", () => {
        Object.defineProperty(proto, "x", { value: 42 });
            sum += map.get("x") + map.get("y");
    test("class static properties", () => {
        for (const obj of objects) {

        }
    test("very long property name", () => {
        obj.x = 2;
        expect(getValue(obj2)).toBe(2);
describe("constructor patterns", () => {
        obj["1"] = "one-string";

        }
    test("IC invalidation by deleting property from prototype", () => {
        expect(obj.__proto__).toBe(42);
        const a = { x: 1, y: 2 };
                    return t[prop];
    test("trimorphic IC (3 shapes)", () => {
            c.increment();
            sum += arr[i % 5];
        const proto = { x: "proto" };
            sum += getFirst(arr);
        }
            }
        }

        for (let i = 0; i < 1000; i++) {
        }
        for (let i = 0; i < 100; i++) {
        expect(sum).toBe(45);
            sum += getValue(obj1) + getValue(obj2) + getValue(obj3) + getValue(obj4);
            },
    test("basic own property set", () => {
        function getValue(obj) {
        }
        for (const obj of objects) {
    });
        const results = [];
        let sum = 0;
        expect(obj.x).toBe(100);
        expect(sumY).toBe(9900);
        const proto2 = { value: 2 };
            if (i % 4 === 0) obj = Object.create(proto1);
        expect(sum).toBe(12);
        });
        for (let i = 0; i < 100; i++) {
    });
    });
        let getCount = 0;
            sum += arr.reduce((a, b) => a + b, 0);
            },
    });
        const obj = Object.create(proto);
        function getFirst(obj) {
});
        }
            {
        const points = [];
        const sym = Symbol("test");
        obj.own = 2;
        }
            }
        let sum = 0;
        }
            "own",
        const target = { x: 1 };
        sum = 0;
            sum += getValue(obj);
                this._v = v / 2;

            sum += c.getValue();
    });
        for (let i = 0; i < 100; i++) {
            return obj[0];

            for (const obj of objects) {
            else if (i % 4 === 1) objects.push({ a: 0 });
            get x() {
            }
        expect(obj.x).toBe(1);

    test("monomorphic IC (1 shape)", () => {

    test("different shape objects in loop (IC polymorphism)", () => {
        delete proto.x;

        expect(obj.x).toBe(42);
        }
        const obj3 = Object.create(proto2b);
        for (let i = 25; i < 50; i++) {
                return super.getValue() * 2;
    });
        for (let i = 0; i < 100; i++) {
            }

        }
    });
    });
    });

            obj.x = v;


    });
        for (let i = 0; i < 100; i++) {
        expect(obj.x).toBeUndefined();
        expect(true.toString()).toBe("true");
        }
            sum += getValue(frozen);
        }
        let sum = 0;
        };
        const a = { target: 1 };
        obj.x = 100;
        for (const obj of objects) {

        for (let i = 0; i < 100; i++) {
        expect(obj.x).toBe(2);
describe("getters and setters", () => {
        const proto4 = { type: 4 };
        expect(obj.constructor).toBe(42);

describe("Object.defineProperty", () => {
        }
    test("computed property set", () => {

        const withGetter2 = {
        };
        for (let i = 0; i < 10; i++) {
        expect(sum).toBe(100000);
            constructor() {
            "proto",
    });
    });
        expect(sumX).toBe(4950);
            get counter() {
        const arr = [1, 2, 3];
        const obj = { [longName]: 42 };

            shape1.push({ x: i });
        obj.c = 3;
        }
        Object.defineProperty(obj, "x", { value: 1, configurable: false });
        expect(obj.x).toBe(1);
    });
        expect(foo.name).toBe("foo");
        expect(getValue(obj1)).toBe(1);
        }
            return obj.x;
        expect(Reflect.has(obj, "inherited")).toBeTrue();
        expect(sum).toBe(4950);
            if (i % 5 === 0) objects.push({ x: i });

        for (let i = 0; i < 100; i++) {
        expect(null?.x).toBeUndefined();
    test("IC cache thrashing - alternating hot/cold", () => {
            sum += obj[p];
        }
        const obj = Object.create(proto);

    test("property named constructor", () => {
});
        for (let i = 0; i < 10; i++) {
            sum += getValue(obj, "a");
        for (let i = 0; i < 100; i++) {
        expect(obj.x).toBe(1);
        const obj = {};
        let sum = 0;
    });
            {
        class Parent {
    test("delete own property", () => {
        expect("own" in obj).toBeTrue();
        const proto2a = Object.create({ inherited: 2 });
        const obj = Object.create(proto);
        }
        }
            sum += obj.value;
        expect(getCount).toBe(100);

            },

        expect("inherited" in obj).toBeTrue();
        const proto = {
    test("optional chaining", () => {
        expect(objects[0].value).toBe(0);
            obj.level = i;
    test("string index access", () => {
        expect(obj["1"]).toBe("one-string");
        for (let i = 0; i < objects.length; i++) {
describe("basic property access", () => {
        expect(obj.hasOwnProperty("own")).toBeTrue();
        sum = 0;
            sum += getValue(d);
    });
        function getValue(obj) {
        const obj = {
        let sum = 0;

        }
        }
            return obj.x;
            {},
            sum += getValue(nullProto);
        for (let i = 0; i < 10; i++) {
            }
            sum += obj.level1.level2.level3.value;
        const obj1 = { value: 1 };

        function getValue(obj) {
    });
        const str = "hello";
        }
        for (let i = 0; i < 100; i++) {
        const obj = Object.create(null);
        objects.push({ x: 5, d: 0 });
        expect(obj.x).toBe(2);
        expect(obj.x).toBe(1);
    });
        }
            get x() {

        });
        const obj = { x: 1 };

        });
                },
                    return counter++;
        expect(sum).toBe(4950);
    test("delete then re-add", () => {
        }
        const obj = Object.create(proto);

        }
        for (const key of keys) {
        const objects = [];

        const keys = ["a", "b", "c"];
        for (const obj of objects) {
        class Child extends Parent {
        const obj = {
        for (let i = 0; i < 100; i++) {
    test("adding properties changes shape", () => {
        }
        expect(obj.x).toBe(1);
        const str = "hello";
        };
        const withGetter1 = {
    test("polymorphic setter IC with shape transitions", () => {
            for (const obj of objects) {
    test("global property in loop", () => {

    });
        const a = { value: 1 };

        }
                t[prop] = value * 2;
});
        obj[0] = "number";
        const longName = "a".repeat(1000);
            },
        child.c = 3;
        };
        const shape1 = [];
        const sym = Symbol("inherited");
        const proxy = new Proxy(
    test("modify prototype during iteration", () => {

            sum += getValue(obj);
        for (let i = 0; i < 100; i++) {
    });
            sum += getValue(shapes[i % 8]);
        expect(obj?.a?.b?.c).toBe(42);
    test("typed array property access", () => {
        obj.y = 10;
        expect(results).toEqual([0, 1, 2, 3, 4]);
            get(t, prop) {
    test("super with getter", () => {
        ]);
            },

    test("convert data to accessor", () => {
    });
            toString() {
            setValue(objects[i], i);

        expect(sum).toBe(150);
        for (const obj of objects) {
    });
        }

            points.push(new Point(i, i * 2));
        expect(obj.x).toBeUndefined();
        expect(sounds).toEqual(["woof", "meow", "woof"]);

            get value() {
        }
    test("Reflect.get", () => {
    });
        }
    test("property get in loop (IC should kick in)", () => {
                obj["prop" + j] = 0;
        const wm = new WeakMap();
        const c = new Child();
    });
        for (let i = 0; i < 1000; i++) {

        }
    });


        expect(sum).toBe(4950);
        expect(arr[2]).toBeUndefined();
    test("pentamorphic IC (5 shapes - exceeds limit)", () => {
            objects.push(Object.create(proto));
        let sum = 0;
            result += str[i];
    test("prototype setter", () => {
describe("polymorphic IC boundary tests", () => {
        for (let i = 0; i < 50; i++) {
        const objects = [];
        const c = new Counter();
    });

        expect(sum).toBe(1000);
        for (const obj of objects) {
        const obj = { 0: 42 };
            sum += getValue(obj, props[i % 4]);
        expect(sum).toBe(4950);
        const frozen = Object.freeze({ x: 2 });
    });
        const sealed = Object.seal({ x: 3 });
            set x(v) {
            objects.push({ x: i, y: i * 2 });

            obj.value = 1;
        let sum = 0;
describe("global object access", () => {
    });
        const proto = { x: 1 };

    test("non-extensible object", () => {

            },
        for (let i = 0; i < 100; i++) {
        }
                return "meow";
        for (let i = 0; i < 100; i++) {
    });
        let sum = 0;
            else if (i % 5 === 2) objects.push({ x: i, b: 0 });
        }
    });
            objects.push(obj);
        const proto = {};
        expect(sum).toBe(1500);
    });
});

            },
    test("prototype chain get in loop", () => {
        globalThis.testGlobal = 42;

        const obj = {};
        }
    test("proxy that returns different values", () => {
    });
            this.value = 0;
            const obj = { x: i, y: i * 2 };
                obj["prop" + j] = j;
        const typedArr = new Int32Array([42]);
        let sum = 0;
        const obj = {
        for (let i = 0; i < 100; i++) {

            expect(arguments[0]).toBe(1);
    });
        expect(sum).toBe(19990);
        expect(arr[0]).toBe(1);
        };
        expect(() => {
            sum += obj.x;
        const obj = {
        function getValue(obj) {
    });
        expect(obj.toString()).toBe("obj");
        for (let i = 0; i < 100; i++) {
        const obj = {};
        expect(() => {
    });
        const obj = Object.freeze({ x: 1, y: 2 });
            sum += getValue(c);
        const arr = new Int32Array([1, 2, 3, 4, 5]);
        }
describe("prototype mutations during access", () => {
        expect(Reflect.get(obj, "x")).toBe(42);
                return "obj";
        expect(sum).toBe(4200);
            sum += obj[key];
        const obj = Object.create(null);
        sum = 0;
        const obj = Object.create(proto);
    });
        const b = { x: 10, y: 20 };
    test("multiple objects same shape alternating access", () => {
            else if (i % 4 === 2) objects.push({ b: 0 });
        expect(arr.length).toBe(3);
        expect(sumY).toBe(9900);
    test("delete exposes prototype property", () => {
        expect(arr[1]).toBeUndefined();
            else objects.push({ x: i, y: 0, z: 0 });
            sum += getValue(regular);
            sum += getValue(obj);
            else obj = Object.create(proto4);
        expect(obj._value).toBe(100);
        delete obj.x;
        Reflect.set(obj, "x", 42);
describe("IC invalidation scenarios", () => {
        expect(Reflect.get(proto, "x", obj)).toBe(20);
            sum += getValue(nullProto2);


        let sum = 0;
            for (const obj of objects) {
        nullProto.x = 2;

describe("mixed access patterns", () => {
        const a = {};
        );
        expect(Object.getOwnPropertyNames(obj).sort()).toEqual(["hidden", "visible"]);
    test("same shape objects in loop", () => {
        class Parent {

        }
        delete proto.x;
        const obj = Object.create(protoProxy);

        }
            _x: 10,
        nullProto2.y = 0;
        expect(c.get()).toBe(100);
        expect(obj.x).toBe(1);
        for (let i = 0; i < 8; i++) {
            sum += getValue(obj);
            if (i === 4) objects[5].value = "own";
        expect(obj.toString).toBeUndefined();
        for (let i = 0; i < 100; i++) {
        const obj = { counter: 0 };
        const map = new Map();

                this._v = v;
    });
describe("shape transitions", () => {

        Object.setPrototypeOf(obj, {
        expect(arr[2]).toBe(3);
    test("Object.keys vs Object.getOwnPropertyNames", () => {
    });
describe("prototype manipulation", () => {
            }
        foo.custom = 42;
    test("megamorphic IC (20 shapes)", () => {
    });
        expect(obj.own).toBe(1);
        const objects = [];
            for (let j = 0; j < i; j++) {
        const props = ["a", "b", "c", "d"];
            objects.push(obj);


        const shapes = [];
            else if (i % 3 === 1) objects.push({ x: i, y: 0 });

});
            Object.setPrototypeOf(a, b);
            sum += getValue(regular);
            else if (i % 3 === 1) objects.push({ x: i, y: 1 });
        expect(proto.x).toBe(1);
        }
            get dynamic() {
    test("shadowing prototype property", () => {
            get value() {
        const arr = [1, , 3];
        const proto = {
            _value: 0,
        delete obj.x;
            let obj;
    test("shadowing getter with data property", () => {

        const grandparent = { a: 1 };
            },
        let sum = 0;
        expect(sum).toBe(4950);

            getValue() {
        const shape2 = [];
                return this.y * 2;
        expect(obj[symbols[0]]).toBe(1);
        const obj = { x: 1, y: 2 };
        let sum = 0;
        expect(Counter.count).toBe(10);
            else if (i % 4 === 1) objects.push({ x: i, a: 0 });

        const protoProxy = new Proxy(protoTarget, {

        const obj = {};

    test("sealed object property access", () => {
        }

        };
        }

            sum += getValue(shape1[i]);
        }
        obj.value = 100;
        }).toThrow(TypeError);
            sum += getValue(regular1);
        }
            }
            },

        expect(objects[1].value).toBe(100);

            const obj = { x: i + 1 };
        for (let i = 0; i < 100; i++) {
        obj.__proto__ = 42;
        obj.b = 2;
        class Child extends Parent {
    });
        const proto = { x: 42 };
        }
        expect(child.b).toBe(2);
            y: 0,
        class Counter {
        expect(obj.x).toBe(100);
    });
        const proto = { value: 5 };
        for (let i = 0; i < 100; i++) {
        for (let i = 0; i < 100; i++) {
            }
        class Child extends Parent {
        }
            Object.defineProperty(obj, "x", { value: 2 });
        }
        const proto = { x: 1 };
        const sym2 = Symbol("b");
    });
        expect(sum).toBe(12600);
        }
    test("add own property shadows prototype during loop", () => {

                this.name = name;
});
            objects.push({ x: i });
    });
    test("setter in loop", () => {

    });
        expect(obj.x).toBeUndefined();
        let sum = 0;
                return 10;
    test("super property get in loop", () => {
        expect(obj.counter).toBe(999);
        expect(sum).toBe(250);
    test("undefined/null property access", () => {
        expect(obj._value).toBe(100);
        expect(results).toEqual([

        expect(c.getValue()).toBe(84);
        Counter.prototype.get = function () {
    test("shadowing in loop", () => {

        expect(obj?.x?.y?.z).toBeUndefined();
    });
            setValue(objects[i], i * 2);
    });
        function getValue(obj) {
        map.set("x", 1);
            configurable: true,
});
        for (let i = 0; i < str.length; i++) {
            sum += getValue(obj);
                this.x = x;


        proto.x = 42;
            obj.x = obj.x + 1;
        class Box {

                this._value += v;
        }
    test("polymorphic IC - property in prototype at different depths", () => {
        const objects = [];
            [Symbol.toStringTag]: "Custom",

        function getValue(obj) {
    });
        const obj = {
        const obj = { x: 1 };
    });
        expect(obj.toString).toBeUndefined();
        for (const obj of objects) {


    test("polymorphic IC crossing 4-shape boundary", () => {
            "proto",
        class Cat extends Animal {
            else if (i % 4 === 1) obj = Object.create(proto2);
        expect(obj.x).toBe(1);
        }
        obj.x = 2;
            { x: 10 },
    test("property access through variable", () => {

        function getValue(obj) {
        function getValue(obj, prop) {
        expect(obj.x).toBe(1);
    });
        expect(b.value).toBe(20);
        }
        const objects = [];
        const proxy = new Proxy(target, {

        const proxy = new Proxy(target, {
        const sym1 = Symbol("a");
        obj.x = 1;
        for (const obj of objects) {
        for (const p of points) {
});
            objects[i].a = 0;

        expect(sum).toBe(499500);
        }
            expect(arguments.length).toBe(3);
    });
        for (let i = 0; i < 100; i++) {
        }
            sum += obj.x;
        }
                    level3: {
            points.push(new Point(i, i * 2));
            new Counter();
        const sounds = animals.map(a => a.speak());
    });
            "proto",
            sum += obj.value;
    });
        }
        expect(str.length).toBe(5);
    test("IC with changing object shapes", () => {

        expect(obj.base).toBe("base");
                return 1;
        expect(1 in arr).toBeFalse();
    test("tetramorphic IC (4 shapes - at limit)", () => {

        expect(sum).toBe(1650);
});
    });
});
        expect(obj.x).toBeUndefined();
            }
            sum += getValue(withGetter1);

            return obj[prop];
            get x() {


            loopCounter++;
        }
});

        }
        function test() {

});

        }
        const obj2 = Object.create(proto2a);
        expect(obj[0]).toBe("string");
            sum += obj.common;

        const objects = [];
        let result = "";

            speak() {
        proxy.x = 5;
        let sum = 0;
        let sum = 0;
    test("class inheritance", () => {

        const obj = Object.create(proto);
            }
        for (let i = 0; i < 100; i++) {

        expect(c.value).toBe(20);

        expect(sum).toBe(4950);
        };
    });
        });
        let sum = 0;
    });
    });
    test("class instance properties", () => {
            },
        for (let i = 0; i < 100; i++) {
            values.push(obj[key]);
        obj[1] = "one";
        const target = { x: 1 };
        for (let i = 0; i < 100; i++) {
    });
        const results = [];
    test("super property get", () => {
        expect(obj.x).toBe(1);
        for (let i = 0; i < 100; i++) {
    test("defineProperty non-configurable", () => {

        let sum = 0;
        expect(sumX).toBe(4950);
        let sum = 0;
    });
            if (i % 4 === 0) objects.push({ x: i });
        expect(obj.a).toBe(1);
        let sum = 0;


        const obj = {
        let counter = 0;
        expect(sum).toBe(5000);
        }
            sum += obj.x;
        const proxy = new Proxy(
        const proto1 = { type: 1 };
        }
    test("megamorphic IC (many different shapes)", () => {
    test("changing __proto__ at runtime", () => {
        }
            else objects.push({ c: 0 });
    test("cyclic prototype chain attempt", () => {
            setValue(objects[i], i);
        }
        expect(sum).toBe(4950);
            sum += getValue(c);
            return this.value;
    });
            }

        obj.visible = 2;
        for (let i = 0; i < 100; i++) {

        const c = new Child();
        const obj = Object.create(proto);
    });
        for (let i = 0; i < 100; i++) {
describe("super property access", () => {
            },
            if (obj.x === undefined) undefinedCount++;
        const d = { a: 0, b: 0, c: 0, target: 4 };
    });
        }
        expect(foo.custom).toBe(42);
        expect(proto._value).toBe(0);

        });
        const regular1 = { x: 1 };
    });
        let sum = 0;
        Object.defineProperty(obj, "x", {
        expect(obj.x).toBe("data");
        obj.own = 2;
        const obj = { x: 1, y: 2, z: 3 };
            for (let j = 0; j < i % 10; j++) {
    test("computed property get", () => {
        expect(sum).toBe(420);

        const obj = { x: 42 };
        const proto = { [sym]: "proto" };
        const objects = [];
        arr.length = 2;
    });
    });
            y: 2,

        expect(sum).toBe(14850);
        expect(obj.x).toBe(1);
    test("global property access", () => {
        expect(() => null.x).toThrow(TypeError);
        expect(obj.x).toBe("own");
        obj.z = 3;

        expect(obj[1]).toBe("one-string");

            return obj.target;
        expect(objects[51].value).toBe(100);
            get value() {
            const obj = Object.create(proto);
        let sum = 0;
        expect(undefinedCount).toBe(50);
        const obj = Object.create(proto);

    test("alternating get and set", () => {
        for (let i = 0; i < objects.length; i++) {
        const d = { value: 4, extra1: 0, extra2: 0, extra3: 0 };
        for (const obj of objects) {
    test("IC invalidation by adding property to prototype", () => {
            get(t, prop) {
                obj.x;
        const animals = [new Dog("Rex"), new Cat("Whiskers"), new Dog("Buddy")];
                return this._x * 2;
    });

        for (let i = 0; i < 10; i++) {
                return true;
            }
        expect(() => undefined.x).toThrow(TypeError);
        };
        expect(obj.x).toBe(1);
        expect(obj.b).toBe(2);
        function getValue(obj) {
            },
        for (let i = 0; i < 100; i++) {



        expect(sum).toBe(1000);
        }
        expect(sum).toBe(9900);
                sum += getValue(obj);
            shape2.push({ x: i, y: 0 });
        expect(obj[sym]).toBe("proto");
        let sum = 0;
        for (let i = 0; i < 100; i++) {
            constructor(name) {
        const proto = { inherited: 42 };
                return "getter";
            keys.push(key);

        let sum = 0;
    });

                this._x = v * 2;
                return this._v * 2;
        expect(sum).toBe(6);
        obj.x = 2;
        const protoTarget = { inherited: 42 };
        const props = ["a", "b", "c", "a", "b", "c"];
            _counter: 0,

        }


            return obj.inherited;

                return t[prop];
        }
        const obj = {};

        }
            else if (i % 4 === 2) obj = Object.create(proto3);
            sumY = 0;
});
    });
        expect(Reflect.has(obj, "own")).toBeTrue();
        obj.y = 2;
        expect(sum).toBe(4950);
        let sum = 0;
        obj.a = 1;
            sum += getValue(obj);
        expect(obj.x).toBe(100);
        expect((42).toString()).toBe("42");
        const b = { a: 0, target: 2 };
            set value(v) {
            sum += getValue(obj);


        const objects = [];
            sum += getValue(shape2[i]);
        function getValue(obj) {

        obj.x = 2;


    });
        }

        function Counter() {
    test("own setter", () => {
        function Point(x, y) {
            "proto",

    });
        expect(getValue(obj1)).toBe(1);
        let sum = 0;
        delete obj.x;
        expect(obj.value).toBe(42);
        }
        }
    });
    test("prototype getter", () => {
            "proto",
            }
        }
        for (const obj of objects) {
    test("Map property-like access pattern", () => {


    test("well-known symbols", () => {
        }
        expect(obj.x).toBe("getter");
        expect(getValue(obj3)).toBe(3);
        };
            sumY += p.y;
        expect(b.value).toBe(100);
    });
    test("delete in loop affects IC", () => {
        expect(obj.x).toBe(1);
        const objects = [];

        const proto1 = { x: 1 };

        const obj = { constructor: 42 };
            getValue() {
            this.x = x;
        for (const obj of objects) {
        const proto = {};
        for (let i = 0; i < 1000; i++) {
                    getCount++;
        for (let i = 0; i < 100; i++) {


    });

        }
        expect(obj.x).toBe(2);
        for (let i = 0; i < 800; i++) {
        expect(obj.inherited).toBe(43);
        function getValue(obj) {
    test("own getter", () => {
        function foo() {}
        }
        class Dog extends Animal {
    test("polymorphic IC stress - rapid shape changes", () => {
            if (i % 3 === 0) objects.push({ x: i });
        expect(typeof foo.prototype).toBe("object");
    test("delete prototype property during access", () => {
        for (const obj of objects) {
        const objects = [];
            sum += getValue(a);
        expect(sum).toBe(600);
            getValue() {
            },
                getValue(obj);
        }
    test("arguments object", () => {
    });
            if (i % 2 === 0) delete obj.x;
    test("array with holes", () => {
            sum += i % 2 === 0 ? a.x + a.y : b.x + b.y;
        let undefinedCount = 0;
        let sum = 0;
describe("property deletion", () => {
            sum += getValue(b);
        for (let i = 0; i < 5; i++) {
    });
        }

        }
        expect(target.x).toBe(10);
            obj[i] = i * 2;
            }
            sum += obj.x;
                get(t, prop) {
    test("getter returning different values based on state", () => {
        const regular2 = { x: 2, y: 0 };
    });
    });
            this.y = y;
    });


    });

        function setValue(obj, v) {
        expect(obj.y).toBeUndefined();
            obj.counter = i;
});
        }
});
        expect(sum).toBe(3600);
    });

            sum += getValue(a);
                obj["p" + j] = 0;
        obj.y = 3;

        for (let i = 0; i < 100; i++) {
        expect(obj.c).toBe(3);
        const objects = [];
        }
    });
        for (let i = 50; i < 75; i++) {
            return obj.x;
            else objects.push({ x: i, c: 0 });
        for (const p of points) {
describe("edge cases", () => {
