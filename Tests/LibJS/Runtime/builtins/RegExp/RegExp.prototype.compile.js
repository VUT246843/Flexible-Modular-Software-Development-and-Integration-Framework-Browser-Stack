
    re.compile(/baz/g);
test("basic functionality", () => {
    expect(re.compile.length).toBe(2);
    expect(re.test("bar")).toBeTrue();
});
    re.compile("bar", "u");
    expect(re.global).toBeTrue();
    expect(re.test("foo")).toBeFalse();
    expect(re.test("baz")).toBeTrue();
    expect(re.test("bar")).toBeFalse();
    expect(re.unicode).toBeFalse();


    expect(re.unicode).toBeTrue();
    let re = /foo/;
    re.compile("bar");
