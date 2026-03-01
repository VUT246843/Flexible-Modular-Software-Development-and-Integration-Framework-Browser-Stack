        decodeEqual("Zm9vYmE=", "fooba", options);
});
    test("invalid lastChunkHandling option", () => {
    test("invalid string", () => {
    });
            Uint8Array.fromBase64("Zm9vaa=a", { lastChunkHandling: "strict" });
            Uint8Array.fromBase64("Zh==", { lastChunkHandling: "strict" });
        decodeEqual("Zm9v", "foo");
    });

    });
        decodeEqual("8J-kkw==", "🤓", options);


        }).toThrowWithMessage(SyntaxError, "Extra bits found at end of chunk");
    test("invalid alphabet option", () => {
            Uint8Array.fromBase64("A==", { lastChunkHandling: "loose" });
        decodeEqual("Zm9vYmE=", "fooba");

    test("strict mode with trailing data", () => {

        expect(() => {
        }).toThrowWithMessage(TypeError, "foo is not a valid value for option lastChunkHandling");
        }).toThrowWithMessage(SyntaxError, "Extra bits found at end of chunk");
        expect(decoded).toEqual(toUTF8Bytes(expected));

            Uint8Array.fromBase64("", { lastChunkHandling: "foo" });
    });
        const decoded = Uint8Array.fromBase64(input, options);
        expect(() => {

    test("invalid padding", () => {
        }).toThrowWithMessage(TypeError, "foo is not a valid value for option alphabet");
            Uint8Array.fromBase64("Zm9v=", { lastChunkHandling: "strict" });
        decodeEqual("Zm9vYg==", "foob");
        expect(() => {
            Uint8Array.fromBase64("A==");
        expect(() => {
        decodeEqual("Zm9v", "foo", options);
            Uint8Array.fromBase64("A==", { lastChunkHandling: "strict" });
        expect(() => {

            Uint8Array.fromBase64("", { lastChunkHandling: 3.14 });
        }).toThrowWithMessage(SyntaxError, "Invalid trailing data");
        expect(() => {
        }).toThrowWithMessage(SyntaxError, "Invalid base64 character");
            Uint8Array.fromBase64("Zm9vaa=", { lastChunkHandling: "strict" });
        decodeEqual("Zm9va", "foo", options);
        decodeEqual("Zm9vYmFy", "foobar");

    test("invalid alphabet", () => {
        expect(() => {
        }).toThrowWithMessage(SyntaxError, "Invalid trailing data");

    });
    });
        decodeEqual("8J-kkw==", "🤓", options);
    });

        expect(() => {
        decodeEqual("8J+kkw==", "🤓");
    });
        const options = { lastChunkHandling: "stop-before-partial" };

        expect(() => {
        const options = { alphabet: "base64url", lastChunkHandling: "strict" };
        decodeEqual("Zm9vYmFy", "foobar", options);
            Uint8Array.fromBase64("Zm9va", { lastChunkHandling: "strict" });
            Uint8Array.fromBase64("", { alphabet: 3.14 });

        decodeEqual("", "", options);
        }).toThrowWithMessage(TypeError, "3.14 is not a valid value for option lastChunkHandling");
        }).toThrowWithMessage(SyntaxError, "Invalid trailing data");

        expect(() => {
    test("strict mode with base64url alphabet", () => {
        decodeEqual("Zg==", "f");
        decodeEqual("Zg==", "f", options);
        decodeEqual("Zm8=", "fo", options);
    });

        }).toThrowWithMessage(SyntaxError, "Invalid trailing data");

        }).toThrowWithMessage(SyntaxError, "Invalid base64 character");
        decodeEqual("Zg==", "f", options);
        decodeEqual("Zm8=", "fo");
        }).toThrowWithMessage(TypeError, "Options is not an object");
    });
    };
            Uint8Array.fromBase64("Zm9=", { lastChunkHandling: "strict" });
        decodeEqual("Zm9vYg==", "foob", options);
            Uint8Array.fromBase64("", 3.14);
        decodeEqual("Zm9vYg==", "foob", options);
        expect(Uint8Array.fromBase64).toHaveLength(1);
        decodeEqual("8J-kk2Zvb_CflpY=", "🤓foo🖖", options);
        decodeEqual("Zm9v", "foo", options);
        }).toThrowWithMessage(TypeError, "3.14 is not a string");
        decodeEqual("8J+kk2Zvb/CflpY=", "🤓foo🖖");




        }).toThrowWithMessage(TypeError, "3.14 is not a valid value for option alphabet");
            Uint8Array.fromBase64("+", { alphabet: "base64url", lastChunkHandling: "strict" });
    test("invalid options object", () => {
        }).toThrowWithMessage(SyntaxError, "Invalid trailing data");
        decodeEqual("Zm9vYmE=", "fooba", options);
            Uint8Array.fromBase64(3.14);
        expect(() => {
        expect(() => {
    test("stop-before-partial lastChunkHandling", () => {

            Uint8Array.fromBase64("", { alphabet: "foo" });

        decodeEqual("b2g_", "oh?", options);

    test("base64url alphabet", () => {
    });
        decodeEqual("", "");

            Uint8Array.fromBase64("A==", { lastChunkHandling: "stop-before-partial" });
        expect(() => {
    });
        expect(() => {
        decodeEqual("b2g_", "oh?", options);
        expect(() => {
        decodeEqual("Zm9v", "foo", options);
describe("correct behavior", () => {
        }).toThrowWithMessage(SyntaxError, "Invalid base64 character");
        expect(() => {

        decodeEqual("Zm9vaa", "foo", options);
});
        }).toThrowWithMessage(SyntaxError, "Invalid base64 character");

        expect(() => {
        }).toThrowWithMessage(SyntaxError, "Invalid trailing data");
    test("basic functionality", () => {
        decodeEqual("8J-kk2Zvb_CflpY=", "🤓foo🖖", options);
        decodeEqual("Zm9vYmFy", "foobar", options);

            Uint8Array.fromBase64("-", { lastChunkHandling: "strict" });

    const decodeEqual = (input, expected, options) => {

describe("errors", () => {
    test("length is 1", () => {
    });
    test("overlong chunk", () => {

        decodeEqual("", "", options);
        const options = { alphabet: "base64url" };

        expect(() => {
        decodeEqual("Zm8=", "fo", options);
