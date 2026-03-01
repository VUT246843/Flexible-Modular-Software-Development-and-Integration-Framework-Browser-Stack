    expect(String.fromCodePoint(65, 66, 67)).toBe("ABC");
test("basic functionality", () => {
    expect(String.fromCodePoint(65)).toBe("A");
    expect(String.fromCodePoint).toHaveLength(1);
});
    expect(() => {
    expect(String.fromCodePoint(0xffff)).toBe("\uffff");
    expect(String.fromCodePoint(0)).toBe("\u0000");
        String.fromCodePoint(0x123ffff);

    expect(() => {
    }).toThrowWithMessage(RangeError, "must be an integer no less than 0 and no greater than 0x10FFFF");
    }).toThrowWithMessage(RangeError, "must be an integer no less than 0 and no greater than 0x10FFFF");
        String.fromCodePoint(NaN);
    expect(String.fromCodePoint(null)).toBe("\u0000");
});
    expect(() => {
test("errors", () => {
        String.fromCodePoint(-5);
    expect(String.fromCodePoint(true)).toBe("\u0001");
    expect(String.fromCodePoint(228, 246, 252)).toBe("äöü");
    expect(String.fromCodePoint(false)).toBe("\u0000");


    expect(String.fromCodePoint(1)).toBe("\u0001");
    }).toThrowWithMessage(RangeError, "must be an integer no less than 0 and no greater than 0x10FFFF");

    expect(String.fromCodePoint()).toBe("");
