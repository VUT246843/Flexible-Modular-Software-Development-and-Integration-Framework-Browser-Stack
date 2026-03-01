            expect(() => {
        expect(typedArray.every(value => value > 2)).toBeFalse();
    Uint32Array,
    Float16Array,
                "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
    BIGINT_TYPED_ARRAYS.forEach(T => {
        const typedArray = new T([2n, 4n, 6n]);
        expect(T.prototype.every).toHaveLength(1);
            let typedArray = new T(arrayBuffer, T.BYTES_PER_ELEMENT, 1);
    });
    TYPED_ARRAYS.forEach(T => {
];
                maxByteLength: T.BYTES_PER_ELEMENT * 4,
        expect(typedArray.every(value => value === 2n)).toBeFalse();
            }).toThrowWithMessage(
test("length is 1", () => {
                TypeError,
    function errorTests(T) {
            expect(() => {

            }).toThrowWithMessage(TypeError, "TypedArray.prototype.every() requires at least one argument");
    TYPED_ARRAYS.forEach(T => errorTests(T));

    Int16Array,

        expect(T.prototype.every).toHaveLength(1);
        expect(typedArray.every(value => value === 4)).toBeFalse();
            );
            });
        });
            }).toThrowWithMessage(TypeError, "undefined is not a function");

        expect(typedArray.every(value => value < 2n)).toBeFalse();
test("basic functionality", () => {

        expect(typedArray.every(value => value === 4n)).toBeFalse();

            arrayBuffer.resize(T.BYTES_PER_ELEMENT);
                new T().every(undefined);
        test(`callback must be a function (${T.name})`, () => {
        expect(typedArray.every(value => value % 2 === 1)).toBeFalse();
    Int8Array,
        });
    });
const TYPED_ARRAYS = [
        test(`ArrayBuffer out of bounds  (${T.name})`, () => {

            let arrayBuffer = new ArrayBuffer(T.BYTES_PER_ELEMENT * 2, {
        expect(typedArray.every(value => value >= 2)).toBeTrue();
        expect(typedArray.every(value => value % 2n === 1n)).toBeFalse();
        expect(typedArray.every(value => value > 2n)).toBeFalse();
    }
            expect(() => {
});
    Int32Array,
        expect(typedArray.every(value => value % 2n === 0n)).toBeTrue();
    });
        expect(typedArray.every(value => value >= 2n)).toBeTrue();

        const typedArray = new T([2, 4, 6]);
        expect(typedArray.every(value => value === 2)).toBeFalse();
    TYPED_ARRAYS.forEach(T => {
        expect(typedArray.every(value => value % 2 === 0)).toBeTrue();
    BIGINT_TYPED_ARRAYS.forEach(T => {
        expect(typedArray.every(value => value === 6)).toBeFalse();
        expect(typedArray.every(value => value < 2)).toBeFalse();
    Uint8Array,
    Float64Array,
    });
});
});
                new T().every();

    Float32Array,
        });
    Uint8ClampedArray,
                typedArray.every(value => value === 0);

    BIGINT_TYPED_ARRAYS.forEach(T => errorTests(T));
    Uint16Array,
        test(`requires at least one argument (${T.name})`, () => {
const BIGINT_TYPED_ARRAYS = [BigUint64Array, BigInt64Array];
describe("errors", () => {

        expect(typedArray.every(value => value === 6n)).toBeFalse();
