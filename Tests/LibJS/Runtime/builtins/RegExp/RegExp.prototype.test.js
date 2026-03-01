});
    expect(() => {
        re.test("test");

    let calls = 0;

    expect(calls).toBe(1);
    expect(() => {
    let re = /test/g;
    expect(calls).toBe(1);
    expect(re.test("testtest")).toBe(true);
    };
    expect(/\p{ASCII}/.test("a")).toBeFalse();
    let re = /foo/gim;
    expect(re.test("test")).toBe(true);
        ++calls;
    expect(re.test("testtest")).toBe(false);
});
});
    let re = /test/g;
    expect(re.test("testtest")).toBe(true);
test("override exec with non-function", () => {
    re.lastIndex = 2;
    expect(re.test("test")).toBe(true);
});
    let re = /test/;
    expect(/\p{Any}/u.test("\u0378")).toBeTrue();

    let re = /test/;
    expect(/\p{ASCII}/u.test("😀")).toBeFalse();
        ++calls;
        return oldExec(...args);
    re.exec = 3;


    let re = /test/;
    re.exec = function (...args) {
    expect(/foo/mu.flags).toBe("mu");
});


    expect(re.test("aatest")).toBe(false);
test("simple test", () => {


    expect(/foo/gimsuy.flags).toBe("gimsuy");
    expect(RegExp.prototype.test).toHaveLength(1);
    expect(re.test("test")).toBe(true);


});

});
    expect(re.test("testtest")).toBe(true);
    expect(/\p{ASCII}/u.test("a")).toBeTrue();
    expect(re.ignoreCase).toBe(true);
test("basic functionality", () => {
    }).toThrowWithMessage(SyntaxError, "Invalid RegExp flag 'x'");
    expect(re.dotAll).toBe(false);
    expect(re.test("testtest")).toBe(false);
    expect(re.multiline).toBe(true);
    expect(re.test("testtest")).toBe(false);
        Function("/foo/gg");

    expect(/\p{Assigned}/u.test("\u0378")).toBeFalse();
});
    let re = /test/;
    expect(/foo/gi.flags).toBe("gi");
    expect(re.test("testtest")).toBe(true);
test("global test with offset lastIndex", () => {
    expect(() => {
    let calls = 0;
    expect(/\p{ASCII_Hex_Digit}/u.test("1")).toBeTrue();
test("override exec with function", () => {
    expect(re.test("testtest")).toBe(true);
    expect(re.global).toBe(true);
});
    expect(re.test("testtest")).toBe(true);

test("sticky test with offset lastIndex", () => {
    expect(/\p{ASCII_Hex_Digit}/u.test("a")).toBeTrue();
    expect(/\p{ASCII}/.test("p{ASCII}")).toBeTrue();
});
    }).toThrowWithMessage(SyntaxError, "Repeated RegExp flag 'g'");
    let re = /test/y;

    };
        Function("/foo/x");
    expect(re.test("testtest")).toBe(true);
    expect(re.test("test")).toBe(true);
test("flag and options", () => {
    expect(re.test("aatest")).toBe(true);
    expect(re.unicode).toBe(false);
        return 4;
    let oldExec = re.exec.bind(re);
test("simple global test", () => {
    expect(re.test("aatest")).toBe(false);
    re.lastIndex = 2;
    re.exec = function (...args) {
    expect(/\p{ASCII_Hex_Digit}/u.test("x")).toBeFalse();

test("property escapes", () => {
    expect(re.sticky).toBe(false);
    }).toThrow(TypeError);
test("override exec with bad function", () => {
