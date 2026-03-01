
            expect(typedArray.findLast(value => value == "1")).toBe(1);
            expect(() => {
            expect(typedArray.findLast(value => value === 1)).toBeUndefined();
            const typedArrayDuplicates = new T([2, 1, 2, 3, 1]);
                new T().findLast();
            expect(typedArrayDuplicates.findLast(value => value > 1)).toBe(3n);
test("length is 1", () => {
            var callbackCalled = 0;
            expect(typedArray.findLast((value, index) => index === 1)).toBe(2n);

        });
            expect(() => {
        expect(T.prototype.findLast).toHaveLength(1);
        }

            expect(typedArray.findLast(value => value == 1)).toBe(1n);
            }).toThrowWithMessage(TypeError, "undefined is not a function");

    Int32Array,
    Float16Array,
    Uint32Array,


            expect(typedArray.findLast(value => value === 10)).toBeUndefined();
            expect(
];
                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
        BIGINT_TYPED_ARRAYS.forEach(T => emptyTest(T));
                new T([1n, 2n, 3n]).findLast(() => {
        function emptyTest(T) {
            expect(() => {
    });
});
    test("basic functionality", () => {
            expect(typedArrayDuplicates.findLast(value => value < 3)).toBe(1);

        test(`callback must be a function (${T.name})`, () => {

            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);
        test(`requires at least one argument (${T.name})`, () => {
    Int8Array,
});

            const typedArray = new T([1n, 2n, 3n]);
    Uint8ClampedArray,
            expect(typedArray.findLast(value => value === 1n)).toBe(1n);
    }
                    callbackCalled++;
            expect(typedArray.findLast(value => value === 3)).toBe(3);

            expect(
    Uint8Array,
            }).toThrowWithMessage(
const TYPED_ARRAYS = [
const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];
            );
            const typedArrayDuplicates = new T([2n, 1n, 2n, 3n, 1n]);
            expect(callbackCalled).toBe(3);
    });
                maxByteLength: T.BYTES_PER_ELEMENT * 4,
            expect(typedArray.findLast(value => value === 2n)).toBe(2n);
                })

            expect(typedArray.findLast(value => value === 1)).toBe(1);
            arrayBuffer.resize(T.BYTES_PER_ELEMENT);
    test("never calls callback with empty array", () => {
    Float64Array,
    TYPED_ARRAYS.forEach(T => {
    });
            expect(typedArray.findLast(value => value === 3n)).toBe(3n);
            expect(typedArray.findLast(value => value == "1")).toBe(1n);
        });
        });
                })
});
        });
        BIGINT_TYPED_ARRAYS.forEach(T => {
        expect(T.prototype.findLast).toHaveLength(1);
    test("calls callback once for every item", () => {
            expect(typedArray.findLast(value => value === 2)).toBe(2);
    Int16Array,


                typedArray.findLast(value => value === 0);
describe("normal behavior", () => {
            ).toBeUndefined();

            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {

            expect(callbackCalled).toBe(3);
    });
            var callbackCalled = 0;
    Float32Array,
            ).toBeUndefined();
                    callbackCalled++;
    Uint16Array,
    });
        TYPED_ARRAYS.forEach(T => {
        TYPED_ARRAYS.forEach(T => emptyTest(T));
            expect(typedArrayDuplicates.findLast(value => value < 2)).toBe(1);
    TYPED_ARRAYS.forEach(T => errorTests(T));
            }).toThrowWithMessage(TypeError, "TypedArray.prototype.findLast() requires at least one argument");
            const typedArray = new T([1, 2, 3]);
describe("errors", () => {
            expect(typedArrayDuplicates.findLast(value => value > 1)).toBe(3);
        test(`ArrayBuffer out of bounds (${T.name})`, () => {
                    callbackCalled++;

                new T().findLast(() => {
                TypeError,
                })
                new T().findLast(undefined);
            ).toBeUndefined();
                new T([1, 2, 3]).findLast(() => {
    function errorTests(T) {

        BIGINT_TYPED_ARRAYS.forEach(T => {
            var callbackCalled = 0;
            expect(typedArray.findLast((value, index) => index === 1)).toBe(2);

        });
    BIGINT_TYPED_ARRAYS.forEach(T => errorTests(T));
        });
            });
            expect(
            expect(typedArrayDuplicates.findLast(value => value < 2)).toBe(1n);
            expect(typedArrayDuplicates.findLast(value => value < 3)).toBe(1n);
            expect(callbackCalled).toBe(0);
    BIGINT_TYPED_ARRAYS.forEach(T => {
        TYPED_ARRAYS.forEach(T => {



        });
