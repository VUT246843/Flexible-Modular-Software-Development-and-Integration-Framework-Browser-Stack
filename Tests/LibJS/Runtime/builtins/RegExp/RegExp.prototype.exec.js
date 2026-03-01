    expect(res.groups).toBe(undefined);

    expect(result1.groups.third).toBe(undefined);

test("capture group with two '?' qualifiers", () => {
    expect(result[2]).toBe("");
test("named capture group with two '?' qualifiers", () => {

});
    expect(res.length).toBe(1);
    expect(Object.keys(result1.groups)).toEqual(["y", "x"]);
test("optionally seen capture group", () => {
});
    let re = /foo/g;

});
    expect(result[0]).toBe("1");
    let res = reg.exec(string);

    let result2 = /\k<a>(?<a>b)\w\k<a>/.exec("bab");
    let result4 = /(?<a>a)(?<b>b)\k<a>/.exec("aba");
    }).toThrow();
    expect(res[0]).toBe(
});
// #6409
    expect(result1[0]).toBe("bab");

    let re = /(\3)(\1)(a)/;
// Multiline test
    expect(res.groups.os).toBe("ooooo");

// Backreference to a group not yet parsed: #6039
    expect(result3.groups.third).toBe("c");

    expect(result.length).toBe(1);
(?:[a-fA-F\d]{1,4}:){6}(?:(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)(?:\.(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)){3}|:[a-fA-F\d]{1,4}|:)|                         // 1:2:3:4:5:6::    1:2:3:4:5:6::8   1:2:3:4:5:6::8  1:2:3:4:5:6::1.2.3.4
});

    expect(res.index).toBe(0);
    expect(res[2]).toBeUndefined();
    expect(result2.groups.y).toBe("b");
