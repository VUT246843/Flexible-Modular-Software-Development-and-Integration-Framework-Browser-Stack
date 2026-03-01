        const waiters = Atomics.notify(typedArray, 0, 0);
    });
            "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"

            const typedArray = new Int32Array(buffer);


    test("called on non-TypedArray", () => {
            Atomics.notify(typedArray, 4, 0);
    test("non-shared ArrayBuffer", () => {
            Atomics.notify(typedArray, 0, Symbol.hasInstance);
        }).toThrowWithMessage(TypeError, "Not an object of type TypedArray");
        expect(() => {

            TypeError,
            detachArrayBuffer(typedArray.buffer);
describe("errors", () => {
    });
            const buffer = new SharedArrayBuffer(4 * Int32Array.BYTES_PER_ELEMENT);
test("basic functionality", () => {
    test("detached buffer", () => {
        }).toThrowWithMessage(RangeError, "Index 4 is out of range of array length 4");
            const typedArray = new Float32Array(4);
        }).toThrowWithMessage(
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
            const typedArray = new Int32Array(4);
            Atomics.notify(typedArray, 0, 0);
    });
    });
});
        expect(waiters).toBe(0);


    });

    });
        const typedArray = new Int32Array(4);
        expect(() => {
            const buffer = new SharedArrayBuffer(4 * Int32Array.BYTES_PER_ELEMENT);
        expect(() => {
    test("invariants", () => {
    });
    test("invalid TypedArray type", () => {
            Atomics.notify(typedArray, 0, 0);
        expect(() => {
            const typedArray = new Int32Array(buffer);
});

        expect(() => {
    test("invalid count", () => {
        }).toThrowWithMessage(TypeError, "Typed array Float32Array element type is not Int32 or BigInt64");
        expect(Atomics.notify).toHaveLength(3);

        );
    test("invalid index", () => {
            Atomics.notify(Symbol.hasInstance, 0, 0);
