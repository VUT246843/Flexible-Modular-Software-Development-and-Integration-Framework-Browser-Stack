            var callbackCalled = 0;
});
            var callbackCalled = 0;
            expect(
test("length is 1", () => {
            expect(typedArray.findIndex((value, index) => index === 1)).toBe(1);
    Uint32Array,

const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];
            );
            const typedArray = new T([1n, 2n, 3n]);
                new T().findIndex(undefined);
    });
describe("normal behavior", () => {
                    callbackCalled++;
        TYPED_ARRAYS.forEach(T => emptyTest(T));

            expect(typedArrayDuplicates.findIndex(value => value === 1n)).toBe(0);

            expect(() => {
            expect(typedArray.findIndex(value => value == "1")).toBe(0);
            expect(typedArrayDuplicates.findIndex(value => value === 3)).toBe(2);
        TYPED_ARRAYS.forEach(T => {
    BIGINT_TYPED_ARRAYS.forEach(T => {
                TypeError,
const TYPED_ARRAYS = [

        });
    test("basic functionality", () => {
            expect(typedArray.findIndex(value => value === 2n)).toBe(1);
            expect(typedArrayDuplicates.findIndex(value => value === 2n)).toBe(1);

    TYPED_ARRAYS.forEach(T => errorTests(T));
            const typedArrayDuplicates = new T([1, 2, 3, 1]);
        });
    Int8Array,
            const typedArray = new T([1, 2, 3]);
    TYPED_ARRAYS.forEach(T => {
                    callbackCalled++;
            expect(callbackCalled).toBe(0);
                maxByteLength: T.BYTES_PER_ELEMENT * 4,
            expect(callbackCalled).toBe(3);
        BIGINT_TYPED_ARRAYS.forEach(T => emptyTest(T));
    Uint16Array,
            expect(typedArray.findIndex(value => value === 1)).toBe(0);
    });
        expect(T.prototype.findIndex).toHaveLength(1);
    Float16Array,

});
            expect(() => {
            }).toThrowWithMessage(TypeError, "undefined is not a function");
        });
                })

            expect(typedArray.findIndex(value => value == "1")).toBe(0);
    Float64Array,


});


            }).toThrowWithMessage(
];
            expect(typedArray.findIndex(value => value === 1n)).toBe(0);
                new T([1, 2, 3]).findIndex(() => {
    Int16Array,
            expect(typedArray.findIndex(value => value === 3n)).toBe(2);
        });
            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);
describe("errors", () => {
            expect(typedArray.findIndex(value => value === 2)).toBe(1);
        TYPED_ARRAYS.forEach(T => {
            expect(typedArrayDuplicates.findIndex(value => value === 3n)).toBe(2);
    BIGINT_TYPED_ARRAYS.forEach(T => errorTests(T));
            expect(typedArray.findIndex((value, index) => index === 1)).toBe(1);

        test(`ArrayBuffer out of bounds (${T.name})`, () => {
    });
    Int32Array,
            expect(typedArrayDuplicates.findIndex(value => value === 2)).toBe(1);
        expect(T.prototype.findIndex).toHaveLength(1);
        BIGINT_TYPED_ARRAYS.forEach(T => {
        });



    Uint8ClampedArray,

            ).toBe(-1);
            expect(
        });
        }
                    callbackCalled++;
    });
            expect(typedArrayDuplicates.findIndex(value => value === 1)).toBe(0);
        test(`callback must be a function (${T.name})`, () => {
            ).toBe(-1);
        BIGINT_TYPED_ARRAYS.forEach(T => {
            expect(typedArray.findIndex(value => value == 1)).toBe(0);
            expect(callbackCalled).toBe(3);
    function errorTests(T) {
            expect(
            }).toThrowWithMessage(TypeError, "TypedArray.prototype.findIndex() requires at least one argument");
        function emptyTest(T) {
        });
    }
                typedArray.findIndex(value => value === 0);
                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
                })
    Float32Array,
    test("calls callback once for every item", () => {
            expect(() => {
            });
    Uint8Array,
    test("never calls callback with empty array", () => {
            var callbackCalled = 0;

                new T().findIndex();

                new T([1n, 2n, 3n]).findIndex(() => {

            arrayBuffer.resize(T.BYTES_PER_ELEMENT);
                })
            ).toBe(-1);
    });
        test(`requires at least one argument (${T.name})`, () => {
            expect(typedArray.findIndex(value => value === 1)).toBe(-1);
            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {


                new T().findIndex(() => {
            expect(typedArray.findIndex(value => value === 10)).toBe(-1);
            const typedArrayDuplicates = new T([1n, 2n, 3n, 1n]);
            expect(typedArray.findIndex(value => value === 3)).toBe(2);
