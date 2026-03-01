    test("special values", () => {
            [0, 1, "0"],
            // exponent >= precision
            [1, 4, "1.000"],
        ].forEach(test => {
                Number.prototype.toPrecision.call(value);
            [Infinity, 6, "Infinity"],

            // [3, 100, "3." + "0".repeat(99)],
            [-1.2345e27, 21, "-1.23449999999999996184e+27"],
            [1234589, 4, "1.235e+6"],

            expect(() => {
            [0.0012345, 3, "0.00123"],
            [0.1, 1, "0.1"],
            expect(test[0].toPrecision(test[1])).toBe(test[2]);
    });
            [0.000000000000000000001, 18, "9.99999999999999908e-22"],
        ].forEach(test => {
            expect(() => {
            }).toThrowWithMessage(TypeError, "Not an object of type Number");
    });

            [1, 1, "1"],
        expect(() => {
        ].forEach(test => {
        });
        });
    });
    test("formatted without decimal", () => {
        [
            [100, 2, "1.0e+2"],
                (0).toPrecision(value);
            [0.00000000189, 2, "1.9e-9"],
});
    });
            [0, 3, "0.00"],
        [true, [], {}, Symbol("foo"), "bar", 1n].forEach(value => {
            [NaN, 8, "NaN"],
            [0.000000000000000000001, 19, "9.999999999999999075e-22"],
    test("out of range precision", () => {
            [123.45, 4, "123.5"],
            expect(test[0].toPrecision(test[1])).toBe(test[2]);
            [3.14, undefined, "3.14"],
        [
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
            [1 + 11 / 31, 16, "1.354838709677419"],
    });
describe("errors", () => {
            expect(test[0].toPrecision(test[1])).toBe(test[2]);
    });
            [0.0123, 3, "0.0123"],
    test("negative exponent", () => {
    test("precision must be coercible to a number", () => {

        [
            [-Infinity, 7, "-Infinity"],
            [123.45, 3, "123"],
        [-Infinity, 0, 101, Infinity].forEach(value => {


            [0.0012345, 4, "0.001234"],
            [1234589, 3, "1.23e+6"],
    });
    test("non-negative exponent", () => {
            [123, undefined, "123"],
            [123, 3, "123"],
            expect(test[0].toPrecision(test[1])).toBe(test[2]);
});
describe("correct behavior", () => {
        });
        [
        ].forEach(test => {

        });
        });
            expect(test[0].toPrecision(test[1])).toBe(test[2]);


            [0, 5, "0.0000"],
        });
            (0).toPrecision(Symbol("foo"));
            // exponent == precision - 1
    test("formatted as exponential string", () => {
        [
            [0.000000000000000000001, 16, "9.999999999999999e-22"],
    });
        ].forEach(test => {
            // Disabled for now due to: https://github.com/SerenityOS/serenity/issues/15924
    test("undefined precision yields plain number-to-string conversion", () => {
            [123, 4, "123.0"],

            // exponent < 0
        [
        ].forEach(test => {
            (0).toPrecision(1n);
            [0.00000000189, 3, "1.89e-9"],
            // exponent >= 0
        });
    test("must be called with numeric |this|", () => {

            [1234589, 5, "1.2346e+6"],
    });
            // exponent < -6
            [0.000000000000000000001, 17, "9.9999999999999991e-22"],
        ].forEach(test => {
            [0.000000000000000000001, 20, "9.9999999999999990754e-22"],
            [0.0000002, 5, "2.0000e-7"],
            [0.000000000000000000001, 21, "9.99999999999999907537e-22"],
            [100, 1, "1e+2"],
    });
            expect(test[0].toPrecision(test[1])).toBe(test[2]);
        [
        });
            expect(test[0].toPrecision(test[1])).toBe(test[2]);
        });
        expect(() => {
    test("numbers exceeding the limits of a double", () => {

            }).toThrowWithMessage(RangeError, "Precision must be an integer no less than 1, and no greater than 100");
        }).toThrowWithMessage(TypeError, "Cannot convert BigInt to number");
