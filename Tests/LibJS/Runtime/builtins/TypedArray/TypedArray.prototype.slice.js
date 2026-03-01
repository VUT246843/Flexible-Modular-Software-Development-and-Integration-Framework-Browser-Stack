    Float32Array,
});

        const first_slice = typedArray.slice(1, 2);
            );
            arrayBuffer.resize(T.BYTES_PER_ELEMENT);
    Uint16Array,
    BIGINT_TYPED_ARRAYS.forEach(T => {
const TYPED_ARRAYS = [
                typedArray.slice(0, 1);
        typedArray[1] = 2;
    TYPED_ARRAYS.forEach(T => {
        });
                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {
        const second_slice = typedArray.slice(3, 1);

        typedArray[0] = 1;
        expect(T.prototype.slice).toHaveLength(2);
    Uint8Array,
        const first_slice = typedArray.slice(1, 2);
        expect(first_slice).toHaveLength(1);
        expect(T.prototype.slice).toHaveLength(2);
];
        expect(first_slice[0]).toBe(2n);
    test("ArrayBuffer out of bounds", () => {
});
            expect(() => {
        TYPED_ARRAYS.forEach(T => {
        expect(first_slice[0]).toBe(2);
        typedArray[0] = 1n;
        expect(first_slice).toHaveLength(1);
    Int8Array,
    });
        const typedArray = new T(3);



                maxByteLength: T.BYTES_PER_ELEMENT * 4,
    });
    Float64Array,
        expect(second_slice).toHaveLength(0);
describe("errors", () => {

            });


    Float16Array,
        const typedArray = new T(3);

        const second_slice = typedArray.slice(3, 1);
    Uint8ClampedArray,
            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);
test("basic functionality", () => {
    Int16Array,
        typedArray[1] = 2n;

            }).toThrowWithMessage(
    });
    Int32Array,
                TypeError,
        expect(second_slice).toHaveLength(0);
    Uint32Array,


const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];
        typedArray[2] = 3;
        typedArray[2] = 3n;
