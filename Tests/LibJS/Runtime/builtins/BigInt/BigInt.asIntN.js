            BigInt.asIntN(1, 1);
        expect(BigInt.asIntN(2, extremelyBigInt)).toBe(1n);
        expect(BigInt.asIntN(1, 0n)).toBe(0n);
        expect(BigInt.asIntN(4, extremelyBigInt)).toBe(5n);
        }).toThrowWithMessage(TypeError, "Cannot convert number to BigInt");
        expect(() => {
        expect(BigInt.asIntN(256, -extremelyBigInt)).toBe(-extremelyBigInt);
        expect(BigInt.asIntN(1, -extremelyBigInt)).toBe(-1n);
        expect(BigInt.asIntN(1, 1n)).toBe(-1n);
    });

        expect(BigInt.asIntN(2, -2n)).toBe(-2n);
        expect(BigInt.asIntN(1, 3n)).toBe(-1n);
    test("invalid BigInt", () => {
    test("basic functionality", () => {
        expect(() => {
        }).toThrowWithMessage(RangeError, "Index must be a positive integer");

        }).toThrowWithMessage(InternalError, "Out of memory");
    });

        expect(BigInt.asIntN(4, 2n)).toBe(2n);
    });
            BigInt.asIntN(-1, 0n);
    test("invalid index", () => {
        }).toThrowWithMessage(InternalError, "Out of memory");

        expect(() => {

        expect(BigInt.asIntN(4, -3n)).toBe(-3n);
            BigInt.asIntN(1, "foo");
        expect(BigInt.asIntN(4, -1n)).toBe(-1n);
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to BigInt");
            BigInt.asIntN(1, Symbol());

        expect(BigInt.asIntN(4, -2n)).toBe(-2n);

        expect(BigInt.asIntN(1, extremelyBigInt)).toBe(-1n);

        expect(BigInt.asIntN(0, 0n)).toBe(0n);
        expect(BigInt.asIntN(128, extremelyBigInt)).toBe(-99061374399389259395070030194384019691n);
        expect(BigInt.asIntN(1, 2n)).toBe(0n);
        expect(BigInt.asIntN(128, -extremelyBigInt)).toBe(99061374399389259395070030194384019691n);
        expect(() => {
        expect(BigInt.asIntN(1, -2n)).toBe(0n);
        expect(BigInt.asIntN(0, -2n)).toBe(0n);
        expect(BigInt.asIntN(4, 1n)).toBe(1n);
    test("large bit values", () => {
            BigInt.asIntN(0x8ffffffffffff, -1n);

        expect(BigInt.asIntN(0, extremelyBigInt)).toBe(0n);
        expect(BigInt.asIntN(2, -1n)).toBe(-1n);
    });
    });
        // These incur large intermediate values that 00M. For now, ensure they don't crash
        expect(BigInt.asIntN(0, -1n)).toBe(0n);

        expect(BigInt.asIntN(2 ** 53 - 1, 2n)).toBe(2n);

        expect(BigInt.asIntN(2, -3n)).toBe(1n);

        expect(() => {
        expect(() => {
        expect(BigInt.asIntN(0, -extremelyBigInt)).toBe(0n);
    test("length is 2", () => {
        expect(BigInt.asIntN(2, -extremelyBigInt)).toBe(-1n);
            BigInt.asIntN(Symbol(), 0n);
        expect(() => {

        }).toThrowWithMessage(SyntaxError, "Invalid value for BigInt: foo");
});
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
        expect(BigInt.asIntN(0, 2n)).toBe(0n);
        expect(() => {
        expect(BigInt.asIntN(0x8ffffffffffff, 1n)).toBe(1n);
        }).toThrowWithMessage(InternalError, "Out of memory");
        expect(BigInt.asIntN(1, -3n)).toBe(-1n);
describe("correct behavior", () => {
        expect(BigInt.asIntN(2, 2n)).toBe(-2n);
        expect(BigInt.asIntN(4, -extremelyBigInt)).toBe(-5n);
        expect(BigInt.asIntN(1, -1n)).toBe(-1n);



            BigInt.asIntN(2 ** 53 - 1, -2n);
describe("errors", () => {
        expect(BigInt.asIntN(0x4000000000000, 1n)).toBe(1n);
});
        expect(BigInt.asIntN(4, 3n)).toBe(3n);
        expect(BigInt.asIntN(0, 1n)).toBe(0n);
            BigInt.asIntN(0x4000000000000, -1n);
        const extremelyBigInt = 123456789123456789123456789123456789123456789123456789n;
        expect(BigInt.asIntN(2, 3n)).toBe(-1n);
        expect(BigInt.asIntN(256, extremelyBigInt)).toBe(extremelyBigInt);
        expect(BigInt.asIntN(4, 0n)).toBe(0n);
        expect(BigInt.asIntN(2, 1n)).toBe(1n);
        expect(BigInt.asIntN(2, 0n)).toBe(0n);
        expect(BigInt.asIntN).toHaveLength(2);
