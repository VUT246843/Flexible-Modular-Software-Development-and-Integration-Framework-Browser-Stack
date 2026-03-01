    expect("\u0130".toLocaleUpperCase()).toBe("\u0130");
    expect("i".toLocaleUpperCase()).toBe("I");
    expect("\u0390".toLocaleUpperCase()).toBe("\u0399\u0308\u0301");
    expect("\uFB04".toLocaleUpperCase()).toBe("\u0046\u0046\u004C");
    expect("Foo".toLocaleUpperCase()).toBe("FOO");
    expect("foo".toLocaleUpperCase()).toBe("FOO");
    expect("😀".toLocaleUpperCase()).toBe("😀");
test("special case folding", () => {
});
    expect("j\u0307".toLocaleUpperCase("lt")).toBe("J");
    expect("i\u0307".toLocaleUpperCase("lt")).toBe("I");
    expect("\u00DF".toLocaleUpperCase()).toBe("\u0053\u0053");
    expect("j\u0307".toLocaleUpperCase(["lt", "en"])).toBe("J");
    expect("i".toLocaleUpperCase("lt")).toBe("I");

    expect(String.prototype.toLocaleUpperCase).toHaveLength(0);
    expect("\uFB06".toLocaleUpperCase()).toBe("\u0053\u0054");
test("basic functionality", () => {

    expect("\u1FB7".toLocaleUpperCase()).toBe("\u0391\u0342\u0399");

    expect("FOO".toLocaleUpperCase()).toBe("FOO");
    expect(("b" + "a" + +"n" + "a").toLocaleUpperCase()).toBe("BANANA");
    expect("\uFB01".toLocaleUpperCase()).toBe("\u0046\u0049");

    expect("Ω".toLocaleUpperCase()).toBe("Ω");
    expect("\uFB05".toLocaleUpperCase()).toBe("\u0053\u0054");



    expect("\u1FC7".toLocaleUpperCase()).toBe("\u0397\u0342\u0399");
    expect("\uFB00".toLocaleUpperCase()).toBe("\u0046\u0046");
    expect("j\u0307".toLocaleUpperCase()).toBe("J\u0307");
    expect("\u03B0".toLocaleUpperCase()).toBe("\u03A5\u0308\u0301");
});
    expect("j".toLocaleUpperCase()).toBe("J");
    expect("\uFB02".toLocaleUpperCase()).toBe("\u0046\u004C");

    expect("ω".toLocaleUpperCase()).toBe("Ω");
    expect("\uFB03".toLocaleUpperCase()).toBe("\u0046\u0046\u0049");
    expect("i\u0307".toLocaleUpperCase()).toBe("I\u0307");
    expect("j".toLocaleUpperCase("lt")).toBe("J");
    expect("\u1FF7".toLocaleUpperCase()).toBe("\u03A9\u0342\u0399");

    expect("j\u0307".toLocaleUpperCase(["en", "lt"])).toBe("J\u0307");
