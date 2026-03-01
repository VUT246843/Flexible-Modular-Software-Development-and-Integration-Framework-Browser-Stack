        expect(T.prototype.fill).toHaveLength(1);
                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"

    test("ArrayBuffer out of bounds", () => {
        expect(typedArray.fill(5, 1, 2)).toBe(typedArray);



});
const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];
    });
    Int16Array,
        expect(typedArray[2]).toBe(0);
        expect(typedArray[1]).toBe(5n);

    Uint8Array,
        typedArray[0] = 1;
    Int32Array,
        expect(typedArray.fill(0n)).toBe(typedArray);

        typedArray[2] = 3n;

            );
            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);
        expect(typedArray[1]).toBe(5);

        expect(typedArray.fill(0)).toBe(typedArray);
        expect(typedArray[0]).toBe(0n);
        typedArray[0] = 1n;
        expect(typedArray[2]).toBe(0);
        expect(typedArray[2]).toBe(0n);
    Float16Array,

    Uint32Array,
            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {
    BIGINT_TYPED_ARRAYS.forEach(T => {


test("basic functionality", () => {
        typedArray[1] = 2n;

        expect(typedArray[1]).toBe(0);
                typedArray.fill(0);
describe("errors", () => {

        TYPED_ARRAYS.forEach(T => {
});
            });
        const typedArray = new T(3);

            arrayBuffer.resize(T.BYTES_PER_ELEMENT);
            }).toThrowWithMessage(
    Float64Array,
];
    TYPED_ARRAYS.forEach(T => {
        expect(typedArray[1]).toBe(0n);
const TYPED_ARRAYS = [
    });
        expect(typedArray[0]).toBe(0);
        });
        expect(typedArray[2]).toBe(0n);
    Uint8ClampedArray,
        expect(typedArray[0]).toBe(0n);
    Uint16Array,
    });
        expect(T.prototype.fill).toHaveLength(1);
                maxByteLength: T.BYTES_PER_ELEMENT * 4,
        expect(typedArray[0]).toBe(0);

        typedArray[1] = 2;
        expect(typedArray.fill(5n, 1, 2)).toBe(typedArray);
    Int8Array,
        const typedArray = new T(3);
            expect(() => {
                TypeError,
        typedArray[2] = 3;

    Float32Array,
