                return s;
        const typed = new Int32Array([10, 20, 30]);
    });
    });
        const obj = {};

        expect(arr[5]).toBeUndefined();
        expect(str[0]).toBe("h");
        const matrix = [];
        arr[1] = 300;
        const arr = new MyArray(1, 2, 3, 4, 5);
        arr[2] = 3.5;
    test("detached TypedArray write", () => {

        const arr = [1, 2, 3];
    test("Uint8ClampedArray clamping", () => {
        const arr = Object.seal([1, 2, 3]);
    test("TypedArray intensive loop", () => {
        int[0] = Infinity;

describe("object with numeric properties", () => {
describe("TypedArray access", () => {
    });
        const arr = [1, 2, 3];

        const arr = [];
describe("concurrent modification", () => {

            return arr[idx];
        let sum = 0;
        expect(arr[5]).toBe(6);
        expect(sum).toBe(6);
        for (let i = 0; i < arr.length; i++) {
        expect(str[5]).toBeUndefined();
        }
            results.push(arr[i]);
    test("array then TypedArray then object", () => {
        expect(obj[0]).toBe("a");
        Object.defineProperty(obj, 0, {
        const proto = {};
        });
        const arr = new Int32Array([1, 2, 3, 4, 5]);
            sum += getValue(float64, i % 3);
        obj[idx] = "value";
        expect(arr[0]).toBe(1);

        expect(keys).toEqual(["0", "1", "2"]);
    test("string out of bounds", () => {
    test("accessor in prototype affects indexed access", () => {
            sum += getValue(obj, i % 3);
        Object.defineProperty(proto, 1, {
    });
        expect(arr[1]).toBe(32767);
        expect(get.call(arr, 0)).toBe(1);

            container[idx] = val;
    });
        };
        const arr = [0, 0, 0, 0, 0];
            },

        expect(arr[3]).toBeUndefined();
        arr[0] = -50;
        expect(sum).toBe(166833);
        for (let i = 0; i < arr.length; i++) {
        arr.length = 5;
    });
    });
        const uint8 = new Uint8Array([10, 20, 30]);
    });
        arr[2] = 30;
    test("TypedArray with Infinity", () => {
        expect(arr[0]).toBe(0n);
        let sum = 0;
});
    });
        const arr = new Int32Array([1, 2, 3]);
        expect(arr[0]).toBe(-128);
        expect(arr.some(x => x > 3)).toBeTrue();

        expect(arr[0]).toBe(1);
        }
    });
            arr[i] = i * 0.5;
                return t[prop];
    });
        expect(arr[2]).toBe(3);



    test("Uint16Array read/write", () => {
    });
                return 100;
        expect(sum).toBe(15);

                matrix[i][j] = i * 10 + j;
        expect(binarySearch(arr, 1)).toBe(0);
