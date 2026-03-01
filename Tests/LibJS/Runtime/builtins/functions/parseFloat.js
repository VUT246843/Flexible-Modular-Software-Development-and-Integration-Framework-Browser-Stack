        ["1.23e42351245", Infinity],
});
    expect(isZeroNegative(parseFloat("-0"))).toBeTrue();
    [
        ["1.23p5", 1.23],
        expect(parseFloat(`   \r -${test[0]} \f \n\n  foo   `)).toBe(-test[1]);
        expect(parseFloat(`-${test[0]}`)).toBe(-test[1]);

        [0.0123e2, 1.23],
test("parsing strings", () => {
        expect(parseFloat(-test[0])).toBe(-test[1]);
    expect(isZeroNegative(parseFloat(+0))).toBeFalse();
    expect(isZeroNegative(parseFloat("0"))).toBeFalse();
// since -0 === 0 evaluates to true.
    );
    return isZero && isNegative;
            expect(parseFloat(value)).toBeNaN();
    expect(isZeroNegative(parseFloat(-0))).toBeFalse();
});

test("parsing zero", () => {
        expect(parseFloat(test[0])).toBe(test[1]);
        ["1.23e4", 12300],
// This is necessary because we can't simply check if 0 is negative using equality,
        expect(parseFloat(`+${test[0]}`)).toBe(test[1]);
        [Infinity, Infinity],
        ["0", 0],
        expect(parseFloat(test[0])).toBe(test[1]);
        ["1", 1],
// test262 checks for negative zero in a similar way here:
});
        ["0.0123E+2", 1.23],
        ["1.23", 1.23],
    const isNegative = 1 / x === Number.NEGATIVE_INFINITY;
}

function isZeroNegative(x) {
    expect(parseFloat()).toBeNaN();
        [1.23, 1.23],
        expect(parseFloat({ toString: () => test[0] })).toBe(test[1]);

    ].forEach(test => {
// https://github.com/tc39/test262/blob/main/test/built-ins/parseFloat/S15.1.2.3_A1_T2.js
        expect(parseFloat(`   \n  \t ${test[0]} \v  foo   `)).toBe(test[1]);
    [
    ["", [], [], true, false, null, undefined, NaN, "foo123", "foo+123", "fooInfinity", "foo+Infinity"].forEach(
        [0.23, 0.23],
test("parsing numbers", () => {
        expect(parseFloat(`+${test[0]}foo`)).toBe(test[1]);
    const isZero = x === 0;
        ["0x1.23p5", 0],
test("parsing NaN", () => {
        [1, 1],
    expect(parseFloat("", 123, Infinity)).toBeNaN();

        }
    ].forEach(test => {
        expect(parseFloat(`-${test[0]}foo`)).toBe(-test[1]);
    expect(isZeroNegative(parseFloat("+0"))).toBeFalse();
    });
        expect(parseFloat(`${test[0]}foo`)).toBe(test[1]);
    });
    expect(isZeroNegative(parseFloat(0))).toBeFalse();
        expect(parseFloat(+test[0])).toBe(test[1]);

        ["Infinity", Infinity],

        value => {
});
        [".23", 0.23],
        [1.23e4, 12300],
