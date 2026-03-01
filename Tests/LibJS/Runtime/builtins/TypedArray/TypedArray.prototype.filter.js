                    return BigUint64Array;
        test(`requires at least one argument (${T.name})`, () => {
            const evenNumbers = new T([0n, 1n, 2n, 3n, 4n, 5n, 6n, 7n]).filter(x => x % 2n === 0n);

        });
                    return Array;
    });
        expect(T.prototype.filter).toHaveLength(1);

                static get [Symbol.species]() {
        });
            }).toThrowWithMessage(TypeError, `Can't create Uint32Array from ${T.name}`);
    Uint32Array,
        });
    });
                new T().filter();
            expect(result).toBeUndefined();
    });
            expect(result).toHaveLength(1);
                static get [Symbol.species]() {
    });
            let result;
        TYPED_ARRAYS.forEach(T => {

    });
    function argumentErrorTests(T) {


            class TypedArray extends T {
            expect(evenNumbers[3]).toBe(6);
            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {

            expect(() => {
        BIGINT_TYPED_ARRAYS.forEach(T => {
            class TypedArray extends T {
            expect(() => {
                    return Uint32Array;

            expect(
                }
        BIGINT_TYPED_ARRAYS.forEach(T => {
            });


        });
    Uint16Array,
            expect(() => {
        TYPED_ARRAYS.forEach(T => {
            }).not.toThrowWithMessage(TypeError, `Can't create BigUint64Array from ${T.name}`);
            }

                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
                new T([]).filter(() => {

    });
    Int32Array,
    Float64Array,

                    callbackCalled++;
            expect(callbackCalled).toBe(0);
            expect(() => {
            ).toHaveLength(0);


                }
            }
    Int16Array,
        });
            expect(result).toBeInstanceOf(Uint32Array);

        BIGINT_TYPED_ARRAYS.forEach(T => {
        });
});
        });
            expect(evenNumbers[1]).toBe(2);
                result = new TypedArray([1, 2, 3]).filter(value => value % 2 === 0);
    BIGINT_TYPED_ARRAYS.forEach(T => argumentErrorTests(T));

            expect(callbackCalled).toBe(3);
            expect(
                static get [Symbol.species]() {
            let callbackCalled = 0;
                })
            expect(() => {

});
            expect(evenNumbers).toHaveLength(4);
            let callbackCalled = 0;
            }
            class TypedArray extends T {
            expect(() => {
    Uint8Array,
describe("normal behavior", () => {
    test("can filter based on callback return value", () => {
            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);
            expect(evenNumbers[0]).toBe(0n);
            expect(result).toHaveLength(1);
        });

                result = new TypedArray().filter(() => {});
    test("Symbol.species returns a typed array with a different content type", () => {
            let result;
            expect(result).toBeInstanceOf(BigUint64Array);
    Uint8ClampedArray,
            expect(() => {

        });
            ).toHaveLength(0);
                new T([]).filter(() => {
                }
            expect(evenNumbers[0]).toBe(0);
        });
            }).toThrowWithMessage(TypeError, "undefined is not a function");
            let result;
            const evenNumbers = new T([0, 1, 2, 3, 4, 5, 6, 7]).filter(x => x % 2 === 0);
        TYPED_ARRAYS.forEach(T => {
            expect(result[0]).toBe(2);
test("length is 1", () => {
            }).toThrowWithMessage(TypeError, "TypedArray.prototype.filter() requires at least one argument");
                static get [Symbol.species]() {
            }).toThrowWithMessage(TypeError, "Not an object of type TypedArray");


            expect(evenNumbers[2]).toBe(4);
                })
                new T().filter(undefined);
                    return Array;
            expect(evenNumbers[1]).toBe(2n);

                static get [Symbol.species]() {
    test("calls callback once for every item", () => {
            }).not.toThrowWithMessage(TypeError, `Can't create Uint32Array from ${T.name}`);
        });
            }).toThrowWithMessage(TypeError, "Not an object of type TypedArray");
        TYPED_ARRAYS.forEach(T => {
    Float32Array,
                TypeError,
            ).toHaveLength(0);
                typedArray.filter(value => value === 0);
            expect(

        test(`callback must be a function (${T.name})`, () => {
            expect(evenNumbers[3]).toBe(6n);
    }
            arrayBuffer.resize(T.BYTES_PER_ELEMENT);
describe("errors", () => {
            }).toThrowWithMessage(
        });
            }
            ).toHaveLength(0);
    });
            expect(evenNumbers).toHaveLength(4);
            expect(result).toBeUndefined();
    Int8Array,
        });
        BIGINT_TYPED_ARRAYS.forEach(T => {

            let callbackCalled = 0;
        });



];
            let result;
                }
    test("never calls callback with empty array", () => {
                    callbackCalled++;
            }
const TYPED_ARRAYS = [

            );
                })
            expect(() => {
const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];
                result = new TypedArray().filter(() => {});
            expect(callbackCalled).toBe(0);
        });
            expect(
                result = new TypedArray([1n, 2n, 3n]).filter(value => value % 2n === 0n);
                }
                })
        TYPED_ARRAYS.forEach(T => {
                }
            }).toThrowWithMessage(TypeError, `Can't create BigUint64Array from ${T.name}`);
            let result;
                maxByteLength: T.BYTES_PER_ELEMENT * 4,
        BIGINT_TYPED_ARRAYS.forEach(T => {
            expect(result).toBeUndefined();


                result = new TypedArray().filter(() => {});
                static get [Symbol.species]() {
            expect(callbackCalled).toBe(3);

                    return Uint32Array;
            }
    TYPED_ARRAYS.forEach(T => argumentErrorTests(T));

            expect(evenNumbers[2]).toBe(4n);
            class TypedArray extends T {
            expect(result[0]).toBe(2n);



                new T([1n, 2n, 3n]).filter(() => {

            expect(result).toBeUndefined();
            class TypedArray extends T {
                    callbackCalled++;
    test("Symbol.species returns a typed array with a matching content type", () => {
    TYPED_ARRAYS.forEach(T => {
                result = new TypedArray().filter(() => {});

                    callbackCalled++;
            expect(() => {

                    return BigUint64Array;
    test("Symbol.species doesn't return a typed array", () => {
            let callbackCalled = 0;
                new T([1, 2, 3]).filter(() => {
    });

            let result;
});
        expect(T.prototype.filter).toHaveLength(1);
        BIGINT_TYPED_ARRAYS.forEach(T => {
        test(`ArrayBuffer out of bounds (${T.name})`, () => {
    Float16Array,
    BIGINT_TYPED_ARRAYS.forEach(T => {
            class TypedArray extends T {
        TYPED_ARRAYS.forEach(T => {
