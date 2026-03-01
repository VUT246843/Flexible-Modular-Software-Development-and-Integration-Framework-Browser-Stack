});
        expect(buffer.byteLength).toBe(typedArray.length * typedArray.BYTES_PER_ELEMENT);
    Float64Array,
        const buffer = typedArray.buffer;
        expect(arrayFromBuffer.byteOffset).toBe(typedArray.byteOffset);
    Int32Array,
        const arrayFromBuffer = new T(buffer);
    Float32Array,
        const isBigIntArray = T === BigInt64Array || T === BigUint64Array;
        let typedArray;
        else typedArray = new T([1n, 2n, 3n]);
        expect(Object.hasOwn(typedArray, "buffer")).toBeFalse();

    });
    Float16Array,

        if (!isBigIntArray) typedArray = new T([1, 2, 3]);
    BigInt64Array,
    Int8Array,
];

        expect(arrayFromBuffer[2]).toBe(typedArray[2]);
    Uint16Array,
    Uint8Array,
const TYPED_ARRAYS = [
    Uint32Array,
test("basic functionality", () => {

        expect(arrayFromBuffer[0]).toBe(typedArray[0]);

        expect(arrayFromBuffer.length).toBe(typedArray.length);
    Uint8ClampedArray,
    BigUint64Array,
        expect(buffer.byteLength).toBe(typedArray.byteLength);
    TYPED_ARRAYS.forEach(T => {
        expect(arrayFromBuffer.byteLength).toBe(typedArray.byteLength);
    Int16Array,
        expect(arrayFromBuffer[1]).toBe(typedArray[1]);
        expect(buffer).toBeInstanceOf(ArrayBuffer);
