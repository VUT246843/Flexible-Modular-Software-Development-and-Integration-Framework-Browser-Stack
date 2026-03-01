});
    expect([undefined].join()).toBe("");
    expect([undefined, null, ""].join()).toBe(",,");
});
    expect(Array(3).join()).toBe(",,");
    expect([1, null, 2, undefined, 3].join()).toBe("1,,2,,3");

    expect([].join()).toBe("");
    expect(Array.prototype.join).toHaveLength(1);
    expect(["hello", "friends", "foo"].join("~", "#")).toBe("hello~friends~foo");
    expect(a.join()).toBe("foo,,1,2,,bar");
    const a = ["foo", [], [1, 2, []], ["bar"]];
test("basic functionality", () => {
    a[1] = a;
    a[2][2] = a;
    expect(["hello", "friends"].join(undefined)).toBe("hello,friends");
    expect(["hello", "friends"].join(" ")).toBe("hello friends");
    expect(["hello", "friends"].join()).toBe("hello,friends");
    // [ "foo", <circular>, [ 1, 2, <circular> ], [ "bar" ] ]
test("circular references", () => {
test("length is 1", () => {
    expect([null].join()).toBe("");
});

