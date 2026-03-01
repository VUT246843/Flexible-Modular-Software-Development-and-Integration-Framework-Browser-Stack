            [1.1e-32, "1.1e-32"],
            [NaN, 8, "NaN"],
        ].forEach(test => {
            [345, 1, "3.5e+2"],
            (0).toExponential(1n);
        });
    });
            [0, 0, "0e+0"],


            [0.13, "1.3e-1"],
});
            // [3, 100, "3." + "0".repeat(100) + "e+0"],

        });
        expect(() => {
        });
    });
            expect(test[0].toExponential()).toBe(test[1]);
            [0, 3, "0.000e+0"],
            expect(test[0].toExponential(test[1])).toBe(test[2]);
            [345, "3.45e+2"],
        });
            }).toThrowWithMessage(
        ].forEach(test => {
        [
                RangeError,
        }).toThrowWithMessage(TypeError, "Cannot convert BigInt to number");
            [0.006789, 3, "6.789e-3"],
            }).toThrowWithMessage(TypeError, "Not an object of type Number");
    test("undefined precision", () => {
            [6789, "6.789e+3"],
        [
            );
        ].forEach(test => {
            [0.12, 0, "1e-1"],
            [0.9999, 0, "1e+0"],
    });
            expect(() => {
        [true, [], {}, Symbol("foo"), "bar", 1n].forEach(value => {
    });
            [6789, 3, "6.789e+3"],
    test("fraction digits must be coercible to a number", () => {
    test("special values", () => {
            expect(test[0].toExponential(test[1])).toBe(test[2]);
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
            (0).toExponential(Symbol("foo"));
            expect(test[0].toExponential(test[1])).toBe(test[2]);
            [123.456, 17, "1.23456000000000003e+2"],

        });
                (0).toExponential(value);
            [-Infinity, 7, "-Infinity"],
            [0.0001, 17, "1.00000000000000005e-4"],

        });
                Number.prototype.toExponential.call(value);
    test("out of range fraction digits", () => {
        [
        });
            [13, "1.3e+1"],
    });
            expect(() => {
    test("positive exponent", () => {

            [12, 0, "1e+1"],
        [
        ].forEach(test => {
    });
    });
            // Disabled for now due to: https://github.com/SerenityOS/serenity/issues/15924
            [123.456, "1.23456e+2"],
    test("negative exponent", () => {
describe("correct behavior", () => {
            [5, 1, "5.0e+0"],
    });
            expect(test[0].toExponential(test[1])).toBe(test[2]);
    });
            [0.0345, "3.45e-2"],

        ].forEach(test => {
        [
describe("errors", () => {
            expect(test[0].toExponential(test[1])).toBe(test[2]);
            [1, 0, "1e+0"],
        [-Infinity, -1, 101, Infinity].forEach(value => {

            [100, "1e+2"],
            [0.9999, 17, "9.99900000000000011e-1"],
        expect(() => {

            [0, 1, "0.0e+0"],
            [0.006789, "6.789e-3"],

        ].forEach(test => {
    test("must be called with numeric |this|", () => {
});
        [
                "Fraction Digits must be an integer no less than 0, and no greater than 100"
    test("zero exponent", () => {
            [0.0345, 1, "3.5e-2"],
    test("numbers exceeding the limits of a double", () => {
            [Infinity, 6, "Infinity"],
        });
            [123.456, "1.23456e+2"],
            [9, 3, "9.000e+0"],
