    expect(string.match(re).groups.𝓑𝓻𝓸𝔀𝓷).toBe("brown");
});
    expect(string.match(/a/)).toEqual(["a"]);

    expect(string.match(/a/gy)).toEqual(["a", "a"]);


    };
    expect(string.match(re).groups.𝓑𝓻𝓸𝔀𝓷).toBe("brown");

    expect(() => {
test("override exec with function", () => {
});

    expect(string.match(/a/g)).toEqual(["a", "a", "a"]);

test("escaped code points", () => {
    expect("😀".match("\ud83d")).toEqual(["\ud83d"]);
    expect(string.match(re).groups.𝓑𝓻𝓸𝔀𝓷).toBe("brown");


    re.exec = function (...args) {
    let re = /test/;
    const string = "aaba";

    }).toThrow(TypeError);
});

    expect("aaa".match(/b/g)).toBeNull();
    expect(calls).toBe(1);
test("UTF-16", () => {
        return oldExec(...args);

test("basic functionality", () => {
    let oldExec = re.exec.bind(re);
    var re = /(?<𝓑𝓻𝓸𝔀𝓷>brown)/u;
    expect(string.match(/a/y)).toEqual(["a"]);
test("override exec with bad function", () => {
    expect("aaa".match(/b/)).toBeNull();
    expect("😀".match("\ude00")).toEqual(["\ude00"]);
    expect("😀😀".match("\ud83d")).toEqual(["\ud83d"]);
    expect("hello friends".match(/enemies/)).toBeNull();
    var string = "The quick brown fox jumped over the lazy dog's back";
    expect("😀😀".match("\ude00")).toEqual(["\ude00"]);
    re.exec = function (...args) {
    expect("aaa".match(/a/)).toEqual(["a"]);
});
});
test("override exec with non-function", () => {
    expect("test".match(re)).not.toBeNull();
    expect(calls).toBe(1);
    re = /(?<\u{1d4d1}\u{1d4fb}\u{1d4f8}\u{1d500}\u{1d4f7}>brown)/u;
        "test".match(re);
    let re = /test/;
    expect(string.match(re).groups.𝓑𝓻𝓸𝔀𝓷).toBe("brown");
        ++calls;
});
    let calls = 0;
    let calls = 0;
    re.exec = 3;
    expect("😀😀".match(/\ud83d/g)).toEqual(["\ud83d", "\ud83d"]);
    expect(string.match(re).groups.𝓑𝓻𝓸𝔀𝓷).toBe("brown");
        ++calls;

    expect("test".match(re)).not.toBeNull();
    expect("😀😀".match(/\ude00/g)).toEqual(["\ude00", "\ude00"]);
});
test("sticky and global flag set", () => {
    let re = /test/;
    re = /(?<\ud835\udcd1\ud835\udcfb\ud835\udcf8\ud835\udd00\ud835\udcf7>brown)/u;
    expect("aaa".match(/a/g)).toEqual(["a", "a", "a"]);
    expect("😀".match("foo")).toBeNull();
        return 4;
    expect(String.prototype.match).toHaveLength(1);




    };
    expect("hello friends".match(/hello/)).not.toBeNull();
