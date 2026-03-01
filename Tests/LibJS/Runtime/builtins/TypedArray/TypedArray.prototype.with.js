            });
            const values = [
            expect(T.prototype.with).toHaveLength(2);
        TYPED_ARRAYS.forEach(T => {
            }).toThrowWithMessage(RangeError, "Invalid integer index: -9007199254740989");
    test("length is 2", () => {
            const array = new T([1, 2, 3]);
                array.with(-Infinity, 10);
                array.with(Infinity, 10);

    Float64Array,
            expect(() => {

    Int16Array,


});
                expect(a).toEqual(new T([1n, 2n, 3n, 4n, 5n]));
                maxByteLength: T.BYTES_PER_ELEMENT * 4,
    Uint8ClampedArray,
                expect(b).toEqual(expected);
            ];
        BIGINT_TYPED_ARRAYS.forEach(T => {
            for (const [index, value, expected] of values) {

                [4, 10, new T([1, 2, 3, 4, 10])],
                const b = a.with(index, value);
    });
            }).toThrowWithMessage(RangeError, "Invalid integer index: -1");
describe("errors", () => {
            ];
                array.with(2 ** 53, 10);
            }
        });
                [4, 10n, new T([1n, 2n, 3n, 4n, 10n])],
        });
            expect(() => {
                [0, 10, new T([10, 2, 3, 4, 5])],
                expect(a).not.toBe(b);
    });
const TYPED_ARRAYS = [
    test("invalid index", () => {

    Float32Array,
        });
            }
    Uint16Array,
const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];
            const array = new T([1, 2, 3]);
    Int32Array,

                [0, 10n, new T([10n, 2n, 3n, 4n, 5n])],
        });
    Float16Array,
            expect(T.prototype.with).toHaveLength(2);
    });
    });
                array.with(-(2 ** 53), 10);

            expect(() => {
        TYPED_ARRAYS.forEach(T => {
    test("index out of range", () => {

                [-1, 10, new T([1, 2, 3, 4, 10])],
        });
                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
        TYPED_ARRAYS.forEach(T => {
    Uint32Array,
    });
            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);
            const a = new T([1, 2, 3, 4, 5]);
            const values = [
            }).toThrowWithMessage(RangeError, "Invalid integer index: 3");
    Int8Array,
        });
            arrayBuffer.resize(T.BYTES_PER_ELEMENT);
];
            }).toThrowWithMessage(RangeError, "Invalid integer index: -inf");
});
            expect(() => {
            const a = new T([1n, 2n, 3n, 4n, 5n]);
        TYPED_ARRAYS.forEach(T => {
                TypeError,
            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {
            for (const [index, value, expected] of values) {


                expect(a).not.toBe(b);

            }).toThrowWithMessage(
                array.with(-4, 10);
            );
            }).toThrowWithMessage(RangeError, "Invalid integer index: inf");


describe("normal behavior", () => {
            expect(() => {
    Uint8Array,
                array.with(3, 10);
                const b = a.with(index, value);

                expect(b).toEqual(expected);
        TYPED_ARRAYS.forEach(T => {
                [-5, 10, new T([10, 2, 3, 4, 5])],
            expect(() => {

                typedArray.with(0, 0);
            }).toThrowWithMessage(RangeError, "Invalid integer index: 9007199254740992");
    test("ArrayBuffer out of bounds", () => {
        BIGINT_TYPED_ARRAYS.forEach(T => {
                [-5, 10n, new T([10n, 2n, 3n, 4n, 5n])],
                expect(a).toEqual(new T([1, 2, 3, 4, 5]));
    test("basic functionality", () => {
        });
                [-1, 10n, new T([1n, 2n, 3n, 4n, 10n])],
            expect(() => {
