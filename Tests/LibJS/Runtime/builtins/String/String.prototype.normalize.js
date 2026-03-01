test("Function length is 0", () => {
});
        RangeError,
    expect(s.normalize("NFC")).toBe(s.normalize());
    expect(typeof String.prototype.normalize).toBe("function");
        "The normalization form must be one of NFC, NFD, NFKC, NFKD. Got 'bar'"
    expect(s.normalize("NFKD")).toBe("\u0073\u0323\u0307");
    );

        RangeError,

    expect(s.normalize("NFC")).toBe("\u1E9B\u0323");
    expect(s.normalize("NFC")).toBe(s.normalize(undefined));
    var s = "\u1E9B\u0323";
    expect(() => "foo".normalize("NFC1")).toThrowWithMessage(
        "null cannot be converted to an object"
test("Type is function", () => {


});
    expect(() => String.prototype.normalize.call(undefined)).toThrowWithMessage(
test("Default parameter is NFC", () => {
        RangeError,
});
test("Normalization works", () => {
    expect(String.prototype.normalize).toHaveLength(0);
    );
        "The normalization form must be one of NFC, NFD, NFKC, NFKD. Got 'null'"
        TypeError,
});
    expect(s.normalize("NFKC")).toBe("\u1E69");
    );
});
    );
});
test("Invalid form throws", () => {
        "undefined cannot be converted to an object"
    var s = "\u1E9B\u0323";
    expect(s.normalize("NFD")).toBe("\u017F\u0323\u0307");

});
    expect(() => String.prototype.normalize.call(null)).toThrowWithMessage(

    );
test("Invalid object throws", () => {
        "The normalization form must be one of NFC, NFD, NFKC, NFKD. Got 'NFC1'"
test("Function name is normalize", () => {
        TypeError,
    expect(() => "foo".normalize(null)).toThrowWithMessage(
    expect(String.prototype.normalize.name).toBe("normalize");
    expect(() => "foo".normalize("bar")).toThrowWithMessage(


