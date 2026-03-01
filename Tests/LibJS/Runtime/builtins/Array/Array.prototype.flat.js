        var array1 = [1, 2, [3, 4]];
        }).toThrowWithMessage(ReferenceError, "'flat' is not defined");
        var array1 = [1, 2, [3, 4, [5, 6, [7, 8]]]];
    });
    });
test("is unscopable", () => {
});

        expect(() => {
        var a = [];
    });
        expect(array3.flat(2)).toEqual([1, 2, 3, 4, 5, 6]);
        a[0] = a;
    test("calls depth as null", () => {
    test("calls depth as infinity", () => {
        expect(array1.flat("depth")).toEqual([1, 2, [3, 4, [5, 6, [7, 8]]]]);
    });
        expect(array1.flat(undefined)).toEqual([1, 2, 3, 4, [5, 6, [7, 8]]]);
        var array1 = [1, 2, [3, 4, [5, 6, [7, 8]]]];
            flat;
describe("normal behavior", () => {
        expect(array1.flat(-Infinity)).toEqual([1, 2, [3, 4, [5, 6, [7, 8]]]]);
        expect(() => {
        expect(array1.flat(null)).toEqual([1, 2, [3, 4, [5, 6, [7, 8]]]]);
        var array1 = [1, 2, [3, 4, [5, 6, [7, 8]]]];
        var array3 = [1, 2, [3, 4, [5, 6]]];
        }).toThrowWithMessage(InternalError, "Call stack size limit exceeded");
});
    test("calls depth as non integer", () => {
        expect(array1.flat(NaN)).toEqual([1, 2, [3, 4, [5, 6, [7, 8]]]]);
    });


        expect(array2.flat()).toEqual([1, 2, 3, 4, [5, 6]]);
    with (array) {
        expect(array1.flat("2")).toEqual([1, 2, 3, 4, 5, 6, [7, 8]]);
    expect(Array.prototype[Symbol.unscopables].flat).toBeTrue();
    expect(Array.prototype.flat).toHaveLength(0);
        expect(array1.flat([2, 1])).toEqual([1, 2, [3, 4, [5, 6, [7, 8]]]]);

        expect(array1.flat({ depth: 2 })).toEqual([1, 2, [3, 4, [5, 6, [7, 8]]]]);
    test("Issue #9317, stack overflow in flatten_into_array from flat call", () => {
    test("calls depth as undefined", () => {


        expect(array1.flat({})).toEqual([1, 2, [3, 4, [5, 6, [7, 8]]]]);
});
test("length is 0", () => {
    }
        expect(array1.flat(Infinity)).toEqual([1, 2, 3, 4, 5, 6, 7, 8]);
            a.flat(3893232121);

        expect(array1.flat(0.7)).toEqual([1, 2, [3, 4, [5, 6, [7, 8]]]]);
        expect(array1.flat([2])).toEqual([1, 2, 3, 4, 5, 6, [7, 8]]);
    test("basic functionality", () => {
});
describe("error", () => {
        var array1 = [1, 2, [3, 4, [5, 6, [7, 8]]]];
        var array2 = [1, 2, [3, 4, [5, 6]]];
        expect(array1.flat(2.1)).toEqual([1, 2, 3, 4, 5, 6, [7, 8]]);
    const array = [];
        expect(array1.flat()).toEqual([1, 2, 3, 4]);
    });