test("forward references to named groups", () => {
test("empty character class semantics", () => {

});
    const regex = /\p{Emoji_Presentation}/u;
(
    expect(res.length).toBe(2);

    expect(result5).not.toBe(null);

    // Reference before group definition
    expect(res[1]).toBe("mozilla");
    expect(match.codePointAt(0)).toBe(0x1f600);
(?:[a-fA-F\d]{1,4}:){3}(?:(:[a-fA-F\d]{1,4}){0,2}:(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)(?:\.(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)){3}|(:[a-fA-F\d]{1,4}){1,4}|:)| // 1:2:3::          1:2:3::5:6:7:8   1:2:3::8        1:2:3::5:6:7:1.2.3.4
(?:[a-fA-F\d]{1,4}:){3}(?:(:[a-fA-F\d]{1,4}){0,2}:(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)(?:\.(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)){3}|(:[a-fA-F\d]{1,4}){1,4}|:)| // 1:2:3::          1:2:3::5:6:7:8   1:2:3::8        1:2:3::5:6:7:1.2.3.4
    expect(res[0]).toBe("bar");
test("multiline match", () => {
    let res = reg.exec(string);
    let res = re.exec("fooooo");

    let match = result[0];
    expect(res.length).toBe(3);
    expect(result.index).toBe(0);
    expect(res[2]).toBe(undefined);
    expect(result.length).toBe(4);
    expect(result2.groups.first).toBe(undefined);
    expect(res.length).toBe(1);
(
    expect(res.index).toBe(46);
    expect(res.length).toBe(1);
    expect(Object.keys(result2.groups)).toEqual(["third", "first", "second"]);
    expect(res[0]).toBe("");
`;
    expect(result3.groups.first).toBe(undefined);

    let re = /foo/;
    expect(result.indices.groups.fst).toEqual([0, 1]);
});
test("named groups source order", () => {

});
    expect(res[1]).toBe("foo");
    expect(res.length).toBe(1);
// #6208
    expect(res[0]).toBe("fooooo");
test("not matching", () => {

    const r = /foo/;

    let re = /foo/;
    let rmozilla = /(mozilla)(?:.*? rv:([\w.]+))?/;
(?:[a-fA-F\d]{1,4}:){2}(?:(:[a-fA-F\d]{1,4}){0,3}:(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)(?:\.(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)){3}|(:[a-fA-F\d]{1,4}){1,5}|:)| // 1:2::            1:2::4:5:6:7:8   1:2::8          1:2::4:5:6:7:1.2.3.4
    expect(res.length).toBe(3);
    expect(res.length).toBe(2);
    let ua = "mozilla/4.0 (serenityos; x86) libweb+libjs (not khtml, nor gecko) libweb";
    let res = re.exec("foo");
// #6042
});
test("basic index", () => {
    expect(result4.groups.b).toBe("b");
    expect(result1).not.toBe(null);
    // Backward reference
    expect(Object.keys(result1.groups)).toEqual(["third", "first", "second"]);
(?:[a-fA-F\d]{1,4}:){6}(?:(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)(?:\.(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)){3}|:[a-fA-F\d]{1,4}|:)|                         // 1:2:3:4:5:6::    1:2:3:4:5:6::8   1:2:3:4:5:6::8  1:2:3:4:5:6::1.2.3.4
    expect(res[1]).toBeUndefined();
});
    let reg = /\s*\/\/.*$/gm;
    expect(result3.groups.b).toBe("b");

`;
// #6108
    let result2 = re.exec("bb");
    expect(res.groups).toBe(undefined);
    expect(result2).not.toBe(null);
    res = re.exec("foo");
});

    let string = `
    // Mixed forward/backward with alternation
test("named groups with hasIndices flag", () => {
test("invalid named group references", () => {

    expect(res[0]).toBe("mozilla");
    expect(result.index).toBe(1);
    // causing subsequent code point lookups on that string to be incorrect.
    expect(Object.getOwnPropertyNames(result.groups)).toEqual(["fst", "snd"]);


    let re = /foo/;
test("string coercion", () => {

    expect(res.length).toBe(1);
    expect(result3[1]).toBe("b");
    expect(res.index).toBe(0);
    expect(result5.groups.b).toBe("b");
    let re = /f(o.*)/;
(?:[a-fA-F\d]{1,4}:){4}(?:(:[a-fA-F\d]{1,4}){0,1}:(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)(?:\.(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)){3}|(:[a-fA-F\d]{1,4}){1,3}|:)| // 1:2:3:4::        1:2:3:4::6:7:8   1:2:3:4::8      1:2:3:4::6:7:1.2.3.4
// #6256
test("basic named captures", () => {
    let result = re.exec("cat");
});
    expect(res[0]).toBe("foo");
    let res = /(?<foo>)??/.exec("");
    let res = re.exec("fooooo");
    res = reg.exec(string);
    expect(res.index).toBe(0);
    let result = /1/.exec(1);
// #6131
    expect(res.index).toBe(3);
    expect(res[1]).toBeUndefined();
    expect(res[1]).toBe(undefined);

    expect(result2.groups.a).toBe("b");
    expect(result2[1]).toBe("b");
    let result = regex.exec("😀");
});
    let res = /[]/.exec("");
    expect(Object.keys(result2.groups)).toEqual(["y", "x"]);
(?:[a-fA-F\d]{1,4}:){2}(?:(:[a-fA-F\d]{1,4}){0,3}:(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)(?:\.(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)){3}|(:[a-fA-F\d]{1,4}){1,5}|:)| // 1:2::            1:2::4:5:6:7:8   1:2::8          1:2::4:5:6:7:1.2.3.4
    let re = /(?<fst>.)|(?<snd>.)/u;

    expect(res[0]).toBe("foo");
    match = result[0];

});

    expect(result.groups.fst).toBe("a");
    expect(result[0]).toBe("a");
    expect(res.groups).not.toBe(undefined);
    let res = re.exec("{{lit-746579221856449}}");
    expect(res.groups).toBe(undefined);
)(%[0-9a-zA-Z]{1,})?                                           // %eth0            %1
    expect(result1.groups.x).toBe("a");
    expect(result3[0]).toBe("bab");
    let res = re.exec("abcfoo");
    expect(result4).not.toBe(null);
    // Should not match zero-length strings.
    expect(result1.groups.second).toBe(undefined);
test("named groups all present in groups object", () => {
    let result5 = /(?<a>a)(?<b>b)\k<a>|(?<c>c)/.exec("aba");
    expect(res.groups.foo).toBeUndefined();
    let result3 = re.exec("c");
    // Test that indices.groups also contains all named groups in source order
    let result = re.exec("abcd");


});
    let res = /a[a-z]{2,4}?/.exec("abcdefghi");
    let result1 = re.exec("a");
    expect(res[0]).toBe("foo");
test("brace quantifier with invalid contents", () => {
    expect(res[0]).toBe("foo");
    // Test that all named groups appear in groups object, even unmatched ones


    expect(result1.groups.a).toBe("b");
(?::((?::[a-fA-F\d]{1,4}){0,5}:(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)(?:\.(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)){3}|(?::[a-fA-F\d]{1,4}){1,7}|:))           // ::2:3:4:5:6:7:8  ::2:3:4:5:6:7:8  ::8             ::1.2.3.4
    re = /(foo)(bar)?/;
test("cached UTF-16 code point length", () => {
    expect(res[0]).toBe("");
    let string = `
    let result1 = re.exec("aa");
    let res = re.exec("abcfoo");
    let result2 = re.exec("b");

    let res = re.exec("bar");
    // Inverse form, should match anything.
    expect(res.length).toBe(1);

    expect(Object.keys(result3.groups)).toEqual(["third", "first", "second"]);

    expect(res.index).toBe(3);
    expect(res.length).toBe(3);
    expect(result2[0]).toBe("bab");
    // Self-reference inside group
    // This exercises a regression where we incorrectly cached the code point length of the `match` string,
    // Test that named groups appear in source order, not match order
    expect(result1[1]).toBe("b");

    expect(result2.groups.x).toBe("b");
    expect(r[Symbol.replace]()).toBe("undefined");
});
    expect(result2.groups.third).toBe(undefined);
test("multiline stateful match", () => {
    r.exec = () => ({});
(?:[a-fA-F\d]{1,4}:){1}(?:(:[a-fA-F\d]{1,4}){0,4}:(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)(?:\.(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)){3}|(:[a-fA-F\d]{1,4}){1,6}|:)| // 1::              1::3:4:5:6:7:8   1::8            1::3:4:5:6:7:1.2.3.4
test("non-greedy brace quantifier", () => {
    expect(res[2]).toBe("bar");
});
    let re = /{{lit-746579221856449}}|<!--{{lit-746579221856449}}-->/;
    expect(result5.groups.a).toBe("a");
});
    expect(res).toBe(null);
    expect(res.length).toBe(1);

(?:[a-fA-F\d]{1,4}:){7}(?:[a-fA-F\d]{1,4}|:)|                                // 1:2:3:4:5:6:7::  1:2:3:4:5:6:7:8
(?:[a-fA-F\d]{1,4}:){4}(?:(:[a-fA-F\d]{1,4}){0,1}:(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)(?:\.(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)){3}|(:[a-fA-F\d]{1,4}){1,3}|:)| // 1:2:3:4::        1:2:3:4::6:7:8   1:2:3:4::8      1:2:3:4::6:7:1.2.3.4

    expect(res.groups).toBe(undefined);
    expect(res[0]).toBe("abc");
    expect(res.length).toBe(2);
});
        "                         // 1:2:3:4:5:6::    1:2:3:4:5:6::8   1:2:3:4:5:6::8  1:2:3:4:5:6::1.2.3.4"
    expect(result2.groups.second).toBe("b");

    expect(res.index).toBe(0);
    let re = /(?<third>c)|(?<first>a)|(?<second>b)/;
});
    res = /[^]/.exec("x");
    expect(result.groups.snd).toBe(undefined);
    );
    expect(res).toBe(null);
    re = /(foo)?(bar)/;

    re.lastIndex = 2;
    expect(res[0]).toBe("                                // 1:2:3:4:5:6:7::  1:2:3:4:5:6:7:8");
    let re = /f(?<os>o.*)/;
    expect(res.length).toBe(1);
    expect(result[1]).toBe("");
    expect(res[0]).toBe("x");

