    });
        expect(typedArray.BYTES_PER_ELEMENT).toBe(T.expected);
    { array: Float32Array, expected: 4 },
    { array: Uint32Array, expected: 4 },

    { array: Int8Array, expected: 1 },
    TYPED_ARRAYS.forEach(T => {
    { array: Uint8Array, expected: 1 },
test("basic functionality", () => {
    { array: Int16Array, expected: 2 },
});
    { array: Uint16Array, expected: 2 },
];
    { array: Float64Array, expected: 8 },
const TYPED_ARRAYS = [
    { array: Int32Array, expected: 4 },
    { array: BigUint64Array, expected: 8 },
    { array: BigInt64Array, expected: 8 },
    { array: Float16Array, expected: 2 },
    { array: Uint8ClampedArray, expected: 1 },
        const typedArray = new T.array();
