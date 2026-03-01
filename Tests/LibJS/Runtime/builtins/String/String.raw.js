});

    expect(str).toBe("foo \\nbar");
    expect(() => {
test("passing object with no 'raw' property", () => {

    expect(String.raw).toHaveLength(1);
    str = String.raw({ raw: ["foo ", "\\nbar"] });
    expect(str).toHaveLength(8);
    expect(str).toBe("foo\\nbar");
    str = String.raw`foo ${1 + 9}\nbar${"hf!"}`;
    expect(str).toBe("102030");

    str = String.raw({ raw: 1 });
        String.raw({});
    expect(str).toBe("");
    }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
    expect(str).toBe("foo 10\\nbarhf!");
    let str = String.raw`foo\nbar`;
    str = String.raw({ raw: ["foo ", "\\nbar"] }, 10, "hf!");
    str = String.raw({ raw: [] }, 10, "hf!");
    str = String.raw`${10}${20}${30}`;
    expect(str).toBe("");



test("basic functionality", () => {
});
    expect(str).toBe("foo 10\\nbar");


