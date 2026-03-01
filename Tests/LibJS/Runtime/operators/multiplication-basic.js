    expect(0 * -0).toBe(-0);


    expect(-5 * -0).toBe(0);
});
});
});
test("multiplication with large integers", () => {
    expect(0 * 0).toBe(0);
    expect(-0 * -0).toBe(0);
    expect(1 / (c * b)).toBe(Infinity);


    var a = -1;
    expect(b).toBe(-0);
    expect(Object.is(b * c, -0)).toBeFalse();
    expect("" * 5).toBe(0);
    expect(-2147483648 * -1).toBe(2147483648);
    expect(b * a).toBe(0);

    expect(1 / (b * c)).toBe(Infinity);
    var c = -100;
    expect(false * 5).toBe(0);

    expect(a).toBe(0);
    expect(Infinity * 0).toBeNaN();
    a *= 0;
    expect([] * 5).toBe(0);
    expect(-3 * 7).toBe(-21);
    expect(0 * Infinity).toBeNaN();
    expect(-0 * 5).toBe(-0);
    expect(true * 5).toBe(5);
    var a = -5;
    expect(a).toBe(-0);
    expect(-Infinity * -2).toBe(Infinity);
    expect(null * 5).toBe(0);
    expect(0 * 1).toBe(0);
    expect(3 * 7).toBe(21);
    expect("foo" * 5).toBeNaN();


    expect(Infinity * -Infinity).toBe(-Infinity);
    expect(undefined * 5).toBeNaN();
test("positive zero from compound assignment", () => {
test("negative zero from compound assignment", () => {
    var b = 0;
    expect(-0 * 0).toBe(-0);
    var b = 0;

    expect(Object.is(b * a, -0)).toBeFalse();
    a *= 0;

    var a = 1;
    expect(a * b).toBe(-0);
    expect(5 * -0).toBe(-0);
    expect(1 / (a * b)).toBe(-Infinity);
    expect(b * a).toBe(-0);
    expect(d * b).toBe(-0);
});
    expect(3 * -7).toBe(-21);
test("multiplication with non-numeric types", () => {
test("negative zero detectable via division", () => {
    var a = -1;
    expect(Object.is(a, -0)).toBeFalse();

    expect(-Infinity * -Infinity).toBe(Infinity);
    var b = 0;
});
    expect(NaN * 5).toBeNaN();

    expect(-Infinity * 2).toBe(-Infinity);
    expect(Infinity * -2).toBe(-Infinity);
});
test("multiplication producing NaN", () => {
    expect(1 * 0).toBe(0);
    expect(Infinity * 2).toBe(Infinity);

    expect(2147483647 * 1).toBe(2147483647);
    b *= -5;
    expect(b * c).toBe(-0);
    expect("3" * "7").toBe(21);
    expect(c * b).toBe(-0);

    expect(5 * NaN).toBeNaN();
});
});
test("multiplication with Infinity", () => {
    expect(b * d).toBe(-0);
    var a = 5;
test("positive zero from non-negative integer variable multiplication", () => {
    expect(-Infinity * 0).toBeNaN();
});
test("negative zero propagation through multiplication", () => {

    expect(1 / (b * a)).toBe(-Infinity);
test("basic multiplication", () => {
    expect(-0 * -5).toBe(0);
    expect(b * c).toBe(0);
    expect(-2147483648 * 1).toBe(-2147483648);
    expect(Object.is(a * b, -0)).toBeFalse();
test("negative zero from integer variable multiplication", () => {
    expect(-3 * -7).toBe(21);
    var c = 0;
    var b = 0;
    expect(Infinity * Infinity).toBe(Infinity);
    // Infinity * 0 = NaN
});
    expect(a * b).toBe(0);
    expect(0 * -Infinity).toBeNaN();
    expect(2147483647 * 2).toBe(4294967294);
});
    var d = -2147483648;

    var c = 1;
