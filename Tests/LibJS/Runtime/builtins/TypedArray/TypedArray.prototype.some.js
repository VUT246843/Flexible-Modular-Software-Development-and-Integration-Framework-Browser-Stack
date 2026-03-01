            );
        });
                typedArray.some(value => value === 0);
                new T().some(undefined);
    });

                new T().some();
    BIGINT_TYPED_ARRAYS.forEach(T => {
        expect(typedArray.some(value => value % 2 === 1)).toBeFalse();
    TYPED_ARRAYS.forEach(T => {
describe("errors", () => {
    });
    Int8Array,
        const typedArray = new T([2n, 4n, 6n]);
];
        });
        expect(typedArray.some(value => value === 2n)).toBeTrue();
const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];
        expect(typedArray.some(value => value < 2n)).toBeFalse();

    function errorTests(T) {

        expect(typedArray.some(value => value === 4)).toBeTrue();
            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);
    });
        const typedArray = new T([2, 4, 6]);
        expect(T.prototype.some).toHaveLength(1);

    Int32Array,
        test(`callback must be a function (${T.name})`, () => {

    TYPED_ARRAYS.forEach(T => {
                maxByteLength: T.BYTES_PER_ELEMENT * 4,
            expect(() => {
            }).toThrowWithMessage(TypeError, "undefined is not a function");

    BIGINT_TYPED_ARRAYS.forEach(T => errorTests(T));
        expect(typedArray.some(value => value === 4n)).toBeTrue();

    }
    Uint32Array,
            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {
    Int16Array,
        expect(typedArray.some(value => value % 2 === 0)).toBeTrue();
            }).toThrowWithMessage(
            }).toThrowWithMessage(TypeError, "TypedArray.prototype.some() requires at least one argument");
        expect(typedArray.some(value => value === 6)).toBeTrue();
            expect(() => {
});
        test(`ArrayBuffer out of bounds  (${T.name})`, () => {
        expect(typedArray.some(value => value > 2n)).toBeTrue();
        expect(typedArray.some(value => value % 2n === 1n)).toBeFalse();
    Float32Array,
    Uint8ClampedArray,
            expect(() => {
            });
                TypeError,
        });

        expect(typedArray.some(value => value > 2)).toBeTrue();
                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
        expect(typedArray.some(value => value === 2)).toBeTrue();
});
    Float16Array,
test("basic functionality", () => {
test("length is 1", () => {

    BIGINT_TYPED_ARRAYS.forEach(T => {
        expect(T.prototype.some).toHaveLength(1);
        test(`requires at least one argument (${T.name})`, () => {
        expect(typedArray.some(value => value < 2)).toBeFalse();
    TYPED_ARRAYS.forEach(T => errorTests(T));

        expect(typedArray.some(value => value === 6n)).toBeTrue();
        expect(typedArray.some(value => value % 2n === 0n)).toBeTrue();
    Float64Array,

    Uint16Array,
    Uint8Array,
});
const TYPED_ARRAYS = [
            arrayBuffer.resize(T.BYTES_PER_ELEMENT);
    });
