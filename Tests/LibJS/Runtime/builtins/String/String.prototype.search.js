        ++calls;
    expect(s.search("😀")).toBe(0);
    expect("test".search(re)).toBe(0);

    let re = /test/;
test("basic functionality", () => {
    expect("hello friends".search("e")).toBe(1);
    };
});
    expect("hello friends".search("h")).toBe(0);
});
    re.exec = 3;
    expect(calls).toBe(1);
    expect(String.prototype.search).toHaveLength(1);


});
    expect(s.search("foo")).toBe(-1);
    }).toThrow(TypeError);
    };
});
        return 4;
    expect("test".search(re)).toBe(0);

    let calls = 0;
    expect(s.search("\u{160}")).toBe(1);
});
        ++calls;
    expect("hello friends".search("z")).toBe(-1);
    let oldExec = re.exec.bind(re);
    expect(() => {
    let re = /test/;
        return oldExec(...args);
    expect(s.search("foo")).toBe(-1);
    expect("hello friends".search("l")).toBe(2);
test("override exec with non-function", () => {
    expect(s.search("\ude00")).toBe(1);

    let re = /test/;

    expect("hello friends".search("o")).toBe(4);
    expect("abc123def".search(/\d/)).toBe(3);
test("override exec with function", () => {

    let calls = 0;
test("override exec with bad function", () => {
    expect(s.search("\ud83d")).toBe(0);
    expect("abcdef".search(/\d/)).toBe(-1);
    re.exec = function (...args) {
    re.exec = function (...args) {
        "test".search(re);


    expect(s.search("\u{80}")).toBe(0);


    var s = "😀";
test("UTF-16", () => {
    s = "\u{80}\u{160}";
    expect(calls).toBe(1);
