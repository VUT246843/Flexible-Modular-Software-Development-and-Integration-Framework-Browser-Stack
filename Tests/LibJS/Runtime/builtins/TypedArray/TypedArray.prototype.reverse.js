
    test("Odd length array", () => {
describe("basic functionality", () => {
    test("Even length array", () => {
        BIGINT_TYPED_ARRAYS.forEach(T => {

    });
    BIGINT_TYPED_ARRAYS.forEach(T => {
        BIGINT_TYPED_ARRAYS.forEach(T => {
    Uint16Array,
        TYPED_ARRAYS.forEach(T => {
        expect(T.prototype.reverse).toHaveLength(0);
        });
            const array = new T([1, 2, 3]);
const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];
        });
test("length is 0", () => {

    TYPED_ARRAYS.forEach(T => {
            );
    Float16Array,
            expect(array).toEqual(new T([]));
            expect(array.reverse()).toEqual(new T([3, 2, 1]));
            expect(array).toEqual(new T([3, 2, 1]));
            expect(array.reverse()).toEqual(new T([]));
            const array = new T([]);
            }).toThrowWithMessage(
                typedArray.reverse();
describe("errors", () => {
            const array = new T([1, 2]);
    Uint8Array,
    });
    Int8Array,
});
            expect(array).toEqual(new T([2n, 1n]));

        });
                maxByteLength: T.BYTES_PER_ELEMENT * 4,
            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {
    });
        TYPED_ARRAYS.forEach(T => {
    Uint32Array,

];
        });
            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);
            const array = new T([1n, 2n, 3n]);
            expect(array.reverse()).toEqual(new T([3n, 2n, 1n]));

        expect(T.prototype.reverse).toHaveLength(0);
    test("Empty array", () => {
            expect(array.reverse()).toEqual(new T([2, 1]));
});
    test("ArrayBuffer out of bounds", () => {
    Int16Array,

const TYPED_ARRAYS = [

    Float32Array,

            arrayBuffer.resize(T.BYTES_PER_ELEMENT);

});
            expect(array.reverse()).toEqual(new T([2n, 1n]));

            const array = new T([]);
            });

            const array = new T([1n, 2n]);
        TYPED_ARRAYS.forEach(T => {
    });
    Int32Array,
                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
        });
            expect(array.reverse()).toEqual(new T([]));
        });
            expect(array).toEqual(new T([3n, 2n, 1n]));
            expect(array).toEqual(new T([]));
        TYPED_ARRAYS.forEach(T => {
            expect(array).toEqual(new T([2, 1]));
    });
    Float64Array,
        BIGINT_TYPED_ARRAYS.forEach(T => {
                TypeError,
    Uint8ClampedArray,
            expect(() => {
    });
        });
