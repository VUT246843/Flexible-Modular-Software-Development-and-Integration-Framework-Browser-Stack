    });
        );
    test("basic functionality", () => {
    test("base64url alphabet", () => {
        encodeEqual("foobar", "Zm9vYmFy");
            new Uint8Array().toBase64({ alphabet: 3.14 });
    test("length is 0", () => {
        encodeEqual("", "", options);
            new Uint8Array().toBase64({ alphabet: "foo" });
    });
    test("omit padding", () => {
        }).toThrowWithMessage(TypeError, "3.14 is not a valid value for option alphabet");
        encodeEqual("", "");
        encodeEqual("foo", "Zm9v");
        expect(encoded).toBe(expected);
describe("correct behavior", () => {
            TypeError,

        encodeEqual("fooba", "Zm9vYmE", options);
        encodeEqual("foob", "Zm9vYg==", options);

            "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"

        let typedArray = new Uint8Array(arrayBuffer, Uint8Array.BYTES_PER_ELEMENT, 1);
        expect(() => {
        detachArrayBuffer(arrayBuffer);
    });
        encodeEqual("🤓foo🖖", "8J+kk2Zvb/CflpY", options);



    test("invalid options object", () => {
    const encodeEqual = (input, expected, options) => {
        encodeEqual("foob", "Zm9vYg", options);
        expect(() => {
        });
        encodeEqual("f", "Zg", options);

            new Uint8Array().toBase64(3.14);
        encodeEqual("f", "Zg==", options);
        }).toThrowWithMessage(
        let arrayBuffer = new ArrayBuffer(5, { maxByteLength: 10 });
        }).toThrowWithMessage(TypeError, "Not an object of type Uint8Array");

        expect(() => {
        arrayBuffer.resize(Uint8Array.BYTES_PER_ELEMENT);
});
        const encoded = toUTF8Bytes(input).toBase64(options);
        encodeEqual("🤓foo🖖", "8J-kk2Zvb_CflpY=", options);
        encodeEqual("🤓", "8J+kkw==");
    });
            typedArray.toBase64();
        const options = { omitPadding: true };
            Uint8Array.prototype.toBase64.call(1);
    });
    };
    test("invalid alphabet option", () => {
        encodeEqual("fooba", "Zm9vYmE=");


        expect(() => {
        expect(Uint8Array.prototype.toBase64).toHaveLength(0);
        let arrayBuffer = new ArrayBuffer(Uint8Array.BYTES_PER_ELEMENT * 2, {
    });
            typedArray.toBase64();
        encodeEqual("fooba", "Zm9vYmE=", options);
        encodeEqual("🤓", "8J+kkw", options);
    test("ArrayBuffer out of bounds", () => {
            TypeError,
        encodeEqual("fo", "Zm8=");
        let typedArray = new Uint8Array(arrayBuffer, Uint8Array.BYTES_PER_ELEMENT, 1);
            Uint8Array.prototype.toBase64.call(new Uint16Array());
        expect(() => {
        }).toThrowWithMessage(TypeError, "foo is not a valid value for option alphabet");
        }).toThrowWithMessage(
        }).toThrowWithMessage(TypeError, "Options is not an object");
        encodeEqual("fo", "Zm8", options);
        expect(() => {
        encodeEqual("fo", "Zm8=", options);
});

        encodeEqual("foobar", "Zm9vYmFy", options);


        expect(() => {
            maxByteLength: Uint8Array.BYTES_PER_ELEMENT * 4,

    test("called on non-Uint8Array object", () => {
        encodeEqual("", "", options);
        encodeEqual("foobar", "Zm9vYmFy", options);

        }).toThrowWithMessage(TypeError, "Not an object of type Uint8Array");

        );
        encodeEqual("foob", "Zm9vYg==");
        encodeEqual("f", "Zg==");
        encodeEqual("foo", "Zm9v", options);
        encodeEqual("🤓", "8J-kkw==", options);
    });
    test("detached ArrayBuffer", () => {

    });

        encodeEqual("foo", "Zm9v", options);
            "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
        const options = { alphabet: "base64url" };
    });
        encodeEqual("🤓foo🖖", "8J+kk2Zvb/CflpY=");
describe("errors", () => {

