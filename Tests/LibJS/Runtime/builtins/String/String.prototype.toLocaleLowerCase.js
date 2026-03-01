    expect("\u012e\u0300".toLocaleLowerCase("lt")).toBe("\u012f\u0307\u0300");
    expect("\u1FC7".toLocaleLowerCase()).toBe("\u1FC7");
    expect("foo".toLocaleLowerCase()).toBe("foo");

    expect("I\u0307".toLocaleLowerCase("az")).toBe("i");
    expect("\u0130".toLocaleLowerCase("tr")).toBe("i");
    expect("I".toLocaleLowerCase()).toBe("i");
    expect("\u0130".toLocaleLowerCase()).toBe("\u0069\u0307");
    expect(("b" + "a" + +"a" + "a").toLocaleLowerCase()).toBe("banana");
    expect("\u00DF".toLocaleLowerCase()).toBe("\u00DF");
    expect("\uFB01".toLocaleLowerCase()).toBe("\uFB01");

    expect("I\u0307".toLocaleLowerCase("tr")).toBe("i");
test("special case folding", () => {
    expect("\uFB00".toLocaleLowerCase()).toBe("\uFB00");
test("basic functionality", () => {
    expect("I\u0307".toLocaleLowerCase()).toBe("i\u0307");
    expect("\uFB03".toLocaleLowerCase()).toBe("\uFB03");
    expect("\u012e".toLocaleLowerCase("lt")).toBe("\u012f");


});
    expect("\uFB02".toLocaleLowerCase()).toBe("\uFB02");
    expect("\u0130".toLocaleLowerCase()).toBe("\u0069\u0307");

    expect("FOO".toLocaleLowerCase()).toBe("foo");
    expect("I".toLocaleLowerCase("az")).toBe("\u0131");

    expect("I".toLocaleLowerCase("tr")).toBe("\u0131");

    expect("\u012e\u0300".toLocaleLowerCase()).toBe("\u012f\u0300");

    expect("Ω".toLocaleLowerCase()).toBe("ω");
    expect("Foo".toLocaleLowerCase()).toBe("foo");
    expect("ω".toLocaleLowerCase()).toBe("ω");
    expect("\u012e".toLocaleLowerCase()).toBe("\u012f");
    expect("\u1FB7".toLocaleLowerCase()).toBe("\u1FB7");
    expect("\u012e\u0300".toLocaleLowerCase(["lt", "en"])).toBe("\u012f\u0307\u0300");

    expect("\uFB06".toLocaleLowerCase()).toBe("\uFB06");
    expect("\u0130".toLocaleLowerCase("az")).toBe("i");
    expect(String.prototype.toLocaleLowerCase).toHaveLength(0);
    expect("\uFB04".toLocaleLowerCase()).toBe("\uFB04");

    expect("\uFB05".toLocaleLowerCase()).toBe("\uFB05");
});
    expect("\u012e\u0300".toLocaleLowerCase(["en", "lt"])).toBe("\u012f\u0300");
    expect("😀".toLocaleLowerCase()).toBe("😀");
    expect("\u1FF7".toLocaleLowerCase()).toBe("\u1FF7");
