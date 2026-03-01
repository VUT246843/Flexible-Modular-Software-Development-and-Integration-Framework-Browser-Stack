                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"

    BIGINT_TYPED_ARRAYS.forEach(T => {
    });
                new T().map(undefined);
    test("can map based on callback return value", () => {
const TYPED_ARRAYS = [
                static get [Symbol.species]() {
            let result;
                    return value;
    });
});
                    // NOTE: This is just to prevent a conversion exception.
        BIGINT_TYPED_ARRAYS.forEach(T => {
    function argumentErrorTests(T) {
            const squaredNumbers = new T([0, 1, 2, 3, 4]).map(x => x ** 2);
                }
            ).toHaveLength(3);

            expect(result[0]).toBe(3);
    Float64Array,
                result = new TypedArray([1, 2, 3]).map(value => value + 2);
                static get [Symbol.species]() {
                    callbackCalled++;
            }).toThrowWithMessage(TypeError, "TypedArray.prototype.map() requires at least one argument");
                })
    Int16Array,
            expect(result).toHaveLength(3);

                static get [Symbol.species]() {
                typedArray.map(value => value);
            const squaredNumbers = new T([0n, 1n, 2n, 3n, 4n]).map(x => x ** 2n);
                    callbackCalled++;
                result = new T([1n, 2n, 3n]).map((value, index) => {
                static get [Symbol.species]() {
        TYPED_ARRAYS.forEach(T => {
            expect(callbackCalled).toBe(3);
                static get [Symbol.species]() {

});
        });
const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];
                    return Array;
            expect(squaredNumbers[4]).toBe(16);
            let result;
    Float16Array,
            expect(callbackCalled).toBe(0);
        });
                }
            expect(squaredNumbers[0]).toBe(0);
            expect(squaredNumbers).toHaveLength(5);
        });
                result = new T([1, 2, 3]).map((value, index) => {
                }
        });
            }).toThrowWithMessage(TypeError, "undefined is not a function");
        BIGINT_TYPED_ARRAYS.forEach(T => {
            expect(result[0]).toBe(3n);
            class TypedArray extends T {
        BIGINT_TYPED_ARRAYS.forEach(T => {
    TYPED_ARRAYS.forEach(T => argumentErrorTests(T));
    });
            let result;
    });

                })
            expect(result).toBeUndefined();
        TYPED_ARRAYS.forEach(T => {
            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);
        TYPED_ARRAYS.forEach(T => {


    test("Symbol.species returns a typed array with a matching content type", () => {
            expect(() => {
            expect(squaredNumbers[3]).toBe(9);
            expect(result[1]).toBe(4n);
            }).toThrowWithMessage(TypeError, "Not an object of type TypedArray");
                result = new TypedArray().map(() => {});
            expect(result).toBeUndefined();
            }
                    callbackCalled++;
            }).toThrowWithMessage(TypeError, `Can't create Uint32Array from ${T.name}`);
    Uint16Array,
            expect(() => {
        test(`requires at least one argument (${T.name})`, () => {
            expect(callbackCalled).toBe(1);
                static get [Symbol.species]() {
                    return Array;


});
    }
        expect(T.prototype.map).toHaveLength(1);
            expect(callbackCalled).toBe(3);
        test(`callback must be a function (${T.name})`, () => {
            });
            expect(
                    return Uint32Array;

                }
        });
                })


    test("never calls callback with empty array", () => {
        BIGINT_TYPED_ARRAYS.forEach(T => {
    Uint32Array,
    });
    test("throws if mappedValue is not the same type of the typed array", () => {
            expect(() => {

            }).toThrowWithMessage(TypeError, `Can't create BigUint64Array from ${T.name}`);
        TYPED_ARRAYS.forEach(T => {
    Float32Array,
            expect(() => {

        });
    });

                    callbackCalled++;
                });

            expect(squaredNumbers[0]).toBe(0n);
            let result;
            }).toThrowWithMessage(TypeError, "Cannot convert number to BigInt");
                }

                })
            expect(() => {
        TYPED_ARRAYS.forEach(T => {
            expect(result).toBeUndefined();
    });

    Int32Array,
        });
    TYPED_ARRAYS.forEach(T => {


            expect(
            let result;
            let callbackCalled = 0;
            let callbackCalled = 0;

            ).toHaveLength(0);
                    return BigUint64Array;
            ).toHaveLength(0);
            expect(result).toBeUndefined();
                result = new TypedArray().map(() => {});
            expect(result[2]).toBe(5n);
    test("Symbol.species returns a typed array with a different content type", () => {
            expect(
describe("errors", () => {
            ).toHaveLength(3);
        });


            expect(result).toBeInstanceOf(Uint32Array);
        });
            expect(() => {

                    return Uint32Array;
            }).not.toThrowWithMessage(TypeError, `Can't create BigUint64Array from ${T.name}`);
                });
            }
                new T([]).map(() => {
                    return BigUint64Array;
            let result;
            let callbackCalled = 0;
    Uint8Array,
        });
        TYPED_ARRAYS.forEach(T => {
                new T([1, 2, 3]).map(value => {
];

                result = new TypedArray([1n, 2n, 3n]).map(value => value + 2n);
            class TypedArray extends T {
            }).not.toThrowWithMessage(TypeError, `Can't create Uint32Array from ${T.name}`);

        });
            }
            }).toThrowWithMessage(
        });
            }).toThrowWithMessage(TypeError, "Cannot convert BigInt to number");
            class TypedArray extends T {
            expect(result).toBeUndefined();
                    return index % 2 === 0 ? 1n : 1;


    Int8Array,
            expect(squaredNumbers[2]).toBe(4);
            expect(squaredNumbers[4]).toBe(16n);

                    callbackCalled++;
        });
            let callbackCalled = 0;
        expect(T.prototype.map).toHaveLength(1);

                }

            expect(() => {

        });