describe("weird but valid JavaScript", () => {
        expect(arr[1]).toBe("proto getter");
    });
    });

        str[0] = "H";
    });
        arr[0] = 1;
        arr[0] = 256;
        expect(result).toEqual([2, 4]);


        expect(arr[sym]).toBe("symbol");
            set(t, prop, value) {
    test("index computation with side effects", () => {
    test("array with accessor at index", () => {
    test("TypedArray set from array", () => {

        }
        for (let i = arr.length - 1; i >= 0; i--) {
        int32[0] = 0x12345678;
        expect(float[0]).toBe(Infinity);
        const arr = [1, 2, 3, 4, 5];
    test("NaN as index", () => {

        const str = "hello";
        let sum = 0;

            arr.push(4);
        expect(arr[getIndex()]).toBe(3);

        });
        const arr = [1, 2, 3];
        expect(arr[2]).toBe(65535);
        const obj = {};
        expect(binarySearch(arr, 7)).toBe(3);
});
        const largeIndex = 2 ** 32 - 2;
    });
                let s = 0;

        }
        expect(arr[1]).toBe(127);

describe("array length interactions", () => {
        const obj = {
        const arr = [1, 2, 3];
        const obj = {};
        const sum = arr.reduce((a, b) => a + b, 0);
        expect(arr[2]).toBe(3);
            sum += arr[i | 0];
        arr[3] = 100;
    test("dense array write", () => {
        expect(arr[2]).toBe(-Infinity);
        arr[Infinity] = "inf";
        Array.prototype[1] = "polluted";
        expect(Math.abs(sum - 2438) < 0.001).toBeTrue();
        const results = [];


        expect(arr[1]).toBeUndefined();

        arr[0] = 42;
        expect(arrayLike[1]).toBe("b");
        expect(arr[1]).toBe("polluted");
        expect(arr["1"]).toBe(2);
        expect(arr[2]).toBe(-9007199254740991n);
        expect(sum).toBe(4950);
        expect(sub.length).toBe(3);
        for (let i = 0; i < 1000; i++) arr[i] = i;
        for (let i = 0; i < arr.length; i++) {
    });
        arr[1000000] = 2;
        const arr = [1, , , , 5];
        expect(arr[-1]).toBeUndefined();
            },
        for (let i = 0; i < 100; i++) {
        const arr = [1, 2, 3, 4, 5];
});
        expect(accessCount).toBe(1);
        const result = arr.filter(x => x % 2 === 0);
    test("TypedArray out of bounds write is ignored", () => {

    });
        Object.defineProperty(arr, "length", { writable: false });
        const arr = new Uint8ClampedArray(3);
        expect(str).toBe("hello");
        let sum = 0;
        expect(arr.length).toBe(3);
        expect(get.apply(arr, [1])).toBe(2);
        expect(arr[0]).toBe(10);
    });
            sum += arr[i];

    });
    });
        expect(str[4]).toBe("o");
        }
            }

        expect(arr[4]).toBeUndefined();
    test("string character access", () => {
describe("out of bounds access", () => {
        const arr = [1, 2, 3];
        expect(proxy[2]).toBe(6);


    test("dense array with 1000 elements", () => {
        const arr = new Int8Array([1, 2, 3, 4, 5]);
        expect(arr[1]).toBe(100);

        for (let i = 0; i < arr.length; i++) {
                return 3;
        obj[2] = "c";
});
        }
            const old = container[idx];
            }
    });
});
    });
        expect(arr[100]).toBeUndefined();
                if (arr[mid] < target) left = mid + 1;
        arr.length = 3;
    });
                if (!isNaN(idx)) {
    });
                return "1";
        expect(arr["2"]).toBe(3);
    });
            },
        expect(arr[0]).toBe(0);
            0: "a",
        expect(arr[1]).toBeUndefined();
        expect(results).toEqual([1, 2, 3, 4, 5]);
        let sum = 0;
        const sub = arr.subarray(1, 4);

        const found = arr.find(x => x > 3);

        expect(str[0]).toBe("h");
    });
        const uint8 = new Uint8Array(buffer);
describe("accessor properties", () => {

        obj[2] = "two";
        }
        const sym = Symbol("idx");
        expect(arr[4]).toBe(5);
            get() {
        arr[0] = "own";
            if (i === 2) arr.pop();
        const arr = new Float64Array(4);
        const beyondMax = 2 ** 32;
        expect(obj[1]).toBe("b");
        obj[0] = 10;
    test("Float64Array read/write", () => {
        let accessCount = 0;
        expect(proxy[0]).toBe(2);
        const arr = new Uint16Array([0, 32767, 65535]);
            sum() {
        arr[sym] = "symbol";


    });
        obj[0] = "zero";
    test("array with single hole", () => {
        expect(arr["0"]).toBe(1);
    });
        const proxy = new Proxy(target, {
    });

    });
    });
        }
        expect(arr[0]).toBe(0);

        expect(arr[1]).toBe("proto");
    });
