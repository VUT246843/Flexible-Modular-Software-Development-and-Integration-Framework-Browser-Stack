        BIGINT_TYPED_ARRAYS.forEach(T => {
            expect(typedArray.findLastIndex((value, index) => index === 1)).toBe(1);
        test(`callback must be a function (${T.name})`, () => {

            expect(callbackCalled).toBe(3);
            var callbackCalled = 0;



test("length is 1", () => {
            }).toThrowWithMessage(TypeError, "TypedArray.prototype.findLastIndex() requires at least one argument");
                })
        });

                new T([1n, 2n, 3n]).findLastIndex(() => {

        });
            expect(
            ).toBe(-1);

    TYPED_ARRAYS.forEach(T => {
            }).toThrowWithMessage(TypeError, "undefined is not a function");
    }
            expect(typedArray.findLastIndex(value => value === 3n)).toBe(2);


            expect(typedArrayDuplicates.findLastIndex(value => value === 3n)).toBe(2);
        }

            expect(typedArray.findLastIndex(value => value == 1)).toBe(0);
    });

            ).toBe(-1);
    });
        TYPED_ARRAYS.forEach(T => {
    });
        expect(T.prototype.findLastIndex).toHaveLength(1);
                    callbackCalled++;
        TYPED_ARRAYS.forEach(T => emptyTest(T));
    Float32Array,
        function emptyTest(T) {
                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
            }).toThrowWithMessage(
            expect(typedArray.findLastIndex(value => value == "1")).toBe(0);
            expect(typedArrayDuplicates.findLastIndex(value => value === 1)).toBe(3);
            ).toBe(-1);
            expect(typedArray.findLastIndex(value => value === 2n)).toBe(1);
        });
            var callbackCalled = 0;
            var callbackCalled = 0;
const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];
                    callbackCalled++;
    TYPED_ARRAYS.forEach(T => errorTests(T));

            expect(typedArray.findLastIndex(value => value === 10)).toBe(-1);
    test("calls callback once for every item", () => {
        test(`ArrayBuffer out of bounds (${T.name})`, () => {
    Int8Array,
                typedArray.findLastIndex(value => value === 0);
            expect(
            expect(typedArrayDuplicates.findLastIndex(value => value === 2)).toBe(1);

                new T().findLastIndex();
describe("errors", () => {
            expect(typedArrayDuplicates.findLastIndex(value => value === 2n)).toBe(1);
                    callbackCalled++;
        });
            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);
    Uint8ClampedArray,
            expect(typedArray.findLastIndex((value, index) => index === 1)).toBe(1);
            const typedArray = new T([1n, 2n, 3n]);
                })
            expect(() => {
        });
    Uint8Array,
    });
const TYPED_ARRAYS = [
            expect(typedArray.findLastIndex(value => value === 1n)).toBe(0);
                new T().findLastIndex(undefined);
});
        BIGINT_TYPED_ARRAYS.forEach(T => {
            const typedArrayDuplicates = new T([1n, 2n, 3n, 1n]);
    Int32Array,
            expect(typedArrayDuplicates.findLastIndex(value => value === 3)).toBe(2);

    Float16Array,
];


                new T().findLastIndex(() => {
    Int16Array,
    function errorTests(T) {
        expect(T.prototype.findLastIndex).toHaveLength(1);
            expect(() => {
});
});
            expect(typedArray.findLastIndex(value => value === 1)).toBe(0);
            );
        });
            const typedArrayDuplicates = new T([1, 2, 3, 1]);
            expect(callbackCalled).toBe(0);

    Uint32Array,
        BIGINT_TYPED_ARRAYS.forEach(T => emptyTest(T));
                maxByteLength: T.BYTES_PER_ELEMENT * 4,
            expect(typedArray.findLastIndex(value => value == "1")).toBe(0);
            expect(typedArray.findLastIndex(value => value === 2)).toBe(1);
describe("normal behavior", () => {
            expect(callbackCalled).toBe(3);
            expect(typedArrayDuplicates.findLastIndex(value => value === 1n)).toBe(3);
            expect(typedArray.findLastIndex(value => value === 1)).toBe(-1);

    BIGINT_TYPED_ARRAYS.forEach(T => {
    });
    BIGINT_TYPED_ARRAYS.forEach(T => errorTests(T));
        TYPED_ARRAYS.forEach(T => {
    test("never calls callback with empty array", () => {


            expect(() => {
            });
                TypeError,
            const typedArray = new T([1, 2, 3]);

            expect(typedArray.findLastIndex(value => value === 3)).toBe(2);
            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {
            arrayBuffer.resize(T.BYTES_PER_ELEMENT);
    Float64Array,
                })
        test(`requires at least one argument (${T.name})`, () => {
    Uint16Array,
    test("basic functionality", () => {
            expect(
                new T([1, 2, 3]).findLastIndex(() => {
        });
