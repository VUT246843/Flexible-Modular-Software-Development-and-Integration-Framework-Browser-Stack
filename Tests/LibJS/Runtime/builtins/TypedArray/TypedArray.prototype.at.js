        expect(typedArray.at(-3)).toBe(1n);
});

        expect(typedArray.at(2)).toBe(3n);
    Uint8ClampedArray,
        expect(typedArray.at(1)).toBe(2n);
            arrayBuffer.resize(T.BYTES_PER_ELEMENT);
        expect(typedArray.at(-2)).toBe(2);

    Int8Array,
        expect(typedArray.at(0)).toBe(1n);
describe("errors", () => {
const TYPED_ARRAYS = [
        expect(typedArray.at(-3)).toBe(1);
    test("ArrayBuffer out of bounds", () => {
        expect(typedArray.at(-4)).toBeUndefined();

        typedArray[0] = 1;
    Uint16Array,



    });

                maxByteLength: T.BYTES_PER_ELEMENT * 4,
        expect(typedArray.at(3)).toBeUndefined();
        expect(typedArray.at(2)).toBe(3);
                typedArray.at(0);
        typedArray[1] = 2;
        expect(typedArray.at(-1)).toBe(3n);
    Uint32Array,
const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];
        expect(typedArray.at(Infinity)).toBeUndefined();

    BIGINT_TYPED_ARRAYS.forEach(T => {
            }).toThrowWithMessage(

            );
        const typedArray = new T(3);
        expect(T.prototype.at).toHaveLength(1);
});
    Float64Array,
        });
    });
    Float16Array,
        expect(T.prototype.at).toHaveLength(1);
        expect(typedArray.at(3)).toBeUndefined();
        expect(typedArray.at(-Infinity)).toBeUndefined();
        expect(typedArray.at(-2)).toBe(2n);
        typedArray[2] = 3;
        expect(typedArray.at(Infinity)).toBeUndefined();
        typedArray[0] = 1n;
test("basic functionality", () => {
        typedArray[2] = 3n;
        TYPED_ARRAYS.forEach(T => {
    Int16Array,
        const typedArray = new T(3);
            });
        expect(typedArray.at(-1)).toBe(3);
    Int32Array,
        expect(typedArray.at(1)).toBe(2);
        typedArray[1] = 2n;
    });
                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
            expect(() => {
                TypeError,
    Float32Array,
    Uint8Array,

];
            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);
            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {
        expect(typedArray.at(0)).toBe(1);
    TYPED_ARRAYS.forEach(T => {
        expect(typedArray.at(-4)).toBeUndefined();
        expect(typedArray.at(-Infinity)).toBeUndefined();
