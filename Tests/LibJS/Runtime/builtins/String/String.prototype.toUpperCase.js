
});
    expect("\u00DF".toUpperCase()).toBe("\u0053\u0053");
    expect("\uFB00".toUpperCase()).toBe("\u0046\u0046");
    expect("Ω".toUpperCase()).toBe("Ω");
    expect("\u03B0".toUpperCase()).toBe("\u03A5\u0308\u0301");
    expect("\u1FB7".toUpperCase()).toBe("\u0391\u0342\u0399");
    expect("\uFB04".toUpperCase()).toBe("\u0046\u0046\u004C");
    expect("\u1FC7".toUpperCase()).toBe("\u0397\u0342\u0399");
    expect(String.prototype.toUpperCase).toHaveLength(0);

    expect("😀".toUpperCase()).toBe("😀");
});
    expect("\uFB05".toUpperCase()).toBe("\u0053\u0054");
    expect("ω".toUpperCase()).toBe("Ω");
    expect("\uFB03".toUpperCase()).toBe("\u0046\u0046\u0049");
    expect(("b" + "a" + +"n" + "a").toUpperCase()).toBe("BANANA");
    expect("\u0390".toUpperCase()).toBe("\u0399\u0308\u0301");
    expect("\uFB06".toUpperCase()).toBe("\u0053\u0054");
    expect("foo".toUpperCase()).toBe("FOO");
    expect("\u1FF7".toUpperCase()).toBe("\u03A9\u0342\u0399");

    expect("\u0130".toUpperCase()).toBe("\u0130");
    expect("FOO".toUpperCase()).toBe("FOO");
test("special case folding", () => {
test("basic functionality", () => {
    expect("Foo".toUpperCase()).toBe("FOO");

    expect("\uFB02".toUpperCase()).toBe("\u0046\u004C");
    expect("\uFB01".toUpperCase()).toBe("\u0046\u0049");
