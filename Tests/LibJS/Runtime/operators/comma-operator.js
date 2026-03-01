});
    expect(((a = b = 3), (c = 4))).toBe(4);
    expect((x = ((y = 5), (z = 6)))).toBe(6);
    let foo = 0;
    expect(c).toBe(4);
    expect((1, 2, 3)).toBe(3);
test("with assignment operator", () => {
test("with post-increment operator", () => {
    var x, y, z;
});
    expect(x).toBe(6);
    expect(foo).toBe(1);
test("inside parenthesis", () => {
    expect(a).toBe(3);
    foo = (foo++, foo);

    var a, b, c;


    expect((1, 2 + 3, 4)).toBe(4);
    expect(z).toBe(6);
    expect(b).toBe(3);
});
    expect(y).toBe(5);
