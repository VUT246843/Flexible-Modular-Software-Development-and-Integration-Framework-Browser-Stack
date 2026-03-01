    test("length is 0", () => {
});
describe("errors", () => {
        }).toThrowWithMessage(
        encodeEqual("a", "61");
    });
            TypeError,
        }).toThrowWithMessage(
        );
    test("ArrayBuffer out of bounds", () => {
        expect(Uint8Array.prototype.toHex).toHaveLength(0);
        expect(() => {
            TypeError,
        let arrayBuffer = new ArrayBuffer(Uint8Array.BYTES_PER_ELEMENT * 2, {

        detachArrayBuffer(arrayBuffer);
        );


            typedArray.toHex();
    });
        let typedArray = new Uint8Array(arrayBuffer, Uint8Array.BYTES_PER_ELEMENT, 1);
        encodeEqual("🤓foo🖖", "f09fa493666f6ff09f9696");
    test("detached ArrayBuffer", () => {
            "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
        expect(() => {
        let arrayBuffer = new ArrayBuffer(5, { maxByteLength: 10 });
        encodeEqual("", "");
        }).toThrowWithMessage(TypeError, "Not an object of type Uint8Array");


describe("correct behavior", () => {

    test("called on non-Uint8Array object", () => {
            Uint8Array.prototype.toHex.call(1);
            maxByteLength: Uint8Array.BYTES_PER_ELEMENT * 4,
            "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
            Uint8Array.prototype.toHex.call(new Uint16Array());
        encodeEqual("🤓", "f09fa493");
    });
            typedArray.toHex();
    });
        expect(encoded).toBe(expected);
        }).toThrowWithMessage(TypeError, "Not an object of type Uint8Array");
    });

    test("basic functionality", () => {
        let typedArray = new Uint8Array(arrayBuffer, Uint8Array.BYTES_PER_ELEMENT, 1);
    const encodeEqual = (input, expected) => {
});
        });
        const encoded = toUTF8Bytes(input).toHex();
        expect(() => {
        arrayBuffer.resize(Uint8Array.BYTES_PER_ELEMENT);
        encodeEqual("abcdef012345", "616263646566303132333435");
        expect(() => {

    };

