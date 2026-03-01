        expect(typedArray.byteLength).toBe(T.expected);
    { array: Uint8ClampedArray, expected: 3 },
    });
    { array: Float32Array, expected: 12 },
        let typedArray;
    { array: BigInt64Array, expected: 24 },
];
        expect(typedArray.byteLength).toBe(T.array.BYTES_PER_ELEMENT);
        arrayBuffer.resize(T.array.BYTES_PER_ELEMENT);

        expect(Object.hasOwn(typedArray, "byteLength")).toBeFalse();
    { array: Int32Array, expected: 12 },
        expect(typedArray.byteLength).toBe(0);
    TYPED_ARRAYS.forEach(T => {
        else typedArray = new T.array([1n, 2n, 3n]);
    { array: Uint32Array, expected: 12 },
    { array: Uint8Array, expected: 3 },
        if (!isBigIntArray) typedArray = new T.array([1, 2, 3]);
    TYPED_ARRAYS.forEach(T => {
    { array: BigUint64Array, expected: 24 },
    { array: Int16Array, expected: 6 },
const TYPED_ARRAYS = [
    { array: Float16Array, expected: 6 },
});
    { array: Uint16Array, expected: 6 },
        const isBigIntArray = T.array === BigInt64Array || T.array === BigUint64Array;
});

test("basic functionality", () => {
test("resizable ArrayBuffer", () => {
    { array: Int8Array, expected: 3 },
        let typedArray = new T.array(arrayBuffer, T.array.BYTES_PER_ELEMENT, 1);
    { array: Float64Array, expected: 24 },

        });
    });
            maxByteLength: T.array.BYTES_PER_ELEMENT * 4,



        let arrayBuffer = new ArrayBuffer(T.array.BYTES_PER_ELEMENT * 2, {
