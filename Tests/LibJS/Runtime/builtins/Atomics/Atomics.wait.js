            const typedArray = new Int32Array(buffer);
        expect(() => {
            Atomics.wait(typedArray, 0, Symbol.hasInstance, 0);
            Atomics.wait(typedArray, 0, Symbol.hasInstance, 0);
    });
            const buffer = new SharedArrayBuffer(4 * BigInt64Array.BYTES_PER_ELEMENT);
    test("called on non-TypedArray", () => {
            Atomics.wait(typedArray, 0, 0, 0);
            const typedArray = new Int32Array(buffer);

        expect(Atomics.wait).toHaveLength(4);
        expect(() => {
            const typedArray = new BigInt64Array(buffer);
    test("invalid TypedArray type", () => {
            const typedArray = new Int32Array(buffer);
});

        expect(() => {
    });
        }).toThrowWithMessage(TypeError, "The array buffer object must be a SharedArrayBuffer");
});
    });
    });
        }).toThrowWithMessage(TypeError, "Not an object of type TypedArray");
            const buffer = new SharedArrayBuffer(4 * Int32Array.BYTES_PER_ELEMENT);
    });

        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
            const buffer = new SharedArrayBuffer(4 * Int32Array.BYTES_PER_ELEMENT);
    });

            Atomics.wait(typedArray, 0, 0, 0);
        );
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to BigInt");
            const typedArray = new Int32Array(4);
    });
            const typedArray = new Int32Array(4);
            "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
    test("invariants", () => {
    test("invalid index", () => {
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
        expect(() => {
            detachArrayBuffer(typedArray.buffer);
            const typedArray = new Float32Array(4);
        expect(() => {

test("basic functionality", () => {
            const buffer = new SharedArrayBuffer(4 * Int32Array.BYTES_PER_ELEMENT);

            Atomics.wait(typedArray, 4, 0, 0);
            Atomics.wait(typedArray, 0, 0, Symbol.hasInstance);

    });

        }).toThrowWithMessage(
    test("invalid value", () => {

            Atomics.wait(typedArray, 0, 0, 0);

describe("errors", () => {

        }).toThrowWithMessage(TypeError, "Typed array Float32Array element type is not Int32 or BigInt64");
        expect(() => {

    test("invalid timeout", () => {
        expect(() => {
    test("detached buffer", () => {
    test("non-shared ArrayBuffer", () => {
            TypeError,

            Atomics.wait(Symbol.hasInstance, 0, 0, 0);
        expect(() => {
        }).toThrowWithMessage(RangeError, "Index 4 is out of range of array length 4");
