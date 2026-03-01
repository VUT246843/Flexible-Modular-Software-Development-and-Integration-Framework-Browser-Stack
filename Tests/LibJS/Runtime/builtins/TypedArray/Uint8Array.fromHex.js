    });
            Uint8Array.fromHex("a");

        expect(() => {
});

        }).toThrowWithMessage(TypeError, "3.14 is not a string");
            Uint8Array.fromHex("qq");
    });
        decodeEqual("f09fa493666f6ff09f9696", "🤓foo🖖");
        }).toThrowWithMessage(SyntaxError, "Hex string must have an even length");

    const decodeEqual = (input, expected, options) => {
});
    test("basic functionality", () => {
    test("odd number of characters", () => {
        expect(Uint8Array.fromHex).toHaveLength(1);
        decodeEqual("616263646566303132333435", "abcdef012345");
describe("correct behavior", () => {
    test("invalid alphabet", () => {
        decodeEqual("", "");
        const decoded = Uint8Array.fromHex(input, options);
        expect(() => {
    });
        }).toThrowWithMessage(SyntaxError, "Hex string must only contain hex characters");
            Uint8Array.fromHex(3.14);

    };
        decodeEqual("61", "a");
    test("invalid string", () => {
        decodeEqual("f09fa493", "🤓");
        expect(() => {

    test("length is 1", () => {
        expect(decoded).toEqual(toUTF8Bytes(expected));
describe("errors", () => {
    });
    });
