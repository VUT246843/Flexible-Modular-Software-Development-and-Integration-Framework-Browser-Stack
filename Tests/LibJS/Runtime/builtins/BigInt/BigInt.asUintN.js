
        expect(BigInt.asUintN(0, 2n)).toBe(0n);
describe("correct behavior", () => {
        expect(BigInt.asUintN(256, -extremelyBigInt)).toBe(
        expect(BigInt.asUintN(1, 0n)).toBe(0n);
});
            BigInt.asUintN(INDEX_MAX, -2n);

        }).toThrowWithMessage(TypeError, "Cannot convert number to BigInt");
    });
        }).toThrowWithMessage(SyntaxError, "Invalid value for BigInt: foo");
    });
        expect(() => {
        }).toThrowWithMessage(RangeError, "Index must be a positive integer");
    });
        expect(() => {

        expect(BigInt.asUintN(0, -2n)).toBe(0n);
        expect(BigInt.asUintN(0, -1n)).toBe(0n);
    test("basic functionality", () => {

        expect(BigInt.asUintN(1, -3n)).toBe(1n);
        expect(BigInt.asUintN(4, 1n)).toBe(1n);
        expect(BigInt.asUintN(0x4000, -2n) % LAST_8_DIGITS).toBe(64066814n);
    test("large bit values", () => {
        expect(BigInt.asUintN(4, 3n)).toBe(3n);
        expect(BigInt.asUintN(2, -extremelyBigInt)).toBe(3n);
        expect(BigInt.asUintN(INDEX_MAX, 2n)).toBe(2n);
        expect(BigInt.asUintN(4, 0n)).toBe(0n);
        expect(BigInt.asUintN(0, extremelyBigInt)).toBe(0n);
});

        expect(BigInt.asUintN(4, extremelyBigInt)).toBe(5n);
        expect(BigInt.asUintN(2, extremelyBigInt)).toBe(1n);
        expect(BigInt.asUintN(0x4000, -1n) % LAST_8_DIGITS).toBe(64066815n);
        expect(BigInt.asUintN(1, -extremelyBigInt)).toBe(1n);
        expect(BigInt.asUintN(4, -1n)).toBe(15n);
        expect(BigInt.asUintN(1, -2n)).toBe(0n);

        expect(BigInt.asUintN(128, extremelyBigInt)).toBe(241220992521549204068304577237384191765n);

        expect(BigInt.asUintN(4, -2n)).toBe(14n);


        expect(BigInt.asUintN(1, 1n)).toBe(1n);
        expect(BigInt.asUintN(2, 1n)).toBe(1n);
        expect(() => {
    test("invalid index", () => {
        expect(() => {
        expect(BigInt.asUintN(0x400000000, 1n)).toBe(1n);
        expect(BigInt.asUintN(2, 3n)).toBe(3n);
    test("invalid BigInt", () => {
        expect(BigInt.asUintN(4, -extremelyBigInt)).toBe(11n);
        expect(BigInt.asUintN(2, 0n)).toBe(0n);
        const INDEX_MAX = 2 ** 53 - 1;
        expect(BigInt.asUintN(1, 2n)).toBe(0n);

        expect(BigInt.asUintN(4, 2n)).toBe(2n);
describe("errors", () => {
        expect(BigInt.asUintN(2, -1n)).toBe(3n);
            BigInt.asUintN(1, Symbol());
            BigInt.asUintN(1, 1);
        expect(BigInt.asUintN(2, -3n)).toBe(1n);
        );
            BigInt.asUintN(Symbol(), 0n);

        expect(BigInt.asUintN(0, -extremelyBigInt)).toBe(0n);
        expect(BigInt.asUintN(0, 1n)).toBe(0n);
        expect(BigInt.asUintN(256, extremelyBigInt)).toBe(extremelyBigInt);
        expect(BigInt.asUintN(0x400000000, 2n)).toBe(2n);
        expect(BigInt.asUintN(0, 0n)).toBe(0n);
        expect(() => {
        expect(BigInt.asUintN(2, 2n)).toBe(2n);
            BigInt.asUintN(-1, 0n);
        const extremelyBigInt = 123456789123456789123456789123456789123456789123456789n;

        const LAST_8_DIGITS = 10n ** 8n;
            115792089237316195423570861551898784396480861208851440582668460551124006183147n
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to BigInt");
    });
        expect(BigInt.asUintN(2, -2n)).toBe(2n);
        expect(BigInt.asUintN(1, extremelyBigInt)).toBe(1n);

        expect(() => {
        expect(BigInt.asUintN(128, -extremelyBigInt)).toBe(99061374399389259395070030194384019691n);
        expect(BigInt.asUintN(1, 3n)).toBe(1n);
        }).toThrowWithMessage(InternalError, "Out of memory");

        expect(BigInt.asUintN(4, -3n)).toBe(13n);

            BigInt.asUintN(1, "foo");
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
        expect(BigInt.asUintN(1, -1n)).toBe(1n);
