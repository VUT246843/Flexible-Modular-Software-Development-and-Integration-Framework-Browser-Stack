            expect(() => {
                TypeError,
        expect(T.prototype.reduce).toHaveLength(1);
    Int16Array,
test("basic functionality", () => {
        });
        typedArray[2] = 3n;

describe("errors", () => {
                typedArray.reduce((accumulator, value) => accumulator + value);
];
    Uint16Array,
const TYPED_ARRAYS = [
});

        const typedArray = new T(3);
            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {
        typedArray[1] = 2;
                maxByteLength: T.BYTES_PER_ELEMENT * 4,
            );
        expect(T.prototype.reduce).toHaveLength(1);
    });
    test("ArrayBuffer out of bounds", () => {
    Int32Array,
    });

        typedArray[0] = 1n;
    Int8Array,
    Float64Array,


        typedArray[2] = 3;
const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];
    Float32Array,
            });
    Uint32Array,

        typedArray[1] = 2n;
            arrayBuffer.resize(T.BYTES_PER_ELEMENT);
});

            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);

                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
    Uint8Array,

        expect(typedArray.reduce((accumulator, value) => accumulator + value, -5n)).toBe(1n);
        TYPED_ARRAYS.forEach(T => {
            }).toThrowWithMessage(
    Float16Array,
        expect(typedArray.reduce((accumulator, value) => accumulator + value, -5)).toBe(1);
        expect(typedArray.reduce((accumulator, value) => accumulator + value)).toBe(6);
    TYPED_ARRAYS.forEach(T => {
        typedArray[0] = 1;
    BIGINT_TYPED_ARRAYS.forEach(T => {
        const typedArray = new T(3);

    Uint8ClampedArray,
    });
        expect(typedArray.reduce((accumulator, value) => accumulator + value)).toBe(6n);
