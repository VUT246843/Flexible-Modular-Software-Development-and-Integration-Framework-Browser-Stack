test("detached buffer", () => {
        expect(sortedTypedArray[0]).toBe(1);
        TYPED_ARRAYS.forEach(T => {
        const typedArray = new T(3);
            expect(() => {
    Int8Array,
        });
    });
        expect(sortedtypedArray[2]).toBe(2);
        typedArray[1] = 1;

        expect(T.prototype.toSorted).toHaveLength(1);
    Uint16Array,

        expect(sortedtypedArray[0]).toBe(3n);
    });
            expect(() => {
        let sortedtypedArray = typedArray.toSorted();
        expect(sortedtypedArray[1]).toBe(1n);
                T.prototype.toSorted.call(null);
        expect(typedArray[1]).toBeUndefined();
            }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
    });
    });
    });

        BIGINT_TYPED_ARRAYS.forEach(T => {});
});
        expect(sortedtypedArray).not.toBe(typedArray);
    Uint8Array,
    Uint8ClampedArray,
        expect(typedArray[0]).toBeUndefined();
        BIGINT_TYPED_ARRAYS.forEach(T => {
    });
                maxByteLength: T.BYTES_PER_ELEMENT * 4,
    Uint32Array,
            expect(() => {
            expect(() => {
        expect(sortedtypedArray[2]).toBe(3);
        TYPED_ARRAYS.forEach(T => {
    TYPED_ARRAYS.forEach(T => {

        expect(sortedTypedArray[1]).toBe(2);
    test("ArrayBuffer out of bounds", () => {
        sortedtypedArray = typedArray.toSorted(() => 0);
    Int32Array,

            expect(() => {
        expect(sortedtypedArray[0]).toBe(1n);
        });
            detachArrayBuffer(typedArray.buffer);
        expect(sortedtypedArray[0]).toBe(3);

        typedArray[0] = 3;

        expect(sortedtypedArray[2]).toBe(3n);
    TYPED_ARRAYS.forEach(T => {

            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {
    Float32Array,
            arrayBuffer.resize(T.BYTES_PER_ELEMENT);
        expect(sortedtypedArray[1]).toBe(2n);

});
        expect(sortedtypedArray[2]).toBe(2n);

        expect(typedArray[2]).toBeUndefined();
            expect(() => {
                T.prototype.toSorted.call(undefined);
                typedArray.toSorted();
            return a - b;
        });

            });
                TypeError,

describe("errors", () => {
const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];
            );
        });
    Float16Array,
        });
];
                new T([]).toSorted("foo");
    Float64Array,
                new T([]).toSorted("foo");
const TYPED_ARRAYS = [

                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
        const typedArray = new T([3, 1, 2]);
        let sortedtypedArray = typedArray.toSorted();
        typedArray[2] = 2;
        expect(T.prototype.toSorted).toHaveLength(1);

    Int16Array,

        TYPED_ARRAYS.forEach(T => {

            }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
        expect(sortedtypedArray[0]).toBe(1);
        expect(sortedTypedArray[2]).toBe(3);
        sortedtypedArray = typedArray.toSorted(() => 0);
                T.prototype.toSorted.call();

        expect(sortedtypedArray).not.toBe(typedArray);
            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);
            }).toThrowWithMessage(TypeError, "foo is not a function");

            }).toThrowWithMessage(TypeError, "foo is not a function");
        expect(sortedtypedArray).not.toBe(typedArray);
test("basic functionality", () => {

    test("null or undefined this value", () => {

});
            }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
        expect(sortedtypedArray[1]).toBe(1);
        const typedArray = new T([3n, 1n, 2n]);
        const sortedTypedArray = typedArray.toSorted((a, b) => {
            }).toThrowWithMessage(
        expect(sortedtypedArray[1]).toBe(2);
    test("invalid compare function", () => {
        expect(sortedtypedArray).not.toBe(typedArray);

    BIGINT_TYPED_ARRAYS.forEach(T => {
