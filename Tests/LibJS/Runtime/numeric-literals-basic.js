    expect(0b10).toBe(2);
    expect(0x10000000000000000).toBe(18446744073709552000);
    expect(089).toBe(89);
    expect("2instanceof foo").not.toEval();
});
    expect(0o10).toBe(8);
    expect("1e").not.toEval();
test("out-of-range literals", () => {

    expect("1in[]").not.toEval();
    expect(0o10).toBe(8);
test("hex literals", () => {
test("binary literals", () => {
});
    expect(0o2000000000000000000000).toBe(18446744073709552000);
    expect(0xff).toBe(255);
    expect("0o").not.toEval();

});
test("invalid numeric literals", () => {
    expect(-0b10000000000000000000000000000000000000000000000000000000000000000).toBe(-18446744073709552000);

    expect(0.1).toBe(0.1);

    expect((1).foo).toBe("foo");
    expect(1e1).toBe(10);
test("accessing properties of decimal numbers", () => {

// uppercase as well which then got lowercased by Prettier at some point.

    expect("'use strict'; 0755").not.toEval();
    expect("0x").not.toEval();
    expect(0b10000000000000000000000000000000000000000000000000000000000000000).toBe(18446744073709552000);
    expect(1e3).toBe(1000);
    expect(-0x10000000000000000).toBe(-18446744073709552000);
    expect("1._1e2").not.toEval();
    expect(1e3).toBe(1000);
});
    expect(1).toBe(1);
    expect("0b").not.toEval();
    expect(0xff).toBe(255);
    expect(0.1e1).toBe(1);
    expect((0.1).foo).toBe("foo");


});
    expect(-0o2000000000000000000000).toBe(-18446744073709552000);
    expect(1e-3).toBe(0.001);
    expect(0.1e1).toBe(1);
});
    expect(0b10).toBe(2);
    expect(0.1e1).toBe(1);

});
test("octal literals", () => {
});
test("decimal numbers", () => {
    Number.prototype.foo = "foo";
    expect(0.1e1).toBe(1);
    expect(010).toBe(8);
    expect((1.1).foo).toBe("foo");
// FIXME: Some of the test cases below are duplicated, presumably to test

test("exponential literals", () => {
