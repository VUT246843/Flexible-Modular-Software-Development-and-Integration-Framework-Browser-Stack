        expect(typedArray.toLocaleString()).toBe("1,2,3");
        typedArray[2] = 3n;
describe("errors", () => {
                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
            );
    TYPED_ARRAYS.forEach(T => {
    Int16Array,
        typedArray[0] = 1;
    BIGINT_TYPED_ARRAYS.forEach(T => {
            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {
    });
    Int32Array,
                TypeError,
test("basic functionality", () => {

    Uint16Array,
        const typedArray = new T(3);
        TYPED_ARRAYS.forEach(T => {

        expect(typedArray.toLocaleString()).toBe("1,2,3");
    Float16Array,
        expect(T.prototype.toLocaleString).toLocaleString(0);
    Float64Array,
    Int8Array,
        const typedArray = new T(3);
            });
        typedArray[1] = 2n;
    test("ArrayBuffer out of bounds", () => {

    });
        typedArray[2] = 3;

const TYPED_ARRAYS = [
];
    Uint32Array,

        typedArray[1] = 2;
    Uint8Array,
            arrayBuffer.resize(T.BYTES_PER_ELEMENT);

        });
            expect(() => {
    Uint8ClampedArray,

    Float32Array,
                typedArray.toLocaleString();
});
const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];
        typedArray[0] = 1n;
});

                maxByteLength: T.BYTES_PER_ELEMENT * 4,

    });
            }).toThrowWithMessage(
            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);

        expect(T.prototype.toLocaleString).toHaveLength(0);
