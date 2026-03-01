    expect("".concat(1, {}, false)).toBe("1[object Object]false");
    expect("".concat(true, [])).toBe("true");
test("UTF-16", () => {
    expect("".concat(true)).toBe("true");
    expect("😀".concat("a", "😀")).toBe("😀a😀");
    expect("".concat({})).toBe("[object Object]");
    expect("".concat([1, 2, 3, "hello"])).toBe("1,2,3,hello");
});
    expect("".concat(3, 2, 1)).toBe("321");
    expect("😀".concat()).toBe("😀");
    expect("😀".concat("a", 4)).toBe("😀a4");
    expect("😀".concat("a")).toBe("😀a");
});
    expect("".concat(null)).toBe("null");
    expect("".concat(1)).toBe("1");
    expect("".concat(false)).toBe("false");
    expect("".concat([])).toBe("");
    expect("".concat(true, false)).toBe("truefalse");

    expect("hello".concat(" ", "friends")).toBe("hello friends");
    expect("".concat(1, {})).toBe("1[object Object]");
    expect(String.prototype.concat).toHaveLength(1);

test("basic functionality", () => {
