        expect(typedArray.lastIndexOf(-1n)).toBe(-1);
                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
        const typedArray = new T(3);
});
                typedArray.lastIndexOf(0);
    Float32Array,
describe("errors", () => {
    BIGINT_TYPED_ARRAYS.forEach(T => {
    Float16Array,
        expect(typedArray.lastIndexOf(2, -2)).toBe(1);
        expect(typedArray.lastIndexOf(Infinity)).toBe(-1);

        typedArray[0] = 1;
const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];


    Int8Array,
const TYPED_ARRAYS = [
    Uint16Array,
                TypeError,
        });
    Float64Array,
    Uint32Array,
        expect(typedArray.lastIndexOf(2n, 2)).toBe(2);
        typedArray[2] = 2n;
    Uint8Array,
    test("ArrayBuffer out of bounds", () => {
        typedArray[2] = 2;
    });
        typedArray[0] = 1n;

            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);
    });
            });
];
    });
        expect(typedArray.lastIndexOf(2n)).toBe(2);
            );
    Int32Array,
        expect(T.prototype.lastIndexOf).toHaveLength(1);
            arrayBuffer.resize(T.BYTES_PER_ELEMENT);
        expect(typedArray.lastIndexOf(-1)).toBe(-1);
        TYPED_ARRAYS.forEach(T => {

        typedArray[1] = 2;

            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {
test("basic functionality", () => {
        typedArray[1] = 2n;
        const typedArray = new T(3);
                maxByteLength: T.BYTES_PER_ELEMENT * 4,
    Uint8ClampedArray,
});
            expect(() => {

            }).toThrowWithMessage(
    Int16Array,


    TYPED_ARRAYS.forEach(T => {
        expect(typedArray.lastIndexOf(2)).toBe(2);

        expect(T.prototype.lastIndexOf).toHaveLength(1);
        expect(typedArray.lastIndexOf(2, 2)).toBe(2);
        expect(typedArray.lastIndexOf(2n, -2)).toBe(1);
