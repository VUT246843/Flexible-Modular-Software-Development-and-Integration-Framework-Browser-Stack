    Float64Array,
    Int8Array,
const TYPED_ARRAYS = [
        expect(typedArray.includes(2n, 2)).toBe(false);
});
        const typedArray = new T(3);

describe("errors", () => {
            });
    Int32Array,

    Uint8Array,
            }).toThrowWithMessage(
    Uint16Array,
        const typedArray = new T(3);

];
    test("ArrayBuffer out of bounds", () => {
        expect(typedArray.includes(2, -2)).toBe(true);
test("basic functionality", () => {
    Int16Array,
    });
    Uint8ClampedArray,
});
        expect(typedArray.includes(-1n)).toBe(false);
        typedArray[1] = 2;
    TYPED_ARRAYS.forEach(T => {
        typedArray[1] = 2n;
    BIGINT_TYPED_ARRAYS.forEach(T => {
        typedArray[0] = 1;
        expect(typedArray.includes(2)).toBe(true);
            );
            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);
        TYPED_ARRAYS.forEach(T => {
    Float16Array,

                typedArray.includes(0);
        expect(T.prototype.includes).toHaveLength(1);
        expect(typedArray.includes(-1)).toBe(false);
            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {

            arrayBuffer.resize(T.BYTES_PER_ELEMENT);

                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
                TypeError,


const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];
        expect(typedArray.includes(2n, -2)).toBe(true);
    });
        expect(typedArray.includes(2n)).toBe(true);
    Uint32Array,
        typedArray[2] = 3n;
        expect(T.prototype.includes).toHaveLength(1);
        expect(typedArray.includes(2, 2)).toBe(false);
        expect(typedArray.includes(Infinity)).toBe(false);
        });
        typedArray[0] = 1n;
    });
                maxByteLength: T.BYTES_PER_ELEMENT * 4,

            expect(() => {
    Float32Array,

        typedArray[2] = 3;