test("basic functionality", () => {
    let res = /()??/.exec("");
});
    expect(res[0]).toBe("                                // 1:2:3:4:5:6:7::  1:2:3:4:5:6:7:8");
    expect(result3.groups.second).toBe(undefined);
(?::((?::[a-fA-F\d]{1,4}){0,5}:(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)(?:\.(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)){3}|(?::[a-fA-F\d]{1,4}){1,7}|:))           // ::2:3:4:5:6:7:8  ::2:3:4:5:6:7:8  ::8             ::1.2.3.4
    expect(res.index).toBe(46);

    let result1 = /(?<a>\k<a>\w)../.exec("bab");
    expect(res[0]).toBe("fooooo");
test("basic unnamed captures", () => {
});
    let re = /(?<y>a)(?<x>a)|(?<x>b)(?<y>b)/;

(?:[a-fA-F\d]{1,4}:){5}(?::(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)(?:\.(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)){3}|(:[a-fA-F\d]{1,4}){1,2}|:)|                 // 1:2:3:4:5::      1:2:3:4:5::7:8   1:2:3:4:5::8    1:2:3:4:5::7:1.2.3.4
        new RegExp("(?<a>x)\\k<nonexistent>");

test("Future group backreference, #6039", () => {
    expect(() => {
    let result3 = /(?<b>b)\k<a>(?<a>a)\k<b>/.exec("bab");
test("basic index with global and initial offset", () => {
(?:[a-fA-F\d]{1,4}:){1}(?:(:[a-fA-F\d]{1,4}){0,4}:(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)(?:\.(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)){3}|(:[a-fA-F\d]{1,4}){1,6}|:)| // 1::              1::3:4:5:6:7:8   1::8            1::3:4:5:6:7:1.2.3.4

    expect(result4.groups.a).toBe("a");
    expect(result1.groups.y).toBe("a");
    expect(res[1]).toBe("ooooo");
    expect(res.index).toBe(231);
    // Test multiple groups in different order
});
    expect(result3[2]).toBe("a");
    expect(re.exec.length).toBe(1);
    expect(result3).not.toBe(null);



    expect(Object.getOwnPropertyNames(result.indices.groups)).toEqual(["fst", "snd"]);



    expect(result3.groups.a).toBe("a");
    res = re.exec("bar");


    expect(result5.groups.c).toBe(undefined);
test("undefined match result", () => {
    expect(res.length).toBe(1);
    expect(result1.groups.first).toBe("a");
    expect(res[0]).toBe("{{lit-746579221856449}}");
(?:[a-fA-F\d]{1,4}:){5}(?::(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)(?:\.(?:25[0-5]|2[0-4]\d|1\d\d|[1-9]\d|\d)){3}|(:[a-fA-F\d]{1,4}){1,2}|:)|                 // 1:2:3:4:5::      1:2:3:4:5::7:8   1:2:3:4:5::8    1:2:3:4:5::7:1.2.3.4
    expect(res.index).toBe(0);
    expect(result[3]).toBe("a");


    expect(result4[0]).toBe("aba");
    expect(res.length).toBe(2);
    let reg = /\s*\/\/.*$/gm;
test("complex named groups ordering", () => {

    let re = /(?<fst>.)|(?<snd>.)/du;
    let result = re.exec("abcd");
    expect(result.indices.groups.snd).toBe(undefined);
});
    expect(res[1]).toBe("ooooo");

    result = regex.exec(match);
)(%[0-9a-zA-Z]{1,})?                                           // %eth0            %1
(?:[a-fA-F\d]{1,4}:){7}(?:[a-fA-F\d]{1,4}|:)|                                // 1:2:3:4:5:6:7::  1:2:3:4:5:6:7:8
    let res = rmozilla.exec(ua);
