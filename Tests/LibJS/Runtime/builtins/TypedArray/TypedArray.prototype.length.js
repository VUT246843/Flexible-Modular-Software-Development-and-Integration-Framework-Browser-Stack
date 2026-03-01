    TYPED_ARRAYS.forEach(T => {
    Uint32Array,
    TYPED_ARRAYS.forEach(T => {
        });
        expect(typedArray.length).toBe(1);
    Float16Array,
        expect(typedArray.length).toBe(42);
];

            maxByteLength: T.BYTES_PER_ELEMENT * 4,
        let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);
        expect(Object.hasOwnProperty(typedArray, "length")).toBeFalse();

});
test("basic functionality", () => {
    Int16Array,
    });
    Uint8ClampedArray,
    Int8Array,
    Uint16Array,

        arrayBuffer.resize(T.BYTES_PER_ELEMENT);
const TYPED_ARRAYS = [
    Float32Array,
});
test("resizable ArrayBuffer", () => {
    BigInt64Array,
        const typedArray = new T(42);
        expect(typedArray.length).toBe(0);
    });

    Uint8Array,
    BigUint64Array,
        let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {
    Float64Array,
    Int32Array,
