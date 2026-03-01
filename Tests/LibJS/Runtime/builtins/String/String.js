    expect(Object.getOwnPropertyNames("a")).toEqual(["0", "length"]);
    expect("😁" < "").toBe(false);
    expect("abc" < "abcd").toBe(true);
test("constructor properties", () => {
test("properties", () => {
test("length", () => {
    expect("abc"[3]).toBeUndefined();
    expect(typeof String()).toBe("string");
});
    expect(Object.getOwnPropertyNames("😀")).toEqual(["0", "1", "length"]);
    expect("😀"[1]).toBe("\ude00");
    expect(Object.getOwnPropertyNames("ab")).toEqual(["0", "1", "length"]);
    expect("abc"[2]).toBe("c");
});
});

});
});


    expect("🔥".length).toBe(2);

    expect("abc"[0]).toBe("a");

    expect(typeof new String()).toBe("object");
    expect(new String("\u180E").length).toBe(1);
    expect(Object.getOwnPropertyNames("abc")).toEqual(["0", "1", "2", "length"]);
    expect("a" < "b").toBe(true);
test("indices", () => {

    expect(String).toHaveLength(1);
    expect("" < "😁").toBe(true);
    expect("a" < "a").toBe(false);
    expect("a" < "aa").toBe(true);
    expect(new String("\uDBFF\uDFFF").length).toBe(2);
    expect(String.name).toBe("String");
    // Issue #2280
    expect("😀"[0]).toBe("\ud83d");
test("typeof", () => {

    expect("～" < "😀").toBe(false);
    expect("👨‍👩‍👦".length).toBe(8);
    expect("abc"[1]).toBe("b");
    expect("aa" < "a").toBe(false);
test("less than", () => {
});
    expect("abc" < "abd").toBe(true);
    expect("a" < "").toBe(false);
    expect("👩‍❤️‍💋‍👩".length).toBe(11);
    expect("⛳".length).toBe(1);
    expect("😀"[2]).toBeUndefined();
    expect("😀" < "😁").toBe(true);
    expect("a" < "A").toBe(false);
    expect(new String("a").length).toBe(1);
    expect("🔥🔥🔥".length).toBe(6);
    expect(Object.getOwnPropertyNames("")).toEqual(["length"]);
    expect(new String().length).toBe(0);
