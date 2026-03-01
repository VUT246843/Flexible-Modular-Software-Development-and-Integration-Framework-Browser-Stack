    test("that it works on non-arrays", () => {

        expect(arr.sort(undefined)).toEqual(["2", 5n, "5", 54, Infinity, null, null, null, undefined, undefined, , ,]);
            { 0: 5, 1: 4, 2: 3, length: 3 },
            -Infinity,
            0,
        expect([].sort()).toEqual([]);
            -1,
    test("basic functionality", () => {
        arr = [
        expect(arr.sort()).toBe(arr); // should be exactly same object
        expect([undefined].sort()).toEqual([undefined]);
        expect(arr).toEqual(["a", "aa"]);
                super();
            })
            5,
        expectNoCallCompareFunction = function (a, b) {
        class TestError extends Error {
        };
                throw new TestError();
            ,
            }
            0,
            -Infinity,
        expect(arr.sort()).toEqual(arr);
});
        expect(obj).toEqual({ length: 0 });

        expect([5, ,].sort()).toEqual([5, ,]);
        // mix of data, including empty slots and undefined
        expect([5, 5].sort()).toEqual([5, 5]);
        expect(Array.prototype.sort.call(obj, undefined)).toBe(obj);
    });
        ]);
            Array.prototype.sort.call(obj, (a, b) => {
        expect(arr.length).toEqual(14);
            { sorted_key: 2, other_property: 2 },


        expect(obj).toEqual({ 0: 2, 1: 3, 2: 1, a: "b", hello: "friends!", length: 2 });
        }
            { sorted_key: 1, other_property: 3 },
            undefined,
        expect(obj).toEqual({ 0: 3, 1: 2, 2: 1, a: "b", hello: "friends!", length: 2 });
        expect([1].sort(expectNoCallCompareFunction)).toEqual([1]);
            500,
            }
        expect([, , 1, ,].sort(expectNoCallCompareFunction)).toEqual([1, , , ,]);
            0,

        Array.prototype.sort.call(obj);
        ]);
            5,
        obj = { 0: 2, 1: 3, 2: 1, a: "b", hello: "friends!", length: 2 };
        expect(arr.sort((a, b) => b - a)).toEqual([
        expect(arr).toEqual([0, 1]);
        expect(arr.length).toEqual(12);
    test("that it does not use deleteProperty unnecessarily", () => {
            expect().fail();
            constructor() {
        expect(() => arr.sort()).toThrow(TestError);
                return b - a;
        obj = { 0: 1, length: 0 };
            0,
            toString() {
        expect(arr.length).toEqual(12);
        expect([1, undefined].sort(expectNoCallCompareFunction)).toEqual([1, undefined]);

            Infinity,
        expect(Array.prototype.sort.call(obj)).toBe(obj);
        expect(Array.prototype.sort.call(obj)).toBe(obj);

            5,
        ).toBe(obj);

            { sorted_key: 2, other_property: 1 },
        obj = { 0: 3, 1: 2, 2: 1, a: "b", hello: "friends!", length: 2 };
    test("that it handles abrupt completions correctly", () => {
        }
                throw new TestError();
        arr = ["2", Infinity, null, null, , undefined, 5, , undefined, null, 54, "5"];
                    expect().fail();



        expect(obj).toEqual({ 0: 2, 1: 3, 2: 1, 3: 0, length: 2 });
                },

        expect(arr).toEqual(["a", "b", "c", "d"]);
            Infinity,
describe("Array.prototype.sort", () => {
        expect(Array.prototype.sort.call(obj)).toBe(obj);
        expect(() =>
            -10,
            Infinity,
        // numeric data with compare function to sort reverse numerically
            500,
        ];
        expect(
        // sorting should be stable
            }

        arr = [50, 500, 5, Infinity, -Infinity, 0, 10, -10, 1, -1, 5, 0, 15, Infinity];
        expect(arr[2].other_property == 2);
            15,
        expect(arr[1].other_property == 1);
    });
        arr = [205, -123, 22, 200, 3, -20, -2, -1, 25, 2, 0, 1];
        var obj = { length: 0 };
        arr = [1, 2, 3];
                expect(a == 2 || a == 3).toBeTrue();
        var arr = ["c", "b", "d", "a"];
        arr = [1, 0];
    });
        expect([].sort(expectNoCallCompareFunction)).toEqual([]);


            {
    });
            Infinity,
        arr = [new DangerousToString(), new DangerousToString()];
        // small/edge cases

                expect(b == 2 || b == 3).toBeTrue();
        // undefined compare function
    test("that it makes no unnecessary calls to compare function", () => {
    });


        ).toThrow(TestError);
        expect(arr.sort()).toEqual(arr);

            1,
            -1,
        expect(Array.prototype.sort).toHaveLength(1);
        expect(arr.sort((a, b) => a - b)).toEqual([
            -10,
        expect([undefined, undefined].sort()).toEqual([undefined, undefined]);

        class DangerousToString {
        arr = [50, 500, 5, Infinity, -Infinity, 0, 10, -10, 1, -1, 5, 0, 15, Infinity];
        arr.sort((a, b) => a.sorted_key - b.sorted_key);
            1,
                deleteProperty: function (target, property) {
        );
            arr.sort((a, b) => {
            50,
        expect([undefined, , 1, , undefined, ,].sort(expectNoCallCompareFunction)).toEqual([
        ]);
        expect(arr.sort()).toEqual(["2", 5, "5", 54, Infinity, null, null, null, undefined, undefined, , ,]);
            undefined,
            ,
            15,
        var obj = new Proxy(
            10,
        expect([undefined, undefined].sort(expectNoCallCompareFunction)).toEqual([undefined, undefined]);
        expect([,].sort()).toEqual([,]);
        expect(arr.sort()).toEqual([-1, -123, -2, -20, 0, 1, 2, 200, 205, 22, 25, 3]);
        expect([, ,].sort()).toEqual([, ,]);
        arr = ["aa", "a"];
        obj = { 0: 3, 1: 2, 2: 1, 3: 0, length: 2 };
            5,
                this.name = "TestError";
        // numbers are sorted as strings
            1,
        // numeric data with compare function to sort numerically
        expect([5].sort()).toEqual([5]);
        expect(obj).toEqual({ 0: 1, length: 0 });
        expect([, , 5].sort()).toEqual([5, , ,]);

            50,
            10,
            ,
        arr = ["2", Infinity, null, null, , undefined, 5n, , undefined, null, 54, "5"];
            })
