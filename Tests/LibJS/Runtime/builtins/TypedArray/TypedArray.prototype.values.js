                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
    });
    });
test("basic functionality", () => {
];
            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);
    BIGINT_TYPED_ARRAYS.forEach(T => {
            expect(() => {



        expect(it.next()).toEqual({ value: undefined, done: true });

        expect(it.next()).toEqual({ value: undefined, done: true });
        const a = new T([30, 40, 50]);
        const a = new T([30n, 40n, 50n]);
                maxByteLength: T.BYTES_PER_ELEMENT * 4,
                TypeError,
            });
            );
        });
    });
        expect(it.next()).toEqual({ value: undefined, done: true });
});
    Int8Array,
    });

    Float32Array,
        expect(it.next()).toEqual({ value: 50n, done: false });
        const it = a.values();
const TYPED_ARRAYS = [
            }).toThrowWithMessage(
    Float16Array,
    });
            arrayBuffer.resize(T.BYTES_PER_ELEMENT);
        expect(it.next()).toEqual({ value: undefined, done: true });
        TYPED_ARRAYS.forEach(T => {
    test("ArrayBuffer out of bounds", () => {
        expect(it.next()).toEqual({ value: undefined, done: true });
        expect(it.next()).toEqual({ value: 30, done: false });
});
});
    Uint32Array,

describe("errors", () => {
    Float64Array,

        expect(it.next()).toEqual({ value: undefined, done: true });
    Uint8ClampedArray,
        expect(T.prototype.values).toHaveLength(0);
        const it = a.values();
    TYPED_ARRAYS.forEach(T => {
    Uint16Array,
test("length is 0", () => {
    Int32Array,
                typedArray.values();
            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {
    BIGINT_TYPED_ARRAYS.forEach(T => {
    TYPED_ARRAYS.forEach(T => {
        expect(it.next()).toEqual({ value: 30n, done: false });
        expect(it.next()).toEqual({ value: 40, done: false });
        expect(T.prototype.values).toHaveLength(0);
    Int16Array,
    Uint8Array,
const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];

        expect(it.next()).toEqual({ value: 50, done: false });
        expect(it.next()).toEqual({ value: 40n, done: false });
