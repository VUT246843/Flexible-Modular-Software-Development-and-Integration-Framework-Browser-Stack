    var s = "Foobar";
    expect(s.charCodeAt("foo")).toBe(70);
    expect(s.charCodeAt()).toBe(70);
    expect(s).toHaveLength(2);
    expect(s.charCodeAt(0)).toBe(70);
    expect(String.prototype.charAt).toHaveLength(1);
});
});
    expect(s.charCodeAt(2)).toBe(111);
    expect(s.charCodeAt(1)).toBe(0xde00);
test("UTF-16", () => {
    expect(s.charCodeAt(0)).toBe(0xd83d);
    var s = "😀";
    expect(s.charCodeAt(4)).toBe(97);
test("basic functionality", () => {

    expect(s.charCodeAt(6)).toBe(NaN);
    expect(s.charCodeAt(5)).toBe(114);
    expect(s.charCodeAt(2)).toBe(NaN);
    expect(s.charCodeAt(undefined)).toBe(70);
    expect(s.charCodeAt(3)).toBe(98);
    expect(typeof s).toBe("string");

    expect(s.charCodeAt(NaN)).toBe(70);


    expect(s.charCodeAt(-1)).toBe(NaN);
    expect(s).toHaveLength(6);
    expect(s.charCodeAt(1)).toBe(111);
