        for (let i = 0; i < 70; i++) {

        }
            return obj.value;
        obj.third = 3;
            obj["prop" + i] = i;
        for (let i = 0; i < 100; i++) {
            setValue(obj, i);

        expect(obj[sym]).toBe("symbol value");
        sum = 0;
        for (let round = 0; round < 100; round++) {
            }
            sum += obj["prop" + i];
        delete obj.p50;
        expect(sum).toBe(10100);
            obj["p" + i] = i;

        expect(obj.p69).toBe(69);
        expect(obj.prop63).toBe(63);
            obj["p" + i] = i;

        const obj = {};
        for (let i = 0; i < 70; i++) {
        for (let i = 0; i < 100; i++) {
        obj.accessor = 21;
            obj["p" + i] = i;


        }
        expect(proto.x).toBe(1);
        }
        }
        }
        expect(obj.x).toBe(100);

        }
    test("setter IC on dictionary", () => {
        }

        obj.first = 1;
        expect(obj.newProp).toBeUndefined();
        }
        const obj = {};
            configurable: true,

    test("dictionary object inheriting from prototype", () => {
        expect(obj.p0).toBe(0);
            writable: true,

        for (let i = 0; i < 70; i++) {
            return obj.value;

    test("dictionary with symbol properties", () => {

    test("propertyIsEnumerable on dictionary", () => {
    test("prototype lookup through dictionary object", () => {
        const copy = { ...obj };
            obj["p" + i] = i;
    test("many dictionary objects", () => {
            obj["p" + i] = i;
            large["p" + i] = i;
    });
    test("set property on dictionary object", () => {

        }
            obj["p" + i] = i;
        expect(obj.b).toBe(2);

                }

        const proto = { inherited: 1 };
        obj.p50 = 999;
            obj["p" + i] = i;
        expect(obj.newProp).toBe(42);
        expect(sum).toBe(2415);
        expect(obj.sum()).toBe(2415);
    test("dictionary with numeric string keys", () => {
            }
        }
        const obj = {};
        expect(obj.p50).toBe(999);

});
        expect(sum).toBe(4950);
    });
        for (let i = 0; i < 70; i++) {
        for (let i = 0; i < 100; i++) {
        expect(entries[0][0]).toBe("p0");
            }
        }
            obj["p" + i] = i;
        delete obj.b;
        const obj = {};
                    this["p" + i] = i;
        expect(sum).toBe(4830);
        }
        expect(keys[2]).toBe("third");
    });
        expect(sum).toBe(9950);
        for (let i = 0; i < 70; i++) {
        function getValue(obj) {
        const values = Object.values(obj);
        large.value = 100;
                this["p" + i] = i * id;
        }


    test("for...in on dictionary", () => {
                return backingValue * 2;
    });
            obj.target = v;

        }

            },
    test("function accessing both dictionary and non-dictionary objects", () => {
        expect(sum).toBe(1000);

            obj["p" + i] = i;
            const obj = {};
        expect(obj.hasOwnProperty("p0")).toBeTrue();
            value: 999,
        }

            sum += getValue(large);
        const parsed = JSON.parse(json);

            writable: false,
            }
        for (let i = 0; i < 70; i++) {
        }
    test("dictionary object as 'this'", () => {

        const large = {};
            sum += getValue(small);
        }
describe("dictionary objects in different contexts", () => {
        let sum = 0;
            get() {
            obj["p" + i] = i;
describe("constructor patterns with dictionaries", () => {
        }
            obj["p" + i] = i;
        expect(obj["50"]).toBe(100);
        for (let i = 0; i < 70; i++) {
            obj["p" + i] = i;
    test("getOwnPropertyDescriptor on dictionary", () => {
        expect(sum).toBe(100);
            obj["p" + i] = i;
        expect(obj.p0).toBe(0);
            writable: false,
    });
        const obj = Object.create(proto);
        expect("inherited" in obj).toBeTrue();
        }
    test("seal dictionary object", () => {
            obj["p" + i] = i;

        }
            things.push(new BigThing(i));
            }
        obj.x = 100;
        for (let i = 0; i < 100; i++) {
            obj["p" + i] = i * 2;
        expect(obj.propertyIsEnumerable("nonEnum")).toBeFalse();
    test("delete from dictionary makes it uncacheable", () => {
        Object.freeze(obj);
        for (let i = 0; i < 70; i++) {
        const keys = Object.keys(obj);
            enumerable: true,
    test("Object.values on dictionary", () => {
        for (let i = 0; i < 70; i++) {
        }
describe("property deletion (uncacheable dictionary)", () => {
        }
            const obj = {};

        for (let i = 0; i < 70; i++) {
    test("delete all properties from dictionary", () => {
    test("defineProperty on dictionary object", () => {
        }

        }
        const obj = { a: 1, b: 2, c: 3 };


    test("multiple instances with same structure", () => {
        let sum = 0;

        expect(obj.p0).toBe(0);
            for (const obj of objects) {
        }
        function BigThing(id) {
        const obj = {};


        const obj = {};
    });
            obj["p" + i] = i;
        const obj = {};
        for (let i = 0; i < 70; i++) {
        for (let i = 0; i < 70; i++) {
        }
                sum += getValue(obj);
            obj["p" + i] = i;
    test("getter/setter on dictionary object", () => {

        delete obj.p50;
        for (let i = 1; i <= 5; i++) {


        }

        let sum = 0;
        const json = JSON.stringify(obj);
            obj["p" + i] = i;


            obj[name] = value;

        for (let i = 0; i < 70; i++) {
    test("delete from non-dictionary object", () => {
            obj["p" + i] = i;
    test("IC works with dictionary object (cacheable)", () => {
        obj.__proto__ = 42;
            sum += obj.value;
});
        }
        for (let i = 0; i < 5; i++) {
describe("basic dictionary transition", () => {
        for (let i = 0; i < 100; i++) {
        for (let j = 0; j < 5; j++) {
            sum += objects[j].p50;
    });
            sum += obj["p" + i];
        for (let i = 0; i < 100; i++) {
    });
        const obj1 = {};

            obj["temp" + round] = round;
            objects.push({ value: i + 1 });
        const obj = new BigObject();
    test("dictionary transition preserves property order", () => {
            for (let i = 0; i < 70; i++) {
    });
        Object.defineProperty(obj, "accessor", {

        for (let i = 0; i < 70; i++) {
});
describe("IC caching with dictionary objects", () => {
    });

        expect(obj.p0).toBe(999);
        expect(things[4].p10).toBe(50);
        let sum = 0;
        }
describe("stress tests", () => {

            obj["prop" + i] = i;
        Object.defineProperty(obj, "nonEnum", {

        const obj = {};
        }
describe("setters with dictionary objects", () => {

        }

        for (let i = 0; i < 70; i++) {

        expect(obj.p0).toBe(0);
            }
            obj["p" + i] = i;
    });
        const obj = {};
        const obj = {};
            obj["p" + i] = i;

        obj.new = "value";
        function getValue(obj) {
        for (let i = 0; i < 70; i++) {
        const obj = {};

        const arr = [];
            obj["p" + i] = i;

            enumerable: false,
            addProp(obj, "p" + i, i);
    test("object transitions to dictionary after 64 properties", () => {
        const obj = Object.create(null);
        for (let i = 0; i < 10; i++) {

});
        delete obj.p10;
    test("exact threshold (64 properties)", () => {
        for (let i = 0; i < 70; i++) {
    });

    test("property access works after dictionary transition", () => {

            constructor() {

            obj[String(i)] = i * 2;

        expect(obj.x).toBe(1);
            for (let i = 0; i < 70; i++) {
    });
        for (let j = 0; j < 100; j++) {
    });

        for (let i = 5; i < 70; i++) {
        }
        for (let i = 0; i < 100; i++) {
        for (const key in obj) {
        const large = {};
            sum += obj["prop" + i];
});

            obj["p" + i] = i;
        for (let i = 0; i < 70; i++) {
        const obj = {};

        let count = 0;
            obj["p" + i] = i;

        for (let i = 0; i < 70; i++) {
                let s = 0;
            obj["p" + i] = i;
        expect(obj.target).toBe(999);
            }
        const obj = {};

        const obj = {};
        }

        expect(obj.p50).toBeUndefined();
            obj["p" + i] = i;

        expect(child.deep).toBe("value");
            set(v) {
        obj.p0 = 999;
});
            obj["prop" + i] = i;
        let sum = 0;
        expect(obj.p0).toBe(999);
        for (let i = 0; i < 70; i++) {
        expect(obj.p50).toBe(50);
        Object.seal(obj);
            obj1["p" + i] = i;
        for (let i = 0; i < 100; i++) {
    });
        });
        obj.p0 = 999;
            return s;
    });
        }
    });
    test("multiple dictionary objects with same property", () => {
        obj.getValue = function () {
        for (let i = 0; i < 1000; i++) {

        expect(obj.__proto__).toBe(42);
        obj.newProp = 1;
        Object.defineProperty(obj, "p0", {
        const obj = {};
        }
        for (let i = 0; i < 70; i++) {
    test("dictionary object spread", () => {

    });
        expect(obj[50]).toBe(100);

    });
    test("transition to dictionary during hot loop", () => {
            value: 42,
            obj["p" + i] = i;
    });
            obj["p" + i] = i;
        expect(obj.accessor).toBe(42);
        expect(sum).toBe(9900);
        obj.newProp = 1;

            obj["p" + i] = i;
            if (round > 0) {
    });
                obj["p" + i] = i + j * 100;
    });
        const obj = {};
        delete obj.p30;
        expect(obj.hasOwnProperty("inherited")).toBeFalse();
        const desc = Object.getOwnPropertyDescriptor(obj, "p50");
    });
        }
        obj.target = 0;

        expect(copy.p0).toBe(0);
        }
        }
        });
});
    });
                s += this["p" + i];
        expect(count).toBe(70);
    });
    test("hasOwnProperty on dictionary", () => {

    });
        const obj = {};
        obj.p0 = 1;
            expect(arr[j].p0).toBe(j * 100);
        }
        for (let i = 0; i < 70; i++) {

        expect(sum).toBe(2016);
        };
        const objects = [];
        const sym = Symbol("test");
        for (let i = 0; i < 70; i++) {
        delete obj.p20;
        expect(sum).toBe(30000);
        const obj = {};
            obj2["p" + i] = i * 2;
            parent["p" + i] = i;
        obj.sum = function () {


                    s += this["p" + i];
    });
            sum += obj.p0;
        for (let i = 0; i < 70; i++) {
        };
        }
        let backingValue = 0;
        expect(obj.p0).toBe(0);
            sum += obj.p50;

                backingValue = v;
    });
        expect(obj.prop0).toBe(0);
        }
        let sum = 0;
        const obj = Object.create(proto);
            sum += obj[i];
        }
        expect(keys[69]).toBe("p69");
        }
        }
    });
        obj[sym] = "symbol value";
        for (let i = 0; i < 64; i++) {
    test("rapid property addition/deletion", () => {
        expect(things[0].p10).toBe(10);
        }

            }
        for (let i = 0; i < 100; i++) {
        for (let i = 0; i < 70; i++) {
        expect(obj.propertyIsEnumerable("p0")).toBeTrue();
        expect(obj.p50).toBeUndefined();
        expect(obj.p10).toBe(999);
        expect(obj.p0).toBe(0);


        const obj2 = {};
        const obj = {};

        let sum = 0;
                delete obj["temp" + (round - 1)];
    });
        const small = { x: 1 };
            for (let i = 0; i < 70; i++) {
            delete obj["p" + i];
        }
        }
describe("Object.defineProperty on dictionaries", () => {

        expect(parsed.p0).toBe(0);
    test("IC invalidation when dictionary is modified", () => {
        const proto = { x: 1, y: 2 };
        expect(obj.temp50).toBeUndefined();

        expect(keys[0]).toBe("p0");
        const obj = {};

        expect(obj.inherited).toBe(42);
    });
        let sum = 0;
        function getValue(obj) {
        expect(desc.enumerable).toBeTrue();
    test("shadowing prototype property in dictionary", () => {

        expect(keys[1]).toBe("second");
        obj.newProp = 42;
        const obj = {};

    });
            arr.push(obj);
        }
        expect(desc.configurable).toBeTrue();

        for (let i = 0; i < 70; i++) {
        class BigObject {
        const obj = {};
        for (let i = 0; i < 70; i++) {
            obj["p" + i] = i;
    });
        }
        for (let i = 0; i < 100; i++) {
        }
        for (let i = 0; i < 70; i++) {
        for (let i = 0; i < 70; i++) {

        expect(obj.temp99).toBe(99);
        expect(obj.getValue()).toBe(50);
        for (let i = 0; i < 70; i++) {
        for (let i = 0; i < 70; i++) {

        const entries = Object.entries(obj);

            sum += getValue(obj2);
        expect(entries.length).toBe(70);
            sum += obj.p10;
        for (let j = 0; j < 100; j++) {
            large["p" + i] = i;
        }
        expect(child.p50).toBe(50);
describe("mixed dictionary and non-dictionary access", () => {
        }

        expect(obj.p0).toBe(0);
            let s = 0;
            },
        const objects = [];
        function addProp(obj, name, value) {

        expect(sum).toBe(99900);


        expect(keys[0]).toBe("first");
        }
        expect(obj.new).toBe("value");
                for (let i = 0; i < 70; i++) {
        for (let i = 0; i < 70; i++) {
        expect(sum).toBe(100);
        expect(parsed.p69).toBe(69);
        }
        const obj = {};
        let sum = 0;
        expect(sum).toBe(0);
        let sum = 0;
        const obj = {};
        objects.push(large);
            obj["p" + i] = i;
        obj.p0 = 999;
        }
        for (let j = 0; j < 5; j++) {
        const grandparent = { deep: "value" };
        for (let i = 0; i < 70; i++) {
        }
    });
    });
        }
        expect(obj.c).toBe(3);
                }
        }
        }

        for (let i = 0; i < 70; i++) {
        for (let i = 0; i < 100; i++) {
            obj.id = j;
        obj.second = 2;
        for (let i = 0; i < 65; i++) {
        }
        obj2.value = 200;
        const obj = {};

    test("reconfigure property on dictionary", () => {
        expect(obj.p0).toBe(999);
    test("re-add deleted property", () => {
        expect(copy.p69).toBe(69);
        }
        expect(sum).toBe(4950);
            obj["p" + i] = i;
            sum += getValue(obj1);
    test("dictionary with __proto__ property", () => {
        const obj = {};
            expect(obj["p" + i]).toBe(i);
});
        }
    });
    test("access after delete still works", () => {
    test("freeze dictionary object", () => {
            return obj.x;
        expect(obj.sum()).toBe(2415);
        expect(desc.writable).toBeTrue();


});
                return s;
            configurable: false,
        }
            objects.push(obj);
    });


        let sum = 0;

        for (let i = 0; i < 10; i++) {
    });
        const obj = {};
        expect(keys.length).toBe(70);
        }


    test("dictionary with frozen properties", () => {
        function setValue(obj, v) {


                obj["p" + i] = i + j;
        for (let i = 0; i < 70; i++) {
            obj["p" + i] = i;

        }
    test("class instance becoming dictionary", () => {
    });
        expect(obj.defined).toBe(42);

        }
    });
        for (let i = 0; i < 70; i++) {
            sum += obj.value;
            obj["p" + i] = i;
        }
        let sum = 0;
            sum += obj["p" + i];
            expect(arr[j].id).toBe(j);
        for (let round = 0; round < 100; round++) {
        expect(sum).toBe((1 + 2 + 3 + 100) * 100);
        }

});
        obj.p0 = 999;

        const keys = Object.keys(obj);
        }
        const parent = Object.create(grandparent);
        expect(values.length).toBe(70);
    test("dictionary object with method calls", () => {

        expect(obj.newProp).toBeUndefined();

    test("Object.entries on dictionary", () => {
        }

                sum += obj["p" + i];
    test("polymorphic IC with dictionary objects", () => {

            if (obj["p" + i] !== undefined) {
        for (let i = 0; i < 70; i++) {
        for (let i = 0; i < 1000; i++) {
        const obj = {};

        const obj = {};
    });
        expect(obj.prop64).toBe(64);
            sum += obj.p10;
        expect(obj.a).toBe(1);


        });
        const obj = {};
        }
                for (let i = 0; i < 70; i++) {
            obj["p" + i] = i;
        expect(entries[0][1]).toBe(0);
        }
        const obj = {};
        Object.defineProperty(obj, "defined", {
        for (let i = 0; i < 70; i++) {
            obj["p" + i] = i;
        const proto = { inherited: 42 };
            value: 42,
        const obj = {};
        obj1.value = 100;
        }
        for (const v of values) {


describe("edge cases", () => {
        expect(obj.p0).toBe(999);
            expect(obj["p" + i]).toBeUndefined();
            obj["p" + i] = i;
        for (let i = 0; i < 70; i++) {
        for (let i = 0; i < 1000; i++) {
            count++;
    });
        copy.p0 = 999;
        }
        expect(desc.value).toBe(50);

    });

        const child = Object.create(parent);
    test("object with few properties stays non-dictionary", () => {

        const obj = Object.create(proto);


        let sum = 0;
            for (let i = 0; i < 70; i++) {
        }
        for (let i = 0; i < 3; i++) {
        });
        const obj = { value: 1 };
        sum = 0;

        expect(obj.b).toBeUndefined();
        }
    });
        expect(obj.p0).toBe(0);
    test("dictionary in array", () => {
        expect(sum).toBe(2355);
            sum += v;
        for (let i = 70; i < 100; i++) {

        const obj = {};
            obj["p" + i] = i;
        Object.defineProperty(obj, "p0", {

        for (let i = 0; i < 70; i++) {



        expect(sum).toBe(50000);
        }
        const things = [];

        }
    test("JSON.stringify dictionary", () => {
            }
            sum += obj["prop" + i];
        let sum = 0;

        sum = 0;
});
        }
        for (let i = 0; i < 70; i++) {

        for (let i = 0; i < 100; i++) {

            return this.p50;
    test("IC invalidation when adding property to dictionary", () => {
        for (let i = 0; i < 64; i++) {
        for (let i = 65; i < 100; i++) {
        expect(sum).toBe(45);
    });
        for (let i = 0; i < 70; i++) {
        }
        }

    });
        expect(obj.hasOwnProperty("p69")).toBeTrue();
            this.id = id;
        large.x = 100;
    });
        const obj = {};
    test("setter that adds property to dictionary", () => {
    test("Object.keys on dictionary", () => {
        }
            sum() {
    });
        obj.prop64 = 64;


        }
        obj.p10 = 999;
describe("dictionary objects with prototype chain", () => {
        let sum = 0;
        });
