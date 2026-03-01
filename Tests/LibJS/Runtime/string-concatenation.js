    expect("\ud834" + "\ud834").toBe("\ud834\ud834");
    expect({} + "a").toBeNaN();
    expect(Array(16).join([[][[]] + []][+[]][++[+[]][+[]]] - 1) + " Batman!").toBe(
    expect("\ud834" + "\udf06").toBe("𝌆");

    expect([] + "a").toBe("a");

    expect("" + "").toBe("");
    expect("\udf06" + "\udf06").toBe("\udf06\udf06");
    expect("\ud834" + "a\udf06").toBe("\ud834a\udf06");
    expect("a" + 1).toBe("a1");
});
test("adding strings", () => {
    expect(1 + "a").toBe("1a");
});
test("adding strings with non-strings", () => {
test("adding strings with dangling surrogates", () => {
    expect("\ud834a" + "\udf06").toBe("\ud834a\udf06");
});
    expect("a" + []).toBe("a");
    expect("ab" + "").toBe("ab");
    expect("\ud834" + "").toBe("\ud834");
    );
    expect("a" + NaN).toBe("aNaN");
    expect(NaN + "a").toBe("NaNa");
    expect("a" + {}).toBe("a[object Object]");
        "NaNNaNNaNNaNNaNNaNNaNNaNNaNNaNNaNNaNNaNNaNNaN Batman!"
    expect("" + "cd").toBe("cd");
    expect("" + "\udf06").toBe("\udf06");
    expect("ab" + "cd").toBe("abcd");
