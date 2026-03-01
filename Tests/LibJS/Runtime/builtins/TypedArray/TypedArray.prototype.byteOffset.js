        expect(arrayFromOffset[1]).toBe(!isBigIntArray ? 3 : 3n);
        else typedArray = new T([1n, 2n, 3n]);
    Int16Array,
        const buffer = typedArray.buffer;

        expect(typedArray.byteOffset).toBe(0);
        const isBigIntArray = T === BigInt64Array || T === BigUint64Array;

    Int8Array,
        let typedArray;

        });
        let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);

];
        expect(arrayFromOffset[0]).toBe(!isBigIntArray ? 2 : 2n);
    TYPED_ARRAYS.forEach(T => {

        if (!isBigIntArray) typedArray = new T([1, 2, 3]);
    BigInt64Array,
    Uint32Array,
        let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {
    });
    });
const TYPED_ARRAYS = [
    Float32Array,
    Uint8Array,
        expect(typedArray.byteOffset).toBe(T.BYTES_PER_ELEMENT);
        expect(Object.hasOwn(typedArray, "byteOffset")).toBeFalse();
        expect(typedArray.length).toBe(3);
});

    Uint16Array,
test("resizable ArrayBuffer", () => {

test("basic functionality", () => {
        expect(arrayFromOffset.byteOffset).toBe(T.BYTES_PER_ELEMENT);
        expect(typedArray.byteOffset).toBe(0);

    Float16Array,
        arrayBuffer.resize(T.BYTES_PER_ELEMENT);
            maxByteLength: T.BYTES_PER_ELEMENT * 4,
    Float64Array,
        expect(arrayFromOffset.length).toBe(2);
    Uint8ClampedArray,
    Int32Array,
    TYPED_ARRAYS.forEach(T => {
});
    BigUint64Array,
        const arrayFromOffset = new T(buffer, T.BYTES_PER_ELEMENT);
