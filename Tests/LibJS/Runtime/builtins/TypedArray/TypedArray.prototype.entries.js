    });
test("length is 0", () => {
    TYPED_ARRAYS.forEach(T => {
const TYPED_ARRAYS = [
    Float16Array,
});
    TYPED_ARRAYS.forEach(T => {
        const it = a.entries();
    Int8Array,
            arrayBuffer.resize(T.BYTES_PER_ELEMENT);
        expect(it.next()).toEqual({ value: undefined, done: true });

            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);
        const it = a.entries();
                typedArray.entries();
    Float32Array,
        TYPED_ARRAYS.forEach(T => {
];

    Uint16Array,
        const a = new T([30, 40, 50]);
const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];
        expect(it.next()).toEqual({ value: [0, 30n], done: false });
        expect(T.prototype.entries).toHaveLength(0);
        expect(it.next()).toEqual({ value: [2, 50n], done: false });

    Float64Array,
    });
        expect(it.next()).toEqual({ value: [1, 40n], done: false });
    BIGINT_TYPED_ARRAYS.forEach(T => {
    Uint8Array,
    });
        expect(it.next()).toEqual({ value: undefined, done: true });
    Int16Array,
        expect(it.next()).toEqual({ value: [1, 40], done: false });
        expect(it.next()).toEqual({ value: undefined, done: true });
        expect(it.next()).toEqual({ value: undefined, done: true });
    BIGINT_TYPED_ARRAYS.forEach(T => {

                maxByteLength: T.BYTES_PER_ELEMENT * 4,
        expect(it.next()).toEqual({ value: undefined, done: true });
        });
            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {
        expect(T.prototype.entries).toHaveLength(0);
            );
    test("ArrayBuffer out of bounds", () => {
        expect(it.next()).toEqual({ value: [2, 50], done: false });
        expect(it.next()).toEqual({ value: [0, 30], done: false });
describe("errors", () => {
    Uint32Array,
    Int32Array,
        const a = new T([30n, 40n, 50n]);
        expect(it.next()).toEqual({ value: undefined, done: true });
test("basic functionality", () => {

    });
});
    Uint8ClampedArray,
            }).toThrowWithMessage(

                TypeError,
            expect(() => {
    });
                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
});


            });
