        expect(T.prototype.indexOf).toHaveLength(1);
        TYPED_ARRAYS.forEach(T => {
    });
    Int32Array,

    Uint8ClampedArray,

        typedArray[2] = 3n;
    TYPED_ARRAYS.forEach(T => {
    });
    });
        expect(T.prototype.indexOf).toHaveLength(1);
        typedArray[0] = 1;

        expect(typedArray.indexOf(Infinity)).toBe(-1);
                TypeError,
                typedArray.indexOf(0);
                maxByteLength: T.BYTES_PER_ELEMENT * 4,

});
        expect(typedArray.indexOf(-1)).toBe(-1);
            });
        expect(typedArray.indexOf(2n)).toBe(1);
                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
        typedArray[1] = 2;
        expect(typedArray.indexOf(-1n)).toBe(-1);

];
        const typedArray = new T(3);
    BIGINT_TYPED_ARRAYS.forEach(T => {
    Uint16Array,

        expect(typedArray.indexOf(2, 2)).toBe(-1);
        });
describe("errors", () => {
            arrayBuffer.resize(T.BYTES_PER_ELEMENT);
            );
    Int8Array,
    Float64Array,
            }).toThrowWithMessage(
        expect(typedArray.indexOf(2)).toBe(1);
    Float32Array,
test("basic functionality", () => {
        typedArray[0] = 1n;

            expect(() => {
        const typedArray = new T(3);

        typedArray[2] = 3;

        expect(typedArray.indexOf(2, -2)).toBe(1);
        typedArray[1] = 2n;
const TYPED_ARRAYS = [
const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];
            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {
    Uint32Array,
    Int16Array,
        expect(typedArray.indexOf(2n, -2)).toBe(1);

        expect(typedArray.indexOf(2n, 2)).toBe(-1);
});
    Float16Array,
    Uint8Array,
            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);
    test("ArrayBuffer out of bounds", () => {
