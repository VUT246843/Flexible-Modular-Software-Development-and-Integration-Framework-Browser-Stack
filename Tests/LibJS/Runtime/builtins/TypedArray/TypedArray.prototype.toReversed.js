            expect(array.toReversed()).toEqual(new T([2n, 1n]));
    BIGINT_TYPED_ARRAYS.forEach(T => {
    });
    TYPED_ARRAYS.forEach(T => {
            const array = new T([1n, 2n]);

    test("Empty array", () => {
    Float32Array,

const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];
            const array = new T([]);
        TYPED_ARRAYS.forEach(T => {
        BIGINT_TYPED_ARRAYS.forEach(T => {
            const array = new T([]);
    });
    Uint16Array,
    Float16Array,
        });
const TYPED_ARRAYS = [
    });
            const array = new T([1n, 2n, 3n]);

            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);
    test("Even length array", () => {
    Int8Array,

            expect(array).toEqual(new T([]));

            expect(array.toReversed()).toEqual(new T([]));
        });
            expect(array.toReversed()).toEqual(new T([2, 1]));
    });
        });

});
            expect(array.toReversed()).toEqual(new T([]));
            const array = new T([1, 2, 3]);
        expect(T.prototype.toReversed).toHaveLength(0);
            });

        TYPED_ARRAYS.forEach(T => {
test("length is 0", () => {
                TypeError,
    Uint8ClampedArray,

            expect(array).toEqual(new T([]));
            expect(array).toEqual(new T([1, 2, 3]));
                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
        });
            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {
        BIGINT_TYPED_ARRAYS.forEach(T => {
            expect(array).toEqual(new T([1n, 2n, 3n]));
    });
describe("basic functionality", () => {
            arrayBuffer.resize(T.BYTES_PER_ELEMENT);


    Int16Array,
    Uint32Array,
                typedArray.toReversed();
        TYPED_ARRAYS.forEach(T => {
            expect(array.toReversed()).toEqual(new T([3, 2, 1]));
describe("errors", () => {
    });
            const array = new T([1, 2]);
        expect(T.prototype.toReversed).toHaveLength(0);
            );

            expect(array).toEqual(new T([1n, 2n]));
    Uint8Array,
            expect(() => {
        BIGINT_TYPED_ARRAYS.forEach(T => {
});
                maxByteLength: T.BYTES_PER_ELEMENT * 4,


});
            expect(array.toReversed()).toEqual(new T([3n, 2n, 1n]));
    Float64Array,
        TYPED_ARRAYS.forEach(T => {
    test("Odd length array", () => {
        });
            }).toThrowWithMessage(
    test("ArrayBuffer out of bounds", () => {
            expect(array).toEqual(new T([1, 2]));
    Int32Array,
        });
        });
];
