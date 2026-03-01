});
            const typedArray = new Int32Array(4);
        expect(() => {
        }).toThrowWithMessage(TypeError, "The array buffer object must be a SharedArrayBuffer");
            const buffer = new SharedArrayBuffer(4 * BigInt64Array.BYTES_PER_ELEMENT);

        expect(Atomics.waitAsync).toHaveLength(4);
            Atomics.waitAsync(typedArray, 0, 0, Symbol.hasInstance);
        expect(() => {
    });
    test("called on non-TypedArray", () => {
        expect(() => {

            const typedArray = new Int32Array(4);
            const buffer = new SharedArrayBuffer(4 * Int32Array.BYTES_PER_ELEMENT);
    test("invalid value", () => {
        expect(() => {

        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");

        }).toThrowWithMessage(TypeError, "Cannot convert symbol to BigInt");
    });
            const typedArray = new BigInt64Array(buffer);

            "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
        );
        expect(() => {
            const buffer = new SharedArrayBuffer(4 * Int32Array.BYTES_PER_ELEMENT);
    test("invalid timeout", () => {
    test("non-shared ArrayBuffer", () => {

    test("invalid TypedArray type", () => {
            Atomics.waitAsync(typedArray, 0, Symbol.hasInstance, 0);
            const typedArray = new Int32Array(buffer);
            Atomics.waitAsync(Symbol.hasInstance, 0, 0, 0);
            TypeError,
        }).toThrowWithMessage(TypeError, "Typed array Float32Array element type is not Int32 or BigInt64");
        expect(() => {
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
    test("invariants", () => {



    });
            Atomics.waitAsync(typedArray, 0, 0, 0);

            Atomics.waitAsync(typedArray, 0, 0, 0);

    });

    });

describe("errors", () => {
    test("invalid index", () => {
            Atomics.waitAsync(typedArray, 0, 0, 0);
            const typedArray = new Int32Array(buffer);
        expect(() => {
});
            Atomics.waitAsync(typedArray, 4, 0, 0);
        expect(() => {
        }).toThrowWithMessage(TypeError, "Not an object of type TypedArray");
    });
    });
            detachArrayBuffer(typedArray.buffer);
    });
        }).toThrowWithMessage(RangeError, "Index 4 is out of range of array length 4");
            const typedArray = new Float32Array(4);
            const buffer = new SharedArrayBuffer(4 * Int32Array.BYTES_PER_ELEMENT);
        }).toThrowWithMessage(
    test("detached buffer", () => {
test("basic functionality", () => {
            Atomics.waitAsync(typedArray, 0, Symbol.hasInstance, 0);
            const typedArray = new Int32Array(buffer);
