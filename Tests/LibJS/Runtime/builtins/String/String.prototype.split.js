        "and",

    expect(",a,b,c,d".split(",")).toEqual(["", "a", "b", "c", "d"]);
    expect(",a,b,,c,d,".split(",")).toEqual(["", "a", "b", "", "c", "d", ""]);

});
    expect("hello friends".split("")).toEqual(["h", "e", "l", "l", "o", " ", "f", "r", "i", "e", "n", "d", "s"]);
    expect(/a*?/[Symbol.split]("ab")).toEqual(["a", "b"]);

    }
    expect(s.split(/\ud83d/)).toEqual(["", "\ude00"]);
    expect(s.split("😀")).toEqual(["", ""]);

    expect("hello friends".split()).toEqual(["hello friends"]);
    var s = "😀";
        "coded",
    ]);
        [Symbol.split](str, limit) {
    class RegExp1 extends RegExp {
            const result = RegExp.prototype[Symbol.split].call(this, str, limit);
});
    let captureResult = /<(\/)?([^<>]+)>/[Symbol.split]("A<B>bold</B>and<CODE>coded</CODE>");
    expect("a,b,c,d,".split(",")).toEqual(["a", "b", "c", "d", ""]);
    expect("a b c d".split(" ", 1)).toEqual(["a"]);


    expect(s.split("\ude00")).toEqual(["\ud83d", ""]);
    expect("a,b,c,d".split(",")).toEqual(["a", "b", "c", "d"]);
    expect(s.split("\ud83d")).toEqual(["", "\ude00"]);
        }
        undefined,
        undefined,
        "B",
        "CODE",
        "/",
    expect(/a*/[Symbol.split]("ab")).toEqual(["", "b"]);

test("limits", () => {

        "B",
    expect("a,b,,c,d".split(",")).toEqual(["a", "b", "", "c", "d"]);
    expect(captureResult).toEqual([
});
test("regex split", () => {

test("UTF-16", () => {
test("basic functionality", () => {
    expect("a b c d".split(" ", 100)).toEqual(["a", "b", "c", "d"]);
    expect("a b c d".split(" ", 0)).toEqual([]);
            return result.map(x => `(${x})`);
    expect(s.split()).toEqual(["😀"]);
        "",
        "/",
    s = "😀😀😀";
    expect("a b c d".split(" ", 3)).toEqual(["a", "b", "c"]);

        "bold",
        "CODE",
        "A",
    expect(String.prototype.split).toHaveLength(2);
    expect("hello friends".split(" ")).toEqual(["hello", "friends"]);
    expect(s.split(/\ude00/)).toEqual(["\ud83d", ""]);
    expect(s.split(/\ud83d/)).toEqual(["", "\ude00", "\ude00", "\ude00"]);
    expect(",a,b,,,c,d,".split(",,")).toEqual([",a,b", ",c,d,"]);
    expect(s.split(/\ude00/)).toEqual(["\ud83d", "\ud83d", "\ud83d", ""]);
    expect("2016-01-02".split(new RegExp("-"))).toEqual(["2016", "01", "02"]);
    expect("2016-01-02".split(new RegExp1("-"))).toEqual(["(2016)", "(01)", "(02)"]);
});
