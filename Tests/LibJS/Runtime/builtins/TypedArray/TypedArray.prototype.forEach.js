    });
    Uint8ClampedArray,

        TYPED_ARRAYS.forEach(T => {

test("length is 1", () => {
                callbackCalled++;
        expect(T.prototype.forEach).toHaveLength(1);
            expect(
    Int8Array,
                new T().forEach(() => {
            }).toThrowWithMessage(
                expect(typedArray).toEqual(array);
    BIGINT_TYPED_ARRAYS.forEach(T => {
const TYPED_ARRAYS = [
        TYPED_ARRAYS.forEach(T => {
    });
                this[index] = value;
            expect(callbackCalled).toBe(3);
    });
        });
            const typedArray = new T([1, 2, 3]);
                    callbackCalled++;
            expect(typedArray[0]).toBe(4n);
                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
            var callbackCalled = 0;
        BIGINT_TYPED_ARRAYS.forEach(T => emptyTest(T));
            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);
    Float64Array,
            var callbackCalled = 0;
        });
        });

            expect(() => {
    test("callback receives value and index", () => {
            [4n, 5n, 6n].forEach(function (value, index) {



                this[index] = value;
        });
                new T([1, 2, 3]).forEach(() => {
    BIGINT_TYPED_ARRAYS.forEach(T => errorTests(T));
                new T().forEach();
                maxByteLength: T.BYTES_PER_ELEMENT * 4,
    test("never calls callback with empty array", () => {
    });
            const typedArray = new T([1, 2, 3]);
    function errorTests(T) {
            expect(typedArray[1]).toBe(5n);
            });
            [4, 5, 6].forEach(function (value, index) {
    });
            ).toBeUndefined();
];
        TYPED_ARRAYS.forEach(T => {
            const typedArray = new T([1n, 2n, 3n]);
            const typedArray = new T([1n, 2n, 3n]);
            arrayBuffer.resize(T.BYTES_PER_ELEMENT);
                expect(value).toBe(typedArray[index]);
    test("calls callback once for every item", () => {
        }
            var callbackCalled = 0;

    Uint16Array,
        function emptyTest(T) {
        });

        test(`requires at least one argument (${T.name})`, () => {
            expect(

        test(`callback must be a function (${T.name})`, () => {
const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];
        });
            expect(callbackCalled).toBe(3);
            );
            expect(callbackCalled).toBe(0);
            typedArray.forEach((_, __, array) => {
            expect(() => {
                new T().forEach(undefined);
            expect(
});
            typedArray.forEach((_, __, array) => {
    Uint8Array,
            typedArray.forEach((value, index) => {
    Int16Array,
        expect(T.prototype.forEach).toHaveLength(1);
                })
        });
            expect(typedArray[0]).toBe(4);
            }).toThrowWithMessage(TypeError, "TypedArray.prototype.forEach() requires at least one argument");

        BIGINT_TYPED_ARRAYS.forEach(T => {
    });
                new T([1n, 2n, 3n]).forEach(() => {
                typedArray.forEach(() => {});
});
            }, typedArray);
            });
describe("errors", () => {
            expect(typedArray[2]).toBe(6);

    });
    test("callback receives array", () => {

            expect(callbackCalled).toBe(3);

                    callbackCalled++;
                TypeError,
    Float16Array,
            expect(callbackCalled).toBe(3);

    Uint32Array,
    TYPED_ARRAYS.forEach(T => errorTests(T));
    Int32Array,
    test("this value can be modified", () => {
    TYPED_ARRAYS.forEach(T => {
            const typedArray = new T([1n, 2n, 3n]);
});
describe("normal behavior", () => {
                    callbackCalled++;
            var callbackCalled = 0;
    }
        TYPED_ARRAYS.forEach(T => {
            typedArray.forEach((value, index) => {
        });
        BIGINT_TYPED_ARRAYS.forEach(T => {
            });
            });

                expect(value).toBe(typedArray[index]);

        TYPED_ARRAYS.forEach(T => emptyTest(T));
            }).toThrowWithMessage(TypeError, "undefined is not a function");
                expect(index).toBe(typedArray[index] - 1);
        });

                })
            expect(typedArray[1]).toBe(5);
        test(`ArrayBuffer out of bounds (${T.name})`, () => {
                callbackCalled++;

        });
            ).toBeUndefined();
            }, typedArray);

        BIGINT_TYPED_ARRAYS.forEach(T => {
            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {
            var callbackCalled = 0;
            });
                expect(index).toBe(Number(typedArray[index] - 1n));
        });
                })
            expect(() => {
    Float32Array,
            expect(typedArray[2]).toBe(6n);
                expect(typedArray).toEqual(array);
            const typedArray = new T([1, 2, 3]);
        BIGINT_TYPED_ARRAYS.forEach(T => {
            ).toBeUndefined();
