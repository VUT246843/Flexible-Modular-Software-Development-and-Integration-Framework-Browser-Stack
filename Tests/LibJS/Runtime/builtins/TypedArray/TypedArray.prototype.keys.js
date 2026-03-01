
    Float16Array,
        expect(it.next()).toEqual({ value: 0, done: false });
    });

        expect(it.next()).toEqual({ value: undefined, done: true });
                TypeError,
        const it = a.keys();
    Uint32Array,
            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {
const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];
        expect(it.next()).toEqual({ value: undefined, done: true });
        expect(it.next()).toEqual({ value: undefined, done: true });
    BIGINT_TYPED_ARRAYS.forEach(T => {

});
    BIGINT_TYPED_ARRAYS.forEach(T => {
];
const TYPED_ARRAYS = [
    });
            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);
            arrayBuffer.resize(T.BYTES_PER_ELEMENT);
    Uint8ClampedArray,
});
                maxByteLength: T.BYTES_PER_ELEMENT * 4,
    Int32Array,
    TYPED_ARRAYS.forEach(T => {

        TYPED_ARRAYS.forEach(T => {
        expect(it.next()).toEqual({ value: undefined, done: true });
describe("errors", () => {

    });
        expect(it.next()).toEqual({ value: undefined, done: true });
        });
            });
test("basic functionality", () => {
        expect(T.prototype.keys).toHaveLength(0);
        expect(it.next()).toEqual({ value: 1, done: false });
    Int16Array,
    });
        expect(it.next()).toEqual({ value: undefined, done: true });
    Float64Array,
        expect(it.next()).toEqual({ value: 0, done: false });
                typedArray.keys();
            );
            }).toThrowWithMessage(
        const a = new T([30, 40, 50]);
    });
    Uint8Array,
                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
    Float32Array,

    Int8Array,
        const it = a.keys();
        expect(it.next()).toEqual({ value: 2, done: false });

        expect(it.next()).toEqual({ value: 2, done: false });
    TYPED_ARRAYS.forEach(T => {
        expect(it.next()).toEqual({ value: 1, done: false });
});
            expect(() => {
test("length is 0", () => {
    Uint16Array,
        const a = new T([30n, 40n, 50n]);
    test("ArrayBuffer out of bounds", () => {
        expect(T.prototype.keys).toHaveLength(0);

