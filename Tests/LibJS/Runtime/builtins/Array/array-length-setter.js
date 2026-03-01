    test("Can call array methods", () => {
        a.length = 0;
        var a = [1, undefined, 3];
            }).toThrowWithMessage(RangeError, "Invalid array length");
        var arr = new ArrExtend();
            expect(arr[1]).toEqual(100);
        expect(a.length).toEqual(3);
        expect(arr[2]).toEqual(12);
        expect(arr[1]).toEqual(11);
            arr.length = 0;
describe("normal behavior", () => {
            expect(a).toHaveLength(3);
    });
            arr.push(100);
    test("extend array by setting length", () => {

            expect(arr[1]).toEqual(11);
    test("truncate array by setting length", () => {
    test("invalid array length value", () => {
            // should not wipe higher value
    });
        expect(arr[0]).toEqual(10);
            expect(arr[0]).toEqual(99);


    test("should not remove non-configurable values", () => {
                a.length = value;
});

        expect(a).toHaveLength(42);

        var a = [1, 2, 3];
        var a = [];
        a.length = 5;
        arr.push(1);
});

        var a = [1, 2, 3];
            expect(arr[2]).toEqual(12);
        a.length = true;
        });
        a.length = 0x80000000;
        a.length = 2;
            expect(arr.length).toEqual(1);
        var a = [1, 2, 3];
        expect(arr.length).toEqual(4);

    });
        [null, "Hello friends :^)", -6, 0].forEach(value => {
    test("If length overwritten uses that value", () => {
        });
    });
        a.length = "42";
    function ArrExtend() {}
    });

            expect(arr[2]).toEqual(12);
        expect(arr.length).toEqual(3);
            expect(arr.length).toEqual(2);
        var arr = new ArrExtend();
            arr.length = value;
        expect(a.length).toEqual(2);

    });
    });
        expect(a).toEqual([]);
describe("errors", () => {
            arr.push(99);
            // should not wipe high values
            expect(() => {
        expect(a.length).toEqual(0x80000000);
        [null, "Hello friends :^)", -6, 0].forEach(value => {
        [undefined, "foo", -1, Infinity, -Infinity, NaN].forEach(value => {

        expect(a[1]).toEqual(2);
    });
        var a = [1, 2, 3];
        expect(arr[3]).toEqual(1);


            var arr = new ArrExtend();
        expect(b.length).toEqual(0x80000001);
            expect(arr[1]).toEqual(100);

        expect(a).toHaveLength(1);
    });
            expect(arr[0]).toEqual(10);
    test("length value is coerced to number if possible", () => {
            expect(arr.length).toEqual(value);
        expect(a).toHaveLength(0);
        expect(a).toEqual([1, 2]);
    ArrExtend.prototype = [10, 11, 12];
            var arr = new ArrExtend();
            expect(arr[2]).toEqual(12);
        a.length = [];
        });

            expect(arr[1]).toEqual(11);
});


        expect(a).toEqual([1, 2, 3, undefined, undefined]);
            // should not wipe values since we are not an array
        b.length = 0x80000001;
describe("behavior when obj has Array prototype", () => {

            expect(arr[0]).toEqual(99);
        Object.defineProperty(a, 1, { configurable: false, value: 2 });

    test("setting a huge array length", () => {
    test("Has the properties from prototype", () => {
        var b = [];
            arr.length = value;
        expect((a.length = 1)).toEqual(1);
    test("Can override length to any value", () => {
    });
            expect(arr.length).toEqual(value);
