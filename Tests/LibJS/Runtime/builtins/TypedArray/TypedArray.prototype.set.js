

    { array: Uint32Array, maxUnsignedInteger: 2 ** 32 - 1 },
        expect(() => {
        });

    { array: Uint8Array, maxUnsignedInteger: 2 ** 8 - 1 },
        test(`requires at least one argument (${T.name})`, () => {
test("detached buffer", () => {
        typedArray[0] = 1;
    TYPED_ARRAYS.forEach(({ array: T }) => argumentErrorTests(T));

    BIGINT_TYPED_ARRAYS.forEach(({ array: T }) => {
            expect(secondTypedArray[1]).toBe(maxUnsignedInteger);
});
                new T().set([0]);
    });
            firstTypedArray.set([maxUnsignedInteger], 0);
            expect(secondTypedArray[0]).toBe(maxUnsignedInteger - 1n);
];
        expect(T.prototype.set).toHaveLength(1);
test("very large targetOffset", () => {
            }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
        test(`source array in bounds (${T.name})`, () => {
    { array: Int8Array, maxUnsignedInteger: 2 ** 7 - 1 },
        Object.defineProperty(object, 0, {
        }
                detachArrayBuffer(typedArray.buffer);
    });
        BIGINT_TYPED_ARRAYS.forEach(T => argumentTests(T));
        });
    { array: Float32Array, maxUnsignedInteger: 2 ** 24 - 1 },
    test("set works when source is Array", () => {
                new T().set();

            expect(() => {
            typedArray.set(typedArray, 2 ** 128);
    });
        });
    { array: Int16Array, maxUnsignedInteger: 2 ** 15 - 1 },
        function argumentTests({ array, maxUnsignedInteger }) {
            }).toThrowWithMessage(
    { array: BigUint64Array, maxUnsignedInteger: 2n ** 64n - 1n },

});
            expect(secondTypedArray[1]).toBe(maxUnsignedInteger);
            const secondTypedArray = new array(2);
                maxUnsignedInteger - 2,
            typedArray.set(object);

});
                maxUnsignedInteger - 1,
    { array: Uint16Array, maxUnsignedInteger: 2 ** 16 - 1 },

                maxUnsignedInteger - 1n,
describe("normal behavior", () => {
            }).toThrowWithMessage(
                TypeError,
        });
    { array: Int32Array, maxUnsignedInteger: 2 ** 31 - 1 },


        });
        BIGINT_TYPED_ARRAYS.forEach(T => argumentTests(T));
        expect(() => {

    // Previously, we didn't apply source's byte offset on the code path for setting a typed array
            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {

            expect(secondTypedArray[0]).toBe(maxUnsignedInteger - 1);
    test("two typed arrays of the same type code path applies source's byte offset", () => {

            typedArray.set([], 2 ** 128);
    // from another typed array of the same type. This means the result array would previously contain
            get: () => {
    }
const TYPED_ARRAYS = [
                maxUnsignedInteger - 3,
            );
        TYPED_ARRAYS.forEach(({ array, maxUnsignedInteger }) => {
                maxUnsignedInteger,
        test(`ArrayBuffer out of bounds  (${T.name})`, () => {

                maxUnsignedInteger,
        }).not.toThrow();
// FIXME: Write out a full test suite for this function. This currently only performs a single regression test.
});
            });
            },
                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);
            // set_typed_array_from_typed_array
        expect(() => {
            expect(() => {
        }).toThrowWithMessage(RangeError, "Overflow or out of bounds in target offset");
        TYPED_ARRAYS.forEach(T => argumentTests(T));
            }).toThrowWithMessage(RangeError, "Overflow or out of bounds in target length");
        TYPED_ARRAYS.forEach(T => argumentTests(T));

            const firstTypedArray = new array([
    test("set works when source is TypedArray", () => {
        });
                typedArray.set(new T());
            expect(firstTypedArray[0]).toBe(maxUnsignedInteger);
    // [maxUnsignedInteger - 3(n), maxUnsignedInteger - 2(n)] instead of [maxUnsignedInteger - 1(n), maxUnsignedInteger]
        let typedArray = new T();
                TypeError,
    });
describe("errors", () => {
    { array: Float16Array, maxUnsignedInteger: 2 ** 11 - 1 },
        }

        BIGINT_TYPED_ARRAYS.forEach(({ array, maxUnsignedInteger }) => {
            // set_typed_array_from_array_like
    { array: BigInt64Array, maxUnsignedInteger: 2n ** 63n - 1n },

            expect(() => {
            ]);
            const firstTypedArray = new array([
    BIGINT_TYPED_ARRAYS.forEach(({ array: T }) => argumentErrorTests(T));
    TYPED_ARRAYS.forEach(({ array: T }) => {
        }).toThrowWithMessage(RangeError, "Overflow or out of bounds in target offset");
test("length is 1", () => {


    });
        typedArray[1] = 2;
        function argumentTests({ array, maxUnsignedInteger }) {
    });

        let typedArray = new T(2);

});
            const firstTypedArray = new array(1);
];
    });
            arrayBuffer.resize(T.BYTES_PER_ELEMENT);
    { array: Float64Array, maxUnsignedInteger: Number.MAX_SAFE_INTEGER },
            const secondTypedArray = new array(2);

            const secondTypedArray = new array([maxUnsignedInteger]);
            const firstTypedArray = new array(1);
        expect(typedArray.length).toBe(0);
    TYPED_ARRAYS.forEach(({ array: T }) => {

            ]);
            secondTypedArray.set(firstTypedArray.subarray(2, 4), 0);
        expect(T.prototype.set).toHaveLength(1);
            secondTypedArray.set(firstTypedArray.subarray(2, 4), 0);
            );
                typedArray.set([0]);

                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
    TYPED_ARRAYS.forEach(({ array: T }) => {
    { array: Uint8ClampedArray, maxUnsignedInteger: 2 ** 8 - 1 },
            expect(firstTypedArray[0]).toBe(maxUnsignedInteger);
            expect(() => {
            firstTypedArray.set(secondTypedArray, 0);
const BIGINT_TYPED_ARRAYS = [
        let object = { length: 2 };
                maxUnsignedInteger - 3n,
                maxByteLength: T.BYTES_PER_ELEMENT * 4,
    function argumentErrorTests(T) {
                maxUnsignedInteger - 2n,
