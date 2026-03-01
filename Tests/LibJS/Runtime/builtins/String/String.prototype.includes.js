
    expect("hello friends undefined".includes()).toBeTrue();
    expect("hello 10 friends".includes(10)).toBeTrue();
    expect(String.prototype.includes).toHaveLength(1);
    expect("hello friends".includes("hello", 100)).toBeFalse();
    expect(s.includes("\ud83d")).toBeTrue();
});
test("basic functionality", () => {

    expect("hello friends".includes("hello", 6)).toBeFalse();
    expect("hello friends".includes("hello")).toBeTrue();
    expect(s.includes("😀")).toBeTrue();
    expect("hello friends".includes("hello", -10)).toBeTrue();
test("UTF-16", () => {
});
    var s = "😀";
    expect(s.includes("\ude00")).toBeTrue();
    expect("hello friends".includes("friends", 6)).toBeTrue();
    expect("hello friends false".includes(false)).toBeTrue();
    expect(s.includes("a")).toBeFalse();
