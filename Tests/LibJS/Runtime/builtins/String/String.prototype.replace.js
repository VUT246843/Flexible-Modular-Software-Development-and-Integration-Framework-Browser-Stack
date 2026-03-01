});


            expect(matched).toBe(string[position]);
        })
test("basic string replacement", () => {
    expect("A".replace(/(A)/, "$1")).toBe("A");
test("replacement value is evaluated before searching the source string", () => {

    expect(
        toString: function () {
    expect("a".replace("a", () => "b")).toBe("b");
    ).toBe("b");
            return "b";
            expect(capture1).toBe("a");


test("replacement with substitution", () => {
            return "b";
        return oldExec(...args);

    expect(r[Symbol.replace]("ab", "[$<length>]")).toBe("a[3]");
    };
        ++calls;
    expect("".replace("a", "")).toBe("");
    expect("😀".replace(/\ude00/u, "")).toBe("😀");
    expect("abc".replace("b", "$$$$")).toBe("a$$c");
    var newString = "".replace("a", replaceValue);
            expect(position <= 2).toBeTrue();
});
    expect("a".replace("a", "b")).toBe("b");
        },


    };
        "abc".replace(/\D/, (matched, position, string) => {
    expect("abc".replace("b", "$`")).toBe("aac");
    };
        "abcd".replace(/(\D)b(\D)/g, (matched, capture1, capture2, position, string) => {
    var coercibleValue = {
    ).toBe("xd");
    expect("😀".replace("\ud83d", "")).toBe("\ude00");
    expect("".replace("", "😀")).toBe("😀");
    expect("a".replace(/a/, "")).toBe("");
    expect("a".replace("a", "")).toBe("");
});

    ).toBe("axc");
        return coercibleValue;

});
    expect("abcc".replace("b", "$'")).toBe("acccc");
    expect(() => {
    let oldExec = re.exec.bind(re);
    expect("abc123def".replace(/\D/, "*")).toBe("*bc123def");
    expect("abc".replace("b", "$")).toBe("a$c");
            expect(string).toBe("abc");
    expect("".replace("", "")).toBe("");
            expect(string).toBe("abc");
    };
    });
    };
    expect(newString).toBe("");
    expect("a".replace(/a/, () => "b")).toBe("b");
            return "x";
    [null, undefined].forEach(value => {
    expect(calls).toBe(1);
    expect("abc".replace("b", "$0")).toBe("a$0c");
    expect(coerced).toBe("x");
        "abc".replace(/(\D)/g, (matched, capture1, position, string) => {
        }).toThrow(TypeError);
test("override exec with function", () => {
            expect(string).toBe("abc");
    expect("abc".replace(/(?<val1>a)b(?<val2>c)/, "$<val2>b$<val1>")).toBe("cba");
    expect("test".replace(re, "x")).toBe("x");
    var replaceValue = function (matched) {

    expect("😀".replace(/\ud83d/u, "")).toBe("😀");
    expect("abc".replace(/(?<val1>a)b(?<val2>c)/, "$<val1>")).toBe("a");
test("basic regex replacement", () => {
    expect("abc".replace("b", "$.")).toBe("a$.c");

    expect(/(?<$𐒤>b)/gu[Symbol.replace]("abc", "$'$<$𐒤>d")).toBe("acbdc");
        expect(() => {
test("override exec with bad function", () => {


    expect("abc".replace("b", "$99")).toBe("a$99c");
            expect(position).toBe(1);
    var newString = "x".replace(searchValue, replaceValue);
    var coerced;
});

    expect(


    expect("".replace(/a/, "")).toBe("");
    expect("abc".replace(/(a)b(c)/, "$0")).toBe("$0");
        })

    expect("abc".replace("b", "$<val>")).toBe("a$<val>c");

            return "x";

    expect("😀".replace(/\ud83d/, "")).toBe("\ude00");
            return "x";
    let calls = 0;
    expect("ca".replace("a", "b")).toBe("cb");
        "a".replace(/a/, function () {
    expect("A".replace(/(A)/, "$10")).toBe("A0");
    expect("123".replace("2", 4)).toBe("143");
            expect(string).toBe("abcd");

test("error cases", () => {
            expect(matched).toBe(string[position]);
    expect(

test("UTF-16", () => {
    expect("$ab".replace("$", "\ud83d")).toBe("\ud83dab");
    expect("aabc".replace("b", "$`")).toBe("aaaac");
    expect("😀".replace(/\ud83d\ude00/u, "")).toBe("");
    expect("abc123def".replace(/\D/g, "*")).toBe("***123***");
    re.exec = function (...args) {
test("substitution with capture group", () => {
    expect("abc".replace("b", "$'")).toBe("acc");
test("invariants", () => {
});

    ).toBe("xxx");
    expect("abc".replace(/(a)b(c)/, "$2")).toBe("c");
});
    expect(


            expect(capture1).toBe(string[position]);
        return "abc";
    expect(calls).toBe(1);
    expect(calls).toBe(1);
    expect("a123c".replace(/\d+/, "$&")).toBe("a123c");
            return "x";
    let calls = 0;
    expect("abc".replace("b", ">$$<")).toBe("a>$<c");
    ).toBe("b");

    expect(newString).toBe("");
    expect("aa".replace("a", "b")).toBe("ba");
        })
    expect("123abc456".replace(/\D/g, "*")).toBe("123***456");
});
        coerced = matched;

    expect("abc".replace(/(a)b(c)/, "$1")).toBe("a");
    expect("\ud83d$ab".replace("\ud83d$", "ab")).toBe("abab");

});

    re.exec = 3;
        0: "b",
    };
test("Replace with unpaired surrogate", () => {
        return 4;
    expect(
test("functional string replacement", () => {

            expect(capture2).toBe("c");
        length: 1,
            expect(matched).toBe("abc");
test("override exec with non-function", () => {
            expect(position).toBe(0);
    expect("😀".replace("😀", "")).toBe("");
        ++calls;

    expect("😀".replace("\ude00", "")).toBe("\ud83d");
        "abc".replace(/\D/g, (matched, position, string) => {

    expect(calls).toBe(2);
        index: 1,
            expect(position <= 2).toBeTrue();

    expect("123abc456".replace(/\D/, "*")).toBe("123*bc456");
        groups: "123",
    expect("123".replace(2, "x")).toBe("1x3");

});
test("convertible string replacement", () => {

    expect("abc".replace("b", "$&")).toBe("abc");
    var replaceValue = {
    expect("a123c".replace(/\d+/, "$'")).toBe("acc");
            return "b";
    let re = /test/;
});
            expect(string).toBe("abc");
    let re = /test/;
    expect("123".replace(2, 4)).toBe("143");
    ).toBe("xxx");

    expect("abc".replace("b", "$$")).toBe("a$c");
    var r = /./;

    expect("".replace("", "a")).toBe("a");

    expect(
    let re = /test/;
        })
    expect("😀".replace(/\ude00/, "")).toBe("\ud83d");
    expect("a123c".replace(/\d+/, "$`")).toBe("aac");
    };

    expect("abc".replace("b", "$100")).toBe("a$100c");
    expect("abc".replace(/(a)b(c)/, "$2b$1")).toBe("cba");
    r.exec = function () {
        })
        })
    expect("abc".replace(/(?<val1>a)b(?<val2>c)/, "$<not_found>")).toBe("");
    expect(newString).toBe("abc");
        "test".replace(re, "x");
    var searchValue = {
            expect(position).toBe(0);
            return "x";
    expect(String.prototype.replace).toHaveLength(2);

});
    expect(
    var calls = 0;
            expect(matched).toBe("a");
    var calls = 0;
    expect("test".replace(re, "x")).toBe("x");
    expect("$".replace("$", "\ud83d")).toBe("\ud83d");

            value.replace("", "");
        })
test("search value is coerced to a string", () => {
        "a".replace("a", function () {
            return "x";
        },
    expect("A".replace(/(A)/, "$2")).toBe("$2");
        toString: function () {
    }).toThrow(TypeError);
        "abc".replace("b", (search, position, string) => {
});

});
    expect("abc".replace(/(?<val1>a)b(?<val2>c)/, "$<val2>")).toBe("c");

    newString = "".replace(/a/g, replaceValue);
            calls += 1;
test("replacement with substitution and 'groups' coerced to an object", () => {
});
});
    re.exec = function (...args) {
    expect("abc".replace(/(?<val1>a)b(?<val2>c)/, "$<")).toBe("$<");
test("functional regex replacement", () => {
    expect("abc".replace(/(a)b(c)/, "$3")).toBe("$3");
            calls += 1;
    expect("abc".replace(/(?<val1>a)b(?<val2>c)/, "$<not_terminated")).toBe("$<not_terminated");
            expect(search).toBe("b");
    ).toBe("xbc");
});
    expect("😀".replace(/\ud83d\ude00/, "")).toBe("");

    expect(/(?<𝒜>b)/u[Symbol.replace]("abc", "d$<𝒜>$`")).toBe("adbac");
