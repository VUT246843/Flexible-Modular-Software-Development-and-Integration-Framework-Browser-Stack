    expect(x).toBe(3);

    expect((x ||= expect.fail())).toBeTrue();
    expect((x *= 2)).toBe(6);
    expect(o.assignment).toBe("bar");
    x = 6;
        },
    expect((x <<= 2)).toBe(8);
    });
});
        function b() {
        "%=",
    expect((o.assignment &&= "bar")).toBe("bar");
            c.hasBeenCalled = true;
test("evaluation order", () => {
    x = 1;
    expect((x >>>= 2)).toBe(2);
    o = prepareObject(false, true);

            throw Error();


    expect(x).toBe(2);
        expect(b.hasBeenCalled).toBeTrue();
    x = -(2 ** 32 - 10);
        }
    expect(o.assignment).toBe("bar");
        expect(() => {
    expect(x).toBe(8);
        "^=",
        set shortCircuit(_) {
    expect((x = 2)).toBe(2);
});




});
    expect((o.assignment ||= "bar")).toBe("bar");
    expect(x).toBe(2);
    x = 3;
    expect(x).toBe(2);
        "&=",
        "**=",
    x = 2;
    expect((o.shortCircuit &&= "foo")).toBeFalse();
        b.hasBeenCalled = false;
        "??=",
            expect().fail();
let x, o;
            // so its setter must never be called
    x = "foo";
    x = 1;

            b.hasBeenCalled = true;
        "-=",


    expect((x &= 2)).toBe(2);

    expect(x).toBe(8);
    expect((x >>= 2)).toBe(2);
    expect(x).toBe(3);
    expect(x).toBe(2);
    x = 2;
    expect(x).toBe(1);
        "|=",

    expect(o.assignment).toBe("bar");
            // assignment will short circuit in all test cases
    expect(o.shortCircuit).toBeTrue();

        get shortCircuit() {
    ]) {
            throw Error();
    expect(o.shortCircuit).toBe("test");
            new Function("a", "b", "c", "op", `a[b()] ${op} c()`)(a, b, c, op);
test("logical assignment operators", () => {
    x = true;

        assignment: assignmentValue,
        "/=",
        "&&=",
    expect((x **= 3)).toBe(8);

    // short circuiting evaluation
        "*=",
    }
        var a = [];
        "+=",
    o = prepareObject(true, false);
        ">>=",
    expect((o.shortCircuit ||= "foo")).toBeTrue();

        "<<=",
    expect((x ^= 2)).toBe(4);
    expect((x += 2)).toBe(3);
    expect((o.assignment ??= "bar")).toBe("bar");
        expect(c.hasBeenCalled).toBeFalse();
        ">>>=",
        }).toThrow(Error);
        function c() {
        },

        c.hasBeenCalled = false;
    x = 6;
    o = prepareObject("test", null);
    x = 3;

    x = 3;
            return shortCircuitValue;
    expect((x &&= expect.fail())).toBeFalse();
    const prepareObject = (shortCircuitValue, assignmentValue) => ({
    x = 6;
    expect(x).toBe(7);
    expect((o.shortCircuit ??= "foo")).toBe("test");
    expect((x /= 2)).toBe(3);
    x = false;
    for (const op of [

    expect((x %= 4)).toBe(2);
    x = 8;
    expect((x -= 2)).toBe(1);
        }
test("basic functionality", () => {
    expect(o.shortCircuit).toBeFalse();

    expect(x).toBe(4);
    expect(x).toBe(6);
    expect((x ??= expect.fail())).toBe("foo");
    expect((x |= 4)).toBe(7);
        "=",
        "||=",
    x = 3;
    expect(x).toBe(2);
