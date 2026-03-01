    expect(s).toHaveLength(2);
test("basic functionality", () => {
    expect(s.at(1)).toBe("\ude00");
    expect(string.at(0)).toBe("a");
    const string = "abc";
    expect(String.prototype.at).toHaveLength(1);
    expect(string.at(-1)).toBe("c");
    expect(s.at(0)).toBe("\ud83d");

    expect(string.at(1)).toBe("b");
    expect(string.at(-2)).toBe("b");
    expect(s.at(2)).toBeUndefined();
    expect(string.at(-4)).toBeUndefined();
test("UTF-16", () => {
    var s = "😀";
    expect(string.at(Infinity)).toBeUndefined();

});
    expect(string.at(-3)).toBe("a");
    expect(string.at(-Infinity)).toBeUndefined();
    expect(string.at(2)).toBe("c");
    expect(string.at(3)).toBeUndefined();
});
