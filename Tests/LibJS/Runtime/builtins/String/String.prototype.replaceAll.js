
    expect("a".replaceAll("a", "b")).toBe("b");
            expect(matched).toBe(string[position]);
            expect(string).toBe("abcd");
    expect("".replaceAll("", "")).toBe("");
    };
    expect("aca".replaceAll("ca", "b")).toBe("ab");
    expect("😀😀😀".replaceAll(/\ud83d/gu, "")).toBe("😀😀😀");
    expect("".replaceAll(/a/g, "")).toBe("");
    expect("ca".replaceAll("a", "b")).toBe("cb");
});
test("functional string replacement", () => {
    expect("123abc456".replaceAll(/\D/g, "*")).toBe("123***456");
    ).toBe("xxx");
    expect("1223".replaceAll(2, 4)).toBe("1443");
            return "x";



    expect("😀".replaceAll(/\ude00/g, "")).toBe("\ud83d");
    expect("1223".replaceAll(2, "x")).toBe("1xx3");
        toString: function () {
    expect("😀".replaceAll("😀", "")).toBe("");
    expect("aca".replaceAll("a", "b")).toBe("bcb");
    expect("😀".replaceAll(/\ud83d/gu, "")).toBe("😀");
        }).toThrow(TypeError);
        })
            expect(matched).toBe(string[position]);
    expect("😀😀😀".replaceAll(/\ude00/gu, "")).toBe("😀😀😀");
    expect(calls).toBe(2);
    expect(
    ).toBe("cbc");
            calls += 1;
    newString = "".replaceAll(/a/g, replaceValue);



            return "x";
        })
    expect("abc123def".replaceAll(/\D/g, "*")).toBe("***123***");
    expect(newString).toBe("");
    expect(newString).toBe("abc");
test("basic regex replacement", () => {
            expect(position <= 2).toBeTrue();
        "".replaceAll(/abc/, "");
    expect("😀".replaceAll(/\ud83d/g, "")).toBe("\ude00");
    expect("abc".replaceAll("", "x")).toBe("xaxbxcx");
            expect(matched).toBe("abc");
        })
        "abcd".replace(/(\D)b(\D)/g, (matched, capture1, capture2, position, string) => {
    expect("😀😀😀".replaceAll(/\ud83d\ude00/gu, "")).toBe("");
    expect("".replaceAll("a", "")).toBe("");
    var newString = "".replaceAll("a", replaceValue);
    expect("😀😀😀".replaceAll("\ude00", "")).toBe("\ud83d\ud83d\ud83d");
    ).toBe("xxx");

            return "b";
        })
test("convertible string replacement", () => {
        })
});
            expect(capture2).toBe("c");
    [null, undefined].forEach(value => {
    });
});
        },
    expect("😀😀😀".replaceAll("\ud83d", "")).toBe("\ude00\ude00\ude00");
            expect(capture1).toBe(string[position]);
        },
            return "x";
    ).toBe("xbx");
    expect(
});
    expect(newString).toBe("");
            value.replace("", "");

        coerced = matched;
            expect(string).toBe("abc");
    expect("😀".replaceAll(/\ud83d\ude00/gu, "")).toBe("");
    expect("".replaceAll("", "a")).toBe("a");

    }).toThrow(TypeError);
            expect(position <= 2).toBeTrue();
        "aba".replaceAll("a", (search, position, string) => {
        return "abc";
            return "x";

        expect(() => {
        "abc".replace(/\D/g, (matched, position, string) => {
    expect("😀".replaceAll(/\ud83d\ude00/g, "")).toBe("");
        "aba".replaceAll("a", function () {


    expect("😀😀😀".replaceAll(/\ud83d/g, "")).toBe("\ude00\ude00\ude00");
    expect(
    expect("😀😀😀".replaceAll(/\ude00/g, "")).toBe("\ud83d\ud83d\ud83d");
        "abc".replace(/(\D)/g, (matched, capture1, position, string) => {

    expect("😀😀😀".replaceAll(/\ude00/gu, "")).toBe("😀😀😀");
            expect(position).toBe(0);
    };
            calls += 1;
});
    expect("aaab a a aac".replaceAll("a", "z")).toBe("zzzb z z zzc");
    expect("a".replaceAll("a", "")).toBe("");
    var replaceValue = function (matched) {
    expect(calls).toBe(1);
        toString: function () {
    expect(() => {
    expect(
    expect("a".replace(/a/g, () => "b")).toBe("b");
    expect(coerced).toBe("x");


    var calls = 0;
    expect("😀".replaceAll("\ud83d", "")).toBe("\ude00");
test("search value is coerced to a string", () => {
    expect(

            expect(string).toBe("abc");
test("error cases", () => {
    ).toBe("xd");
});
    };
test("functional regex replacement", () => {
    expect("aaab a a aac".replaceAll("aa", "z")).toBe("zab a a zc");

    expect("aa".replaceAll("a", "b")).toBe("bb");
    expect("aba".replaceAll("a", () => "c")).toBe("cbc");
    var replaceValue = {

test("replacement value is evaluated before searching the source string", () => {
        })

            expect(position <= 2).toBeTrue();

            expect(string).toBe("aba");
    var calls = 0;
    expect("a".replaceAll(/a/g, "")).toBe("");
});
    expect("1223".replaceAll("2", 4)).toBe("1443");
    var newString = "x".replaceAll(searchValue, replaceValue);
test("UTF-16", () => {
    var searchValue = {
    expect("😀".replaceAll("\ude00", "")).toBe("\ud83d");
            expect(search).toBe("a");
        "a".replace(/a/g, function () {
    ).toBe("b");
test("basic string replacement", () => {
});
            return "x";
test("invariants", () => {
    expect(String.prototype.replaceAll).toHaveLength(2);
    expect("aaab a a aac".replaceAll("a", "a")).toBe("aaab a a aac");
    expect("aca".replaceAll("ac", "b")).toBe("ba");
            return "b";

            return "c";
});
    expect(
    expect("😀😀😀".replaceAll(/\ud83d\ude00/g, "")).toBe("");

    expect("aaab a a aac".replaceAll("aa", "a")).toBe("aab a a ac");
    expect("😀".replaceAll(/\ude00/gu, "")).toBe("😀");
    var coerced;
            expect(capture1).toBe("a");
});

