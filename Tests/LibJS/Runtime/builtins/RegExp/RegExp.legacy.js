test("replace must interleave matching and replacing when a global regexp is matched and replaced with the result of a function", () => {
            re_text += "(x)";
    expect(RegExp.$7).toBe("");

    expect(/^([a-z]+): (.*)/.test(foo.substring(foo.indexOf("regexp:")))).toBeTrue();
    expect(RegExp["$`"]).toBe("ghi");
    var s = "abc123.456def";
        }
    expect(RegExp.input).toBe(s);
    expect(RegExp.$3).toBe("456");
        expect(re.test(haystack)).toBeTrue();
test("legacy octal escapes", () => {
});
    for (let i = 0; i < 10; i++) {
    } catch (e) {
    expect(typeof RegExp.input).toBe(typeof String());


test("calling with no argument is the same as calling with undefined.", () => {
    expect(RegExp["$&"]).toBe("789.012");
    expect(/\0003/.exec("\x003")?.[0]).toBe("\x003");

test("the last parenthesis didn't match.", () => {
        expect(true).toBeFalse(); // SHOULD NOT REACH HERE
    );
test("save the correct string as the last subject", () => {
        expect(RegExp.$1).toBe("a");

        Object.getOwnPropertyDescriptor(RegExp, "$`").get
    expect(RegExp["$_"]).toBe(s);
    expect(RegExp["$&"]).toBe("789.012");
    var s = "ghi789.012jkl";
    expect(RegExp["$`"]).toBe("abc");
    }
// and was modified to match LibJS test framework.
    RegExp.input = Number();
    expect(RegExp["$&"]).toBe("123.456");
    expect(RegExp.$1).toBe("789.012");
        haystack += "bx";
    expect(RegExp.$7).toBe("");
    expect(RegExp.$7).toBe("");

    expect(RegExp.$3).toBe("012");
    expect(RegExp["$+"]).toBe("456");
test("replace should all behave as if exec were called.", () => {
    expect(RegExp.$9).toBe("");
    );
    var re = /(.)/g;
    var foo =
    re.test(s);
    expect(RegExp.lastMatch).toBe("123.456");
    expect(RegExp["$'"]).toBe("def");
    expect(RegExp.$1).toBe("789.012");


    expect(RegExp["$+"]).toBe("456");
    expect(RegExp.$1).toBe("123.456");

    function f() {

test("legacy static properties with a temporary string", () => {
    s.replace(re, "whocares");
    expect(Object.getOwnPropertyDescriptor(RegExp, "input").get).not.toBe(
    expect(RegExp["$_"]).toBe(s);

    expect(typeof RegExp.input).toBe(typeof String());
test("test should all behave as if exec were called.", () => {
    expect(RegExp.$8).toBe("");

    expect(RegExp.$9).toBe("");
        Object.getOwnPropertyDescriptor(RegExp, "$_").get
});
    expect("abcd".replace(re, f)).toBe("dddd");
    s.match(re);
    expect(/\0111/.exec("\x091")?.[0]).toBe("\x091");

    expect(RegExp.input).toBe(s);
    expect(/\0022/.exec("\x022")?.[0]).toBe("\x022");
    expect(RegExp.rightContext).toBe("jkl");
    var re = /((\d+)\.(\d+))/;
});
    RegExp.input = Number();
    expect(/^undefined$/.exec()).toEqual(["undefined"]);
    expect(RegExp.lastParen).toBe("");
    expect(RegExp["$_"]).toBe(s);
test("$1 to $9", () => {

        expect(RegExp["$" + i]).toBe("");
    var re = /((\d+)\.(\d+))/;

    );
    expect(RegExp.$6).toBe("");
});
        expect(RegExp.leftContext).toBe("");
    expect(Object.getOwnPropertyDescriptor(RegExp, "input").set).not.toBe(
    expect(RegExp["$'"]).toBe("jkl");
    expect(RegExp.leftContext).toBe("abc");
    expect(Object.getOwnPropertyDescriptor(RegExp, "rightContext").get).not.toBe(
test("match should all behave as if exec were called.", () => {
        var haystack = "foo";
    expect(RegExp.$9).toBe("");
    expect(RegExp.lastParen).toBe("012");
        expect(RegExp.$1).toBe("123.456");
        Object.getOwnPropertyDescriptor(RegExp, "$+").get
    expect(RegExp.$9).toBe("");
    expect(RegExp.$2).toBe("789");
    expect(RegExp.leftContext).toBe("ghi");
    expect(RegExp.rightContext).toBe("def");
    }
    expect(RegExp.$8).toBe("");
    expect(RegExp.leftContext).toBe("abc");
    expect(RegExp["$_"]).toBe(s);
        expect(RegExp.lastMatch).toBe("a1");
    );
    expect(RegExp["$&"]).toBe("123.456");
});
        RegExp["$1"] = "fisk";
    expect(/foo(?:a(x))?/.exec("foobx")).toEqual(["foo", undefined]);
    expect(RegExp.$8).toBe("");
        var re_text = "^foo";

});
    expect(RegExp.$1).toBe("123.456");
    expect(RegExp.$1).toBe("123.456");
});
    expect(RegExp.$2).toBe("123");
    expect(RegExp.$4).toBe("");
    expect(RegExp.$7).toBe("");

    expect(RegExp.$2).toBe("123");
    expect(RegExp.$6).toBe("");
        expect(String(e)).toBe("TypeError: Cannot set property '$1' of [object RegExpConstructor]");
});
        "a11".replace(/(a)1/g, "x");
    expect(RegExp.$4).toBe("");
    expect(RegExp.$8).toBe("");
    expect(RegExp.$5).toBe("");
    var re = /((\d+)\.(\d+))/;
    expect(Object.getOwnPropertyDescriptor(RegExp, "leftContext").get).not.toBe(


});
        "lsdfj sldkfj sdklfj læsdfjl sdkfjlsdk fjsdl fjsdljskdj flsj flsdkj flskd regexp: /foobar/\nldkfj sdlkfj sdkl";
        for (var j = 0; j < i - 1; j++) {
    expect(RegExp.$6).toBe("");
    expect(RegExp.lastParen).toBe("456");
    try {
    RegExp["$1"] = "fisk";
    expect(RegExp.lastParen).toBe("012");
});
        Object.getOwnPropertyDescriptor(RegExp, "$'").get
    expect(RegExp.$4).toBe("");
        Object.getOwnPropertyDescriptor(RegExp, "$_").set
test("They should be read only", () => {
});
    expect(RegExp.rightContext).toBe("def");
    expect(RegExp.$4).toBe("");
    expect(RegExp["$`"]).toBe("ghi");
    expect(RegExp["$`"]).toBe("abc");
        return RegExp.$1;
    expect(RegExp.lastParen).toBe("456");
    expect(RegExp.$5).toBe("");

    );
    for (var i = 1; i <= 9; i++) {

    expect(RegExp.$5).toBe("");
});
    expect(RegExp["$+"]).toBe("012");
    expect(RegExp.$3).toBe("012");

    expect(RegExp.$6).toBe("");
    var s = "ghi789.012jkl";
    expect(RegExp["$'"]).toBe("def");

    expect(RegExp.input).toBe(s);
    expect(RegExp.leftContext).toBe("ghi");
            expect(RegExp["$" + j]).toBe("x");

    expect(RegExp.$2).toBe("789");
    expect(RegExp["$'"]).toBe("jkl");
    expect(RegExp.lastMatch).toBe("789.012");
        Object.getOwnPropertyDescriptor(RegExp, "$&").get
    expect(RegExp.input).toBe(s);
    expect(Object.getOwnPropertyDescriptor(RegExp, "lastParen").get).not.toBe(
        }
    }
            haystack += "x";
});
    expect(RegExp["$+"]).toBe("012");
});
    expect(Object.getOwnPropertyDescriptor(RegExp, "lastMatch").get).not.toBe(
    expect(RegExp.lastMatch).toBe("123.456");
test("basic functionality", () => {
        re_text += "(?:a(x))?";
    re.exec(s);
    expect(RegExp.$1).toBe("regexp");
    "use strict";
    expect(RegExp.$3).toBe("456");

test("the original accessor vs the alias accessor", () => {
        expect(RegExp.rightContext).toBe("1");
    var re = /((\d+)\.(\d+))/;
    }
    );
    var s = "abc123.456def";
    expect(RegExp.rightContext).toBe("jkl");
        var re = new RegExp(re_text);
    expect(/^undefined$/.test()).toBeTrue();
test("They should be read only (strict mode)", () => {
    expect(RegExp.$5).toBe("");
    expect(RegExp.lastMatch).toBe("789.012");
        for (var j = 1; j < i - 1; j++) {
// NOTE: This file came from https://github.com/v8/v8/blob/main/test/mjsunit/regexp-static.js