test("length is 1", () => {
    });
    BIGINT_TYPED_ARRAYS.forEach(T => argumentErrorTests(T));
                new T([]).map(() => {

            expect(result[1]).toBe(4);
            let result;
        });
    test("Symbol.species doesn't return a typed array", () => {
            let callbackCalled = 0;
            let result;
            class TypedArray extends T {
                result = new TypedArray().map(() => {});
        BIGINT_TYPED_ARRAYS.forEach(T => {
    test("calls callback once for every item", () => {
            expect(result[2]).toBe(5);
describe("normal behavior", () => {
                new T([1n, 2n, 3n]).map(value => {
        BIGINT_TYPED_ARRAYS.forEach(T => {
        test(`ArrayBuffer out of bounds (${T.name})`, () => {
    });
            class TypedArray extends T {
            expect(callbackCalled).toBe(0);
                result = new TypedArray().map(() => {});
            expect(() => {



                    return value;
            expect(() => {

                    callbackCalled++;
            expect(() => {

            }
            expect(squaredNumbers[1]).toBe(1);
            let callbackCalled = 0;
            arrayBuffer.resize(T.BYTES_PER_ELEMENT);

            }).toThrowWithMessage(TypeError, "Not an object of type TypedArray");
            expect(squaredNumbers).toHaveLength(5);
            class TypedArray extends T {
    Uint8ClampedArray,
            expect(callbackCalled).toBe(1);

        BIGINT_TYPED_ARRAYS.forEach(T => {



            expect(squaredNumbers[2]).toBe(4n);

            expect(squaredNumbers[1]).toBe(1n);
            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {
            }
                maxByteLength: T.BYTES_PER_ELEMENT * 4,
        });
                    return index % 2 === 0 ? 1 : 1n;
                    // NOTE: This is just to prevent a conversion exception.
            expect(result).toHaveLength(3);
        });
                TypeError,
            }
                new T().map();
            expect(squaredNumbers[3]).toBe(9n);
        TYPED_ARRAYS.forEach(T => {

            expect(result).toBeInstanceOf(BigUint64Array);
            expect(() => {
            );
            expect(
            expect(result).toBeUndefined();