describe("TypedArray specific edge cases", () => {
        expect(arr[0]).toBe(100);
    });
            sum += getValue(arr, i % 3);
        }).toThrow(TypeError);
    test("TypedArray cannot be frozen", () => {
                sum += matrix[i][j];
        const arr = [];
                const idx = Number(prop);
    });
    test("very large index", () => {
        expect(1 in arr1).toBeFalse();
        expect(arr[3]).toBeUndefined();
        const int32 = new Int32Array([1, 2, 3]);
        const arr = new Float64Array(1000);
                const idx = Number(prop);

        expect(arr[0]).toBe(1);
        expect(arr[1]).toBe(2147483647);
        const results = [];

    test("holes vs undefined values", () => {
    test("find uses indexed access", () => {

        expect(Math.abs(arr[0] - 1.5) < 0.0001).toBeTrue();
        expect(arr.length).toBe(1000001);
        expect(arr[1]).toBeUndefined();
        expect(arr[1.5]).toBeUndefined();
    test("Symbol as index", () => {
        arr[1] = Infinity;

    test("TypedArray with byteOffset", () => {
        const arr = [1, 3, 5, 7, 9, 11, 13, 15, 17, 19];
    test("length with accessor property", () => {
        expect(int[0]).toBe(0);
            if (i === 0) arr.shift();


        arr[5] = 6;
        expect(sum).toBe(450);
        expect(arr[0]).toBe(-128);
        const arr = [1, 2, 3, 4, 5];
        arr[1] = 200;
        expect(Math.abs(arr[2] - 3.14159) < 0.0001).toBeTrue();
        const arr = [1, 2, 3];
        expect(getAndSet(arr, 0, 5)).toBe(1);

        let sum = 0;
        for (let i = 0; i < len; i++) {
    });
    });

describe("index computation edge cases", () => {
        expect(arr[0]).toBe("own");
        expect(arr[1]).toBe(-1);



            return -1;
        expect(arr[1]).toBe(127);
        const arr = [1, 2, 3];



    });
    });
        const arr = [1, 2, 3];
            while (left <= right) {
    test("Infinity as index", () => {
        let i = 0;
    test("BigUint64Array read/write", () => {
        arr[1] = 2;
    test("-0 as index", () => {
        expect(arr[-1]).toBeUndefined();

    test("index from expression", () => {
    test("index as very large number", () => {

    test("proxy get trap for indices", () => {
});
    });
    test("binary search pattern", () => {
        expect(arrayLike[2]).toBe("c");

        const arr = [1, 2, 3, 4, 5];
        expect(1 in arr).toBeFalse();
        expect(arr[5]).toBeUndefined();
        }

});
        expect(str[1]).toBe("e");
    test("frozen array write fails silently", () => {
        delete arr[1];
        expect(arr[1]).toBe(32767);
        expect(sum).toBe(499500);
        expect(arr[1000]).toBeUndefined();
        const buffer = new ArrayBuffer(20);
        expect(arr[2]).toBe(30);
    test("prototype lookup through holes", () => {
        const result = arr.map(x => x * 2);

                return "proto getter";
        expect(arr[1]).toBe(255);
        arr[5] = 5;
            results.push(arr[i]);
        let sum = 0;

        const arr = [10, 20, 30, 40, 50];
                return 0;
        expect(arr.sum()).toBe(15);
        const arr = new Uint8Array([0, 127, 255]);
    test("filter uses indexed access", () => {


    test("read past end of array", () => {
        expect(arr[2]).toBe(-32768);
            },
        const proxy = new Proxy(target, {

        expect(arr[2]).toBeUndefined();
    test("index arithmetic overflow", () => {
    test("alternating array and object access", () => {
    test("string numeric index", () => {
        expect(arr2[1]).toBeUndefined();
        expect(obj[0]).toBe(500);
            },
        expect(arr.length).toBe(5);
        let sum = 0;

            },
    });
            sum += arr[i];
    });
        const arr = [1, 2, 3];
        expect(callCount).toBe(3);
        function test() {
    });

            2: "c",
    test("TypedArray copyWithin", () => {
        function getValue(obj, idx) {
        expect(arr[0]).toBe(0);
        expect(obj[2]).toBe("c");

describe("index type coercion", () => {
                return 6;
    });
        for (let i = 0; i < arr.length; i++) {
        expect(arr[0]).toBeUndefined();
        expect(arr[0]).toBe(5);
        expect(arr[NaN]).toBeUndefined();
            let right = arr.length - 1;
    test("TypedArray with shared buffer", () => {
        expect(arr.length).toBe(3);
    });
        expect(obj[idx]).toBe("value");
        expect(arr.every(x => x > 3)).toBeFalse();
                sum += arguments[i];
            get() {
    test("index beyond max array length", () => {
            results.push(arr[i]);
    });
        function binarySearch(arr, target) {
        const arr = [1, 2, 3, 4, 5];
            sum += arr[i + 0];

        const arr = new Int32Array([1, 2, 3, 4, 5]);
        arr[0] = 1.9;
        const target = { 0: 1, 1: 2, 2: 3, length: 3 };
        expect(result).toEqual([2, 4, 6, 8, 10]);
        expect(uint8[2]).toBe(0x34);
        expect(arr[0]).toBe(0);
        expect(arr["Infinity"]).toBe("inf");
        const get = function (i) {
    test("TypedArray subarray access", () => {
        const arr = [1, 2, 3];

    test("index near MAX_SAFE_INTEGER", () => {
        }
        float[0] = NaN;
        const buffer = new ArrayBuffer(16);
        expect(() => {
        }

        const arr = new Int16Array([0, 32767, -32768]);

        const arr = new Int32Array(buffer);
    });
        expect(sub[2]).toBe(4);
});
        expect(obj["1"]).toBe("one");
        const arr = [1, 2, 3];

        const arr = [1, 2, 3, 4, 5];
            if (arr[i] === 3) arr.splice(i, 1);
    });
        expect(1 in arr2).toBeTrue();
        arr[0] = 100;

        for (let i = 0; i < 100; i++) {
        const arr = [1, 2, 3];
        }
        expect(arr[1000000]).toBe(2);
    test("write beyond length updates length", () => {
    });
        arr.copyWithin(0, 3);
        }
    });
        expect(obj["100000000000000000000"]).toBe("large");
        expect(arr.length).toBe(3);
        }
            }
        const results = [];
        buffer.transfer();

    test("Float32Array read/write", () => {
    });
    });
        expect(binarySearch(arr, 19)).toBe(9);

        arr.length = 3;
        expect(arr[3]).toBeUndefined();
        const arr = [1, 2, 3, 4, 5];
        expect(arr[Infinity]).toBeUndefined();
        let value = 42;
        const arr = Object.create(proto);
describe("proxy with indexed access", () => {
        arr[10] = 11;
        const arr1 = [1, , 3];

    });
        expect(arr[0]).toBe(1);
        expect(arr[0]).toBe(0n);
    test("Int16Array read/write", () => {
    });
                return true;
        expect(arr.length).toBe(6);
    test("strided access pattern", () => {
        expect(obj["2"]).toBe("two");
    test("string is immutable via index", () => {
        expect(arr.length).toBe(3);

    });
    });
    });
            valueOf() {
});
        expect(arr[1]).toBeUndefined();

        expect(target[0]).toBe(10);
        expect(str[-1]).toBeUndefined();
        let callCount = 0;

                }
        for (let i = 0; i < arr.length; i++) {
                    return true;
        });
    });
    test("negative index", () => {
            },
    test("deleting creates holes", () => {
        arr[1] = -1.9;
        arr[2] = -Infinity;
        expect(arr[0]).toBe(0);
    test("matrix-like access pattern", () => {
        const idx = {
            matrix[i] = [];
        expect(arr[2]).toBe(3);


        }
            results.push(arr[i]);
        arr[0] = -128;
    });

        expect(sum).toBe(24997500);
            let left = 0;
        expect(arr[1.0]).toBe(2);
        const buffer = new ArrayBuffer(16);

    });
        expect(Array.prototype.join.call(obj, "-")).toBe("a-b-c");
        for (let i = 0; i < proxy.length; i++) {
        }
    test("sealed array modification", () => {
        int[0] = NaN;
        const keys = Object.keys(obj);
            },
        const arr = [1, 2, 3];
        const arr = [1, 2, 3, 4, 5];
        for (let i = 0; i < arr.length; i++) {
        expect(arr[2]).toBeUndefined();

        const arr = [10, 20, 30];
        };
        arr[NaN] = "nan";
        const obj = { 0: 100, 1: 200, 2: 300 };
        const arr = new Int32Array(5);
        expect(results).toEqual([1, 2, 3, 5]);

        const arr = [1, 2, 3];
        const arr = [1, 2, 3];
        const arr = new Uint32Array([0, 2147483647, 4294967295]);
        }

        const target = [1, 2, 3];
        expect(Object.is(arr[3], -0)).toBeTrue();
        for (let i = 0; i < arr.length; i++) {
        const proxy = new Proxy(target, {
    test("array with getter for length", () => {

        expect(arr[0]).toBe(0);
                    t[prop] = value * 2;

            let sum = 0;
        expect(arr.length).toBe(0);
        const arr = [1, 2, 3];
    test("increasing length creates holes", () => {
    test("array-like object", () => {
            get() {
        expect(str[0]).toBe("h");
        expect(arr).toEqual([0, 2, 4, 6, 8]);
        const arr = [1, , 3];
        arr[0] = "own";
        delete Array.prototype[1];

        for (let i = 0; i < 5; i++) {
        expect(int[0]).toBe(0);
    test("string non-numeric index", () => {
        expect(sum).toBe(21890);
        };
        expect(Number.isNaN(float[0])).toBeTrue();

            return obj[idx];
        expect(arr[1000000]).toBeUndefined();
    });
describe("mixed type access patterns", () => {
        const str = new String("hello");
        expect(binarySearch(arr, 6)).toBe(-1);
            for (let i = 0; i < arguments.length; i++) {
            get(t, prop) {
});
            1: "b",
        const arr = [];
        expect(arr[0]).toBe(0);
        for (let i = 0; i < 1000; i++) arr.push(i);
    });
        function getIndex() {
        expect(arr[2]).toBe(-2147483648);
    });
        arr[largeIndex] = "max";
                const mid = (left + right) >>> 1;
    test("object with integer keys", () => {
        Object.defineProperty(arr, 1, {
describe("sparse arrays and holes", () => {
        expect(results).toEqual([1, 3, 4, 5]);
});


        const proto = [, "proto"];
    test("some/every use indexed access", () => {
        expect(arr.length).toBe(6);
            results.push(arr[i]);
    });
        const arr = new Int32Array(buffer);
        arr[2] = 128;
        const arr = [1, 2, 3];
    });
    test("accessing array with call/apply", () => {
        expect(arr1[1]).toBeUndefined();


        expect(sum).toBe(15);
        }
        const arr = new Float32Array([1.5, -2.5, 3.14159]);
    });
            sum += arr[i];
            set(v) {
        expect(arr["foo"]).toBe("bar");

        expect(arr[3]).toBeUndefined();
        expect(sub[1]).toBe(3);
        expect(arr[2]).toBe(18446744073709551615n);
});

        const arr = [1, 2, 3, 4, 5];

            arr[i] = i * 2;
        const arr = [1, , 3];
        expect(arr[5]).toBe(6);
        arr[beyondMax] = "beyond";
        expect(arr.length).toBe(11);
    test("pop during forward iteration", () => {
                t[prop] = value;
        obj[1e20] = "large";
        arr[-1] = "negative";
                accessCount++;
        const arr = Object.freeze([1, 2, 3]);
        for (let i = 0; i < 10; i++) {
        const str = "hello";
            return this[i];
        const arr = new BigUint64Array([0n, 9007199254740991n, 18446744073709551615n]);
    });
        let str = "hello";
        expect(3 in arr).toBeFalse();
            },
        const arr = Object.create(proto);
            return callCount++;
        obj[1] = "b";
        const int = new Int32Array(1);
        proxy[0] = 5;
    });
            set(v) {
                if (!isNaN(idx)) return t[prop] * 2;
        const obj = { 0: 100, 1: 200, 2: 300 };
        expect(arr.length).toBe(2 ** 32 - 1);
            }
    test("Int8Array read/write", () => {
        arr[0] = 42;
describe("frozen, sealed, and non-extensible", () => {
        const arr = [10, 20, 30];
        const float64 = new Float64Array([1.5, 2.5, 3.5]);
        }
        arr[0] = 100;
        for (let i = 0; i < 10; i++) {
            Object.freeze(new Int32Array([1, 2, 3]));
    test("frozen array read", () => {
            return sum;
    test("write past end extends array", () => {
    test("dense array read", () => {
describe("string indexing", () => {
        const arr = [1, 2, 3, 4, 5];
        const arr = [1, , 3];

    test("filling holes", () => {
        expect(arr[1]).toBe(2);

    });
        expect(arr[0]).toBe(1);
        const oldProto = Array.prototype[1];

        arr[1] = 20;
        expect(proxy[1]).toBe(4);
    test("reducing length truncates array", () => {
    test("Uint32Array read/write", () => {
        }

        expect(arr[-1]).toBeUndefined();

        expect(typed[0]).toBe(50);
    test("index from function call", () => {
        const flag = true;
        expect(arr[1]).toBe(-2.5);
        const arr = new Int32Array([0, 2147483647, -2147483648]);
    test("detached TypedArray read", () => {

        obj[1] = "one";
    test("TypedArray out of bounds read", () => {
        for (let i = 0; i < arr.length; i++) {
        const arr = new Int8Array(1);
        class MyArray extends Array {
        }
    });
        const results = [];
        }
        expect(arr["-0"]).toBeUndefined();
        expect(Array.from(arrayLike).join("")).toBe("abc");
        expect(arr[0]).toBe(100);
    test("non-extensible array", () => {
        expect(arr[-1]).toBe("negative");
        const target = [1, 2, 3];
        });
        expect(1 in arr).toBeTrue();
    });

        expect(arr[beyondMax]).toBe("beyond");
        expect(uint8[0]).toBe(0x78);
        const arr = [1, 2, 3];

    });
        expect(arr.length).toBe(3);
    test("object with numeric string keys", () => {

        expect(uint8[3]).toBe(0x12);


        expect(obj[0]).toBe(84);
                accessCount++;
        expect(arr[-0]).toBe(1);
    });
        arr.length = 3;
        function getValue(arr, idx) {
    });

            arr[i] = arr[i] * 2;
        expect(arr[largeIndex]).toBe("max");
        expect(obj["0"]).toBe("zero");
    test("TypedArray float to int conversion", () => {

        if (oldProto !== undefined) Array.prototype[1] = oldProto;

describe("integer overflow edge cases", () => {

        arr[5] = 5;
                value = v;

            toString() {
        expect(arr[0]).toBe("own");
            },
        expect(arr[1]).toBe(2147483647);
        const results = [];
    test("reverse iteration", () => {
        expect(str[100]).toBeUndefined();

    });
        const arr = [1, 2, 3];
    });
    test("index from ternary", () => {
            sum += getValue(int32, i % 3);
        expect(getAndSet(typed, 0, 50)).toBe(10);
    test("BigInt64Array read/write", () => {
        expect(arr[1]).toBe(9007199254740991n);
        });
    test("alternating TypedArray types", () => {
        const arr = new Int32Array(buffer, 4, 3);
        arr["foo"] = "bar";
    test("array with length property as non-writable", () => {
    test("dense array read/write loop", () => {
        for (let i = 0; i < arr.length; i++) {
        expect(arr[3]).toBeUndefined();
        const obj = {};
    test("arguments object indexing", () => {
        arr[0] = 10;

        expect(arr[4]).toBeUndefined();
        expect(arr).toEqual([2, 4, 6, 8, 10]);

    });
        const arr = [1, 2, 3, 4, 5];
    test("array subclass", () => {
        expect(arr[!flag ? 0 : 2]).toBe(30);
        const arr = [1, 2, 3, 4, 5];

                for (let i = 0; i < this.length; i++) s += this[i];

        expect(getAndSet(obj, 0, 500)).toBe(100);
        expect(() => {
    });
            },
    test("proxy on array-like object", () => {
describe("array methods that use indexed access", () => {


        const arr = [];
    });
    test("object numeric key ordering", () => {

            get() {


});

        const float = new Float64Array(1);
    test("map uses indexed access", () => {

    test("index coercion with valueOf/toString", () => {
    test("Uint8Array read/write", () => {

        expect(arr[1]).toBeUndefined();
        expect(1 in arr).toBeFalse();

    test("array with multiple holes", () => {
        expect(arr[2]).toBe(4294967295);
        expect(arr[getIndex()]).toBe(1);
        expect(arr[bigIdx]).toBeUndefined();
    });
    });
        expect(arr[2]).toBe(128);
});
    test("push during forward iteration", () => {
    test("Array.prototype pollution through holes", () => {
        const arr = new BigInt64Array([0n, 9007199254740991n, -9007199254740991n]);

        expect(arr[0]).toBe(1.5);
    test("Int32Array read/write", () => {
        expect(arr[2]).toBe(Math.PI);
                return value * 2;
    });
    test("Float64Array special values", () => {
    test("float index truncation", () => {
        expect(arr[idx]).toBe(2);
        const bigIdx = 2 ** 53;
        }
        const arr = [1, 2, 3, 4, 5];

        const arr = [1, 2, 3];
        const arr = new Float64Array(10000);
                if (arr[mid] === target) return mid;
        expect(arr[1]).toBe(9007199254740991n);
        const arr = new Int32Array([1, 2, 3]);
        float[0] = Infinity;
        expect(arr[0.0]).toBe(1);
describe("detached ArrayBuffer", () => {
});
        });
            sum += proxy[i];
    test("String object indexing", () => {
    });
        expect(arr[2]).toBe(255);
});

        const obj = {};
        expect(accessCount).toBe(2);
    });
            results.push(arr[i++]);
        Object.defineProperty(arr, 5, {
                return t[prop];
        for (let i = 0; i < 1000; i += 3) {
        const arrayLike = { 0: "a", 1: "b", 2: "c", length: 3 };
        expect(uint8[1]).toBe(0x56);
        let sum = 0;
        expect(found).toBe(4);
        expect(arr.foo).toBe("bar");
        }).toThrow(TypeError);

        expect(arr[0]).toBeUndefined();
        expect(obj[0]).toBe(20);
        });
    test("Int8Array overflow", () => {
        const arr = Object.preventExtensions([1, 2, 3]);
        }
        const buffer = new ArrayBuffer(16);
        const obj = { 0: "a", 1: "b", 2: "c" };
    });
        expect(test(1, 2, 3, 4, 5)).toBe(15);
        arr[0] = 256;
});
    test("proxy set trap for indices", () => {
        arr[0] = 100;
        expect(results[4]).toBeUndefined();
    });
    });

        expect(results).toEqual([5, 4, 3, 2, 1]);
        const idx = Number.MAX_SAFE_INTEGER - 1;
        let sum = 0;
});
        expect(arr[3]).toBeUndefined();

        const float = new Float64Array(1);
    test("object with indexed accessor", () => {

        expect(arr[0]).toBe(1);
        arr[0] = NaN;
            sum += getValue(uint8, i % 3);
        expect(arr.length).toBe(5);

        expect(Math.abs(arr[1] - -2.5) < 0.0001).toBeTrue();
        expect(arr[1]).toBe(20);
            for (let j = 0; j < 10; j++) {
    });
        expect(arr[1.9]).toBeUndefined();
        const int = new Int32Array(1);
    });
    });
    });
        expect([...arr]).toEqual([4, 5, 3, 4, 5]);
        const results = [];
        expect(arr["NaN"]).toBe("nan");
        expect(arr.length).toBe(3);
        expect(arr[1]).toBe(Infinity);
            },
        arr[1] = 127;
        expect(arr[1]).toBe(100);
            for (let j = 0; j < 10; j++) {
        const arr = new Int32Array(3);
            sum += arr[i];
        const len = arr.length;
        const arr = new Float64Array([1.5, -2.5, Math.PI]);
        const arr = [1, 2, 3];
        expect(arr[flag ? 0 : 2]).toBe(10);
        expect(sub[0]).toBe(2);
    });

        while (i < 5) {
        expect(arr[2]).toBe(3);
        expect(str[4]).toBe("o");
        const int32 = new Int32Array(buffer);
        }
    });
        buffer.transfer();
        expect(sum).toBe(15);
describe("dense array access", () => {
        expect(results).toEqual([1, 2, 3, 4]);
    });
        expect(arr.every(x => x > 0)).toBeTrue();
            if (i === 1) arr.push(4);
        expect(arr).toEqual([1, 2, 3]);
        const arr = Object.freeze([1, 2, 3]);
        expect(arr.length).toBe(3);
        arr[0] = 128;
        arr[-1] = 100;
        }
        sub[0] = 100;
        arr[3] = -0;
        expect(arr[getIndex()]).toBe(2);
            sum += arr[i * 1];
    });
        expect(arr[2]).toBe(3);


        expect([...arr]).toEqual([0, 1, 2, 3, 0]);


describe("performance-critical patterns", () => {
            get length() {
        expect(Number.isNaN(arr[0])).toBeTrue();
        obj[0] = "a";
    test("TypedArray with NaN value", () => {
    test("sparse array with very large index", () => {
    test("shift during iteration", () => {
    });
});


        arr.set([1, 2, 3], 1);

                else right = mid - 1;

    });

    test("reduce uses indexed access", () => {
            get(t, prop) {
    test("splice during iteration", () => {
        function getAndSet(container, idx, val) {
        expect(arr[3]).toBeUndefined();
            }
            return old;
    });
    });
});
    });
        expect(arr[0]).toBe(0);
    });
            sum += arr[i];
        const arr = [1, 2, 3];
        }
        expect(arr.length).toBe(0);

        expect(arr.length).toBe(3);
        expect(arr.length).toBe(3);
        expect(3 in arr).toBeFalse();
        expect(arrayLike[0]).toBe("a");
        const arr2 = [1, undefined, 3];
    });
