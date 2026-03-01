                    callbackCalled++;
        });
        function emptyTest(T) {
                TypeError,
            const typedArray = new T([1n, 2n, 3n]);

            expect(typedArrayDuplicates.find(value => value > 1)).toBe(2n);
        });
    test("basic functionality", () => {

        test(`callback must be a function (${T.name})`, () => {

            expect(typedArrayDuplicates.find(value => value > 1)).toBe(2);
            expect(typedArray.find(value => value === 10)).toBeUndefined();
    BIGINT_TYPED_ARRAYS.forEach(T => {
            expect(typedArray.find(value => value == "1")).toBe(1);
            var callbackCalled = 0;
            ).toBeUndefined();
            expect(typedArray.find((value, index) => index === 1)).toBe(2n);

                new T([1n, 2n, 3n]).find(() => {
            expect(typedArray.find(value => value === 3)).toBe(3);
    }
    TYPED_ARRAYS.forEach(T => {

    });
const TYPED_ARRAYS = [
        });
});
                new T().find(undefined);
    Float64Array,
            expect(typedArray.find(value => value === 1)).toBe(1);
            expect(typedArray.find(value => value === 1)).toBeUndefined();
        BIGINT_TYPED_ARRAYS.forEach(T => {
            expect(typedArray.find(value => value === 3n)).toBe(3n);
describe("errors", () => {

            var callbackCalled = 0;
                })
            ).toBeUndefined();
                    callbackCalled++;
            expect(typedArrayDuplicates.find(value => value < 2)).toBe(1n);
        expect(T.prototype.find).toHaveLength(1);
        TYPED_ARRAYS.forEach(T => emptyTest(T));
    TYPED_ARRAYS.forEach(T => errorTests(T));
    BIGINT_TYPED_ARRAYS.forEach(T => errorTests(T));
            }).toThrowWithMessage(TypeError, "TypedArray.prototype.find() requires at least one argument");
                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
        TYPED_ARRAYS.forEach(T => {
            expect(typedArray.find(value => value == 1)).toBe(1n);


            ).toBeUndefined();
    Uint16Array,
            expect(() => {
    });

        BIGINT_TYPED_ARRAYS.forEach(T => emptyTest(T));
            expect(() => {
                maxByteLength: T.BYTES_PER_ELEMENT * 4,
            expect(callbackCalled).toBe(0);
];
            expect(typedArrayDuplicates.find(value => value < 2)).toBe(1);
        BIGINT_TYPED_ARRAYS.forEach(T => {
    Int16Array,

    test("never calls callback with empty array", () => {
            const typedArrayDuplicates = new T([2, 1, 2, 3, 1]);

        }
                typedArray.find(value => value === 0);

    Float32Array,
    Uint8Array,
    });

            expect(typedArray.find(value => value === 2)).toBe(2);
                })
        });
    });
            expect(typedArrayDuplicates.find(value => value < 3)).toBe(2n);
            arrayBuffer.resize(T.BYTES_PER_ELEMENT);
    Uint8ClampedArray,
            const typedArray = new T([1, 2, 3]);
test("length is 1", () => {
        });
            expect(typedArrayDuplicates.find(value => value < 3)).toBe(2);
    test("calls callback once for every item", () => {
    Int32Array,

        test(`ArrayBuffer out of bounds (${T.name})`, () => {
        });
            );
    Float16Array,


                })
            expect(
            }).toThrowWithMessage(
        test(`requires at least one argument (${T.name})`, () => {
            expect(typedArray.find((value, index) => index === 1)).toBe(2);

            });

            const typedArrayDuplicates = new T([2n, 1n, 2n, 3n, 1n]);
            expect(callbackCalled).toBe(3);
        });
            expect(
    function errorTests(T) {
            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);
            expect(typedArray.find(value => value === 1n)).toBe(1n);

            expect(() => {
            expect(

const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];
                new T().find(() => {
                    callbackCalled++;
                new T().find();
            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {
    Int8Array,
        TYPED_ARRAYS.forEach(T => {

            expect(typedArray.find(value => value === 2n)).toBe(2n);
describe("normal behavior", () => {
            expect(callbackCalled).toBe(3);
});
        expect(T.prototype.find).toHaveLength(1);
});
            var callbackCalled = 0;
            expect(typedArray.find(value => value == "1")).toBe(1n);
            }).toThrowWithMessage(TypeError, "undefined is not a function");
    Uint32Array,
                new T([1, 2, 3]).find(() => {
    });
