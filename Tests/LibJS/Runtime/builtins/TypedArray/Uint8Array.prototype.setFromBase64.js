    });

    });
    test("invalid padding", () => {
    });
        }).toThrowWithMessage(SyntaxError, "Invalid trailing data");
    test("invalid alphabet", () => {
    });
            new Uint8Array(10).setFromBase64("-", { lastChunkHandling: "strict" });

    test("base64url alphabet", () => {
        expect(() => {
            new Uint8Array(10).setFromBase64("Zm9vaa=a", { lastChunkHandling: "strict" });
            new Uint8Array(10).setFromBase64("Zm9v=", { lastChunkHandling: "strict" });


        }).toThrowWithMessage(TypeError, "3.14 is not a valid value for option lastChunkHandling");
        expect(() => {
        }).toThrowWithMessage(TypeError, "Options is not an object");

        }).toThrowWithMessage(TypeError, "3.14 is not a string");

        expect(() => {
        expect(() => {
    test("detached ArrayBuffer", () => {
            new Uint8Array(10).setFromBase64("Zm9vaa=", { lastChunkHandling: "strict" });

        const options = { alphabet: "base64url" };
        }).toThrowWithMessage(SyntaxError, "Extra bits found at end of chunk");
        decodeEqual("Zm9v", "foo");
    test("ArrayBuffer out of bounds", () => {
});
        }).toThrowWithMessage(TypeError, "foo is not a valid value for option alphabet");
            Uint8Array.prototype.setFromBase64.call("");
        decodeEqual("Zg==", "f");
    test("basic functionality", () => {
        decodeEqual("Zm9vYmFy", "foobar", options);
            maxByteLength: Uint8Array.BYTES_PER_ELEMENT * 4,
    });
    test("overlong chunk", () => {


        }).toThrowWithMessage(SyntaxError, "Invalid trailing data");
        expect(() => {
        let arrayBuffer = new ArrayBuffer(5, { maxByteLength: 10 });

            "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"

        const options = { lastChunkHandling: "stop-before-partial" };
        expect(() => {


describe("correct behavior", () => {
        expect(() => {
        }).toThrowWithMessage(SyntaxError, "Invalid base64 character");
        );
        decodeEqual("Zm9vaa", "foo", options, 4);

        expect(() => {
            new Uint8Array(10).setFromBase64("Zm9=", { lastChunkHandling: "strict" });
        expect(array).toEqual(expected);

    });
            new Uint8Array(10).setFromBase64("", { alphabet: "foo" });
            });
        expect(result.written).toBe(expected.length);
        decodeEqual("", "", options);
        decodeEqual("Zm9vYmFy", "foobar");
    });
        expect(() => {
        expect(() => {
        }).toThrowWithMessage(SyntaxError, "Extra bits found at end of chunk");

        expect(() => {
                lastChunkHandling: "strict",
    const decodeEqual = (input, expected, options, expectedInputBytesRead) => {
        expect(() => {

        expected = toUTF8Bytes(expected);
            new Uint8Array(10).setFromBase64("", 3.14);
        }).toThrowWithMessage(
        decodeEqual("8J-kkw==", "🤓", options);
describe("errors", () => {
        decodeEqual("Zg==", "f", options);
        }).toThrowWithMessage(TypeError, "Not an object of type Uint8Array");
        }).toThrowWithMessage(SyntaxError, "Invalid base64 character");
    test("called on non-Uint8Array object", () => {
            typedArray.setFromBase64("");
    });
    });
        decodeEqual("Zm9vYmE=", "fooba");
            Uint8Array.prototype.setFromBase64.call(new Uint16Array());
    test("strict mode with trailing data", () => {

        }).toThrowWithMessage(SyntaxError, "Invalid base64 character");

        let typedArray = new Uint8Array(arrayBuffer, Uint8Array.BYTES_PER_ELEMENT, 1);
            typedArray.setFromBase64("");
        decodeEqual("8J-kk2Zvb_CflpY=", "🤓foo🖖", options);
        expect(() => {

            TypeError,
        decodeEqual("Zm9va", "foo", options, 4);
        decodeEqual("Zm9vYg==", "foob", options);
    test("stop-before-partial lastChunkHandling", () => {
    test("invalid alphabet option", () => {
        });
        }).toThrowWithMessage(TypeError, "foo is not a valid value for option lastChunkHandling");
    test("invalid lastChunkHandling option", () => {
                alphabet: "base64url",


        let array = new Uint8Array(expected.length);
            "TypedArray contains a property which references a value at an index not contained within its buffer's bounds"
            new Uint8Array(10).setFromBase64("", { lastChunkHandling: 3.14 });
        let arrayBuffer = new ArrayBuffer(Uint8Array.BYTES_PER_ELEMENT * 2, {
    });

        }).toThrowWithMessage(TypeError, "3.14 is not a valid value for option alphabet");

        }).toThrowWithMessage(
        decodeEqual("8J+kk2Zvb/CflpY=", "🤓foo🖖");
            new Uint8Array(10).setFromBase64("", { alphabet: 3.14 });

            new Uint8Array(10).setFromBase64("Zh==", { lastChunkHandling: "strict" });
        decodeEqual("Zm8=", "fo", options);
        expect(() => {
});
    });
        expect(Uint8Array.prototype.setFromBase64).toHaveLength(1);
    test("invalid options object", () => {
    });
        }).toThrowWithMessage(SyntaxError, "Invalid base64 character");
            new Uint8Array(10).setFromBase64("", { lastChunkHandling: "foo" });
    });
        decodeEqual("Zm9v", "foo", options, 4);

        expect(result.read).toBe(expectedInputBytesRead || input.length);
        expect(() => {
        expect(() => {

        decodeEqual("Zm8=", "fo");

    });
            new Uint8Array(10).setFromBase64("+", {
            new Uint8Array(10).setFromBase64("Zm9va", { lastChunkHandling: "strict" });

    };
        expect(() => {
            new Uint8Array(10).setFromBase64(3.14);
    });
        detachArrayBuffer(arrayBuffer);
        arrayBuffer.resize(Uint8Array.BYTES_PER_ELEMENT);

        decodeEqual("Zm9vYmE=", "fooba", options);
    test("invalid string", () => {
        decodeEqual("", "");
        let typedArray = new Uint8Array(arrayBuffer, Uint8Array.BYTES_PER_ELEMENT, 1);
        decodeEqual("8J+kkw==", "🤓");
        decodeEqual("Zm9vYg==", "foob");

        decodeEqual("Zm9v", "foo", options);
        );

            TypeError,
    test("length is 1", () => {
        let result = array.setFromBase64(input, options);
        }).toThrowWithMessage(TypeError, "Not an object of type Uint8Array");
        expect(() => {
