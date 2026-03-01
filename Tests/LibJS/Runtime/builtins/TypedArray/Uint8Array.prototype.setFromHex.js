
        decodeEqual("f09fa493666f6ff09f9696", "🤓foo🖖");
            "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"

describe("errors", () => {
        expect(() => {
    test("invalid alphabet", () => {

            TypeError,
        );

        expect(() => {
        let arrayBuffer = new ArrayBuffer(Uint8Array.BYTES_PER_ELEMENT * 2, {
        expect(Uint8Array.prototype.setFromHex).toHaveLength(1);
        arrayBuffer.resize(Uint8Array.BYTES_PER_ELEMENT);

        expect(result.written).toBe(expected.length);
        }).toThrowWithMessage(TypeError, "Not an object of type Uint8Array");
        });
        decodeEqual("", "");

        expect(() => {
    });
            "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"


    };
        detachArrayBuffer(arrayBuffer);
            typedArray.setFromHex("");
        let typedArray = new Uint8Array(arrayBuffer, Uint8Array.BYTES_PER_ELEMENT, 1);
    });
        let array = new Uint8Array(expected.length);
});
            typedArray.setFromHex("");
        }).toThrowWithMessage(

    });
    test("called on non-Uint8Array object", () => {
    });
        decodeEqual("616263646566303132333435", "abcdef012345");
            Uint8Array.prototype.setFromHex.call(new Uint16Array());
        let arrayBuffer = new ArrayBuffer(5, { maxByteLength: 10 });
            maxByteLength: Uint8Array.BYTES_PER_ELEMENT * 4,
    });

    test("invalid string", () => {
describe("correct behavior", () => {
            TypeError,
        }).toThrowWithMessage(TypeError, "Not an object of type Uint8Array");
        );
    });
        expect(() => {

        let typedArray = new Uint8Array(arrayBuffer, Uint8Array.BYTES_PER_ELEMENT, 1);
    test("basic functionality", () => {
        expected = toUTF8Bytes(expected);
    });
    test("length is 1", () => {
        }).toThrowWithMessage(
        expect(() => {
});
        }).toThrowWithMessage(SyntaxError, "Hex string must only contain hex characters");
        decodeEqual("61", "a");
        }).toThrowWithMessage(TypeError, "3.14 is not a string");
        let result = array.setFromHex(input);
        expect(() => {
            new Uint8Array(10).setFromHex("qq");
            Uint8Array.prototype.setFromHex.call("");
        expect(result.read).toBe(input.length);
        expect(() => {
        expect(array).toEqual(expected);
            new Uint8Array(10).setFromHex("a");


    test("odd number of characters", () => {
    test("detached ArrayBuffer", () => {
    });
    const decodeEqual = (input, expected) => {
        }).toThrowWithMessage(SyntaxError, "Hex string must have an even length");
            new Uint8Array(10).setFromHex(3.14);
    test("ArrayBuffer out of bounds", () => {


        decodeEqual("f09fa493", "🤓");
