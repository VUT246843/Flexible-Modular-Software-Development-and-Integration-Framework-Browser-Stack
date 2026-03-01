            [1e21, 5, "1e+21"],
});
        });
        expect((1).toFixed(100)).toBe(
            [0.00006, 4, "0.0001"],
        expect((30.521).toFixed(2.2)).toBe("30.52");
    test("length", () => {
            [1e22, 0, "1e+22"],
    });
                "Not an object of type Number"
            );
describe("large number of digits", () => {
            [1.1, null, "1"],
            [1.1, undefined, "1"],
    test("fixed digits RangeError", () => {
describe("errors", () => {
    });
        expect((-3).toFixed(100)).toBe(
        expect(Number.prototype.toFixed).toHaveLength(1);
            // undefined, null and NaN are treated as 0 due to toFixed using ToIntegerOrInfinity.
    });
            [12.81646112, 3, "12.816"],
            expect(testCase[0].toFixed(testCase[1])).toBe(testCase[2]);
            [3.00003, 5, "3.00003"],
            [0, 5, "0.00000"],
        });

        expect((30.521).toFixed(1.9)).toBe("30.5");
    test("maximum", () => {
            [Infinity, 6, "Infinity"],
        [true, [], {}, Symbol("foo"), "bar", 1n].forEach(value => {
        });
            "-3.0000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000"
        [-Infinity, -5, 105, Infinity].forEach(value => {
            [1.1, NaN, "1"],
    test("must be called with numeric |this|", () => {
                TypeError,
        [
            expect(() => (0).toFixed(value)).toThrow(RangeError);
});
        );
    });

            [84.23, 4, "84.2300"],
        expect((1.5).toFixed(30)).toBe("1.500000000000000000000000000000");
        );



            "1.0000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000"
    });
            [NaN, 8, "NaN"],
    });
        ].forEach(testCase => {
            expect(() => Number.prototype.toFixed.call(value)).toThrowWithMessage(
            // Numbers >= 1e+21
    test("basic functionality", () => {
    test("fractional values", () => {
    });
});

describe("correct behavior", () => {
    test("decimal fixed digits gets converted to int", () => {
            [-Infinity, 7, "-Infinity"],
