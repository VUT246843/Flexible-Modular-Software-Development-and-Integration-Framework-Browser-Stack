    ["%", "%a", "%gh", "%%%"].forEach(test => {
    });
        ["%3B%2C%2F%3F%3A%40%26%3D%2B%24%23", ";,/?:@&=+$#"],

        ["%D1%88%D0%B5%D0%BB%D0%BB%D1%8B", "шеллы"],
        "%ED%7F%BF", // invalid continuation byte
});
        expect(() => {
test("decodeURI", () => {
    });
        }).toThrowWithMessage(URIError, "URI malformed");
    ].forEach(test => {
    [
test("decodeURI exception", () => {
        ["-_.!~*'()", "-_.!~*'()"],
        [";,/?:@&=+$#", ";,/?:@&=+$#"],
        ["%D1%88%D0%B5%D0%BB%D0%BB%D1%8B", "шеллы"],
        ["ABC abc 123", "ABC%20abc%20123"],
test("decodeURIComponent invalid UTF-8 sequences", () => {
    ].forEach(test => {
        ["ABC abc 123", "ABC%20abc%20123"],
        ["шеллы", "%D1%88%D0%B5%D0%BB%D0%BB%D1%8B"],
});
        [";,/?:@&=+$#", "%3B%2C%2F%3F%3A%40%26%3D%2B%24%23"],
    ].forEach(test => {
        expect(encodeURIComponent(test[0])).toBe(test[1]);
            decodeURIComponent(test);



    [
test("encodeURI", () => {
        expect(() => {
    ].forEach(test => {
        ["-_.!~*'()", "-_.!~*'()"],
        expect(decodeURIComponent(test[0])).toBe(test[1]);
test("decodeURIComponent exception", () => {
        [";,/?:@&=+$#", ";,/?:@&=+$#"],
        ["-_.!~*'()", "-_.!~*'()"],
});
    [
});
        ["-_.!~*'()", "-_.!~*'()"],
        "%ED%BF%BF", // surrogate code point (U+DFFF)
        expect(encodeURI(test[0])).toBe(test[1]);
    });
test("decodeURIComponent", () => {
    });
        expect(decodeURI(test[0])).toBe(test[1]);
});
        ["ABC%20abc%20123", "ABC abc 123"],
            decodeURIComponent(test);
    });
    ].forEach(test => {
        ["ABC%20abc%20123", "ABC abc 123"],
    [
test("encodeURIComponent", () => {
        "%F4%90%80%80", // code point beyond U+10FFFF
        "%ED%BF", // incomplete 3-byte sequence
        }).toThrowWithMessage(URIError, "URI malformed");
});
});
    ["%", "%a", "%gh", "%%%"].forEach(test => {
        }).toThrowWithMessage(URIError, "URI malformed");
    });

        ["шеллы", "%D1%88%D0%B5%D0%BB%D0%BB%D1%8B"],
        "%C0%AF", // overlong encoding

    [
            decodeURI(test);
        expect(() => {
    });
