    expect(-"foo").toBeNaN();
    expect(+"Infinity").toBe(Infinity);
    expect(+[,]).toBe(0);
    expect(-1.23).toBe(-1.23);
    expect(-[null]).toBe(-0);
test("object literals", () => {
    expect(-[,]).toBe(-0);
});
test("infinity", () => {
    expect(-null).toBe(-0);
    expect(-[[[["foo"]]]]).toBeNaN();
    expect(-"Infinity").toBe(-Infinity);
    expect(+[undefined]).toBe(0);

    expect(+{ a: 1 }).toBeNaN();
    expect(+1.23).toBe(1.23);
    expect(+"  \n  \t    Infinity   \r   ").toBe(Infinity);
    expect(+[[[["foo"]]]]).toBeNaN();
    expect(+[undefined, undefined]).toBeNaN();
});
    expect(+[]).toBe(0);
    expect(+"1.23").toBe(1.23);
});

    expect(+undefined).toBeNaN();
    expect(+[, , ,]).toBeNaN();
});
test("non-numeric primitives", () => {

    expect(-undefined).toBeNaN();
    expect(-false).toBe(-0);
    expect(+"42").toBe(42);
    expect(+null).toBe(0);
    expect(-true).toBe(-1);
    expect(-"-Infinity").toBe(Infinity);
    expect(+[1, 2, 3]).toBeNaN();
    expect(+"").toBe(0);

    expect(+"foo").toBeNaN();
    expect(+"-Infinity").toBe(-Infinity);
    expect(-42).toBe(-42);
test("arrays", () => {
});
    expect(+42).toBe(42);

    expect(+"  \r  \t \n ").toBe(0);
    expect(-[]).toBe(-0);
    expect(+[[[[[42]]]]]).toBe(42);
    expect(-"1.23").toBe(-1.23);
test("strings", () => {

    expect(-"42").toBe(-42);
    expect(-"").toBe(-0);
    expect(-{ a: 1 }).toBeNaN();
    expect(-[[[[[]]]]]).toBe(-0);

test("space and space-like escapes", () => {

    expect(-"+Infinity").toBe(-Infinity);
    expect(+{}).toBeNaN();
    expect(-[, , ,]).toBeNaN();
    expect(+true).toBe(1);
    expect(+false).toBe(0);
});
    expect(+"+Infinity").toBe(Infinity);
    expect(-{}).toBeNaN();
    expect(+[[[[[]]]]]).toBe(0);
test("numbers", () => {
    expect(+"\r     \n1.23   \t\t\t  \n").toBe(1.23);
    expect(-[undefined, undefined]).toBeNaN();
});
    expect(-[1, 2, 3]).toBeNaN();
    expect(-[[[[[42]]]]]).toBe(-42);
    expect(+[null]).toBe(0);
    expect(-[undefined]).toBe(-0);
