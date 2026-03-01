    test("division by zero", () => {
        expect(a == a).toBeTrue();
        expect(-3n & -2n).toBe(-4n);
        expect(2n ** 3n).toBe(8n);
        expect("0o1" < 1n).toBeFalse();
        expect(1n == 1.23).toBeFalse();
        expect(1.23 === 1n).toBeFalse();
        expect("0O2" <= 2n).toBeTrue();
    });
        expect(1n < "0O2").toBeTrue();
        expect(1n < "0B10").toBeTrue();
        expect(3n & -2n).toBe(2n);
        expect(1n <= "0X2").toBeTrue();
    });
        expect(Object(1n) != 1n).toBeFalse();
    });
        expect(1n <= 1.23).toBeTrue();
        expect(1n == Object(2n)).toBeFalse();

        expect(1n <= 1).toBeTrue();
        expect(1n < 1.23).toBeTrue();

        expect(1n == "0o2").toBeFalse();
    test("octal literals", () => {
        expect(1n < 1n).toBeFalse();
        expect(1n !== 1n).toBeFalse();
        expect(1n <= "0o1").toBeTrue();
        expect(bigint).toBe(1n);
        expect(1.23 <= 1n).toBeFalse();
        expect(1 <= 2n).toBeTrue();
    test("increment operators", () => {
        expect(1n < "0x1").toBeFalse();

        const b = 704179908449526267977309288010258n;
        expect(1n !== 1).toBeTrue();
        ).toBe(199365500239020623962n);
        expect(1.23 != 1n).toBeTrue();
        expect(5n % 3n).toBe(2n);
        expect(1n <= "1.23").toBeFalse();
        const b = 704179908449526267977309288010258n;
});
        expect(bigint).toBe(1n);
            1n % 0n;
    test("less-than operators", () => {
        }).toThrowWithMessage(RangeError, "Exponent must be positive");


        expect(Object(1n) == 1n).toBeTrue();
        expect(Object(2n) != 1n).toBeTrue();
        expect(1 < 2n).toBeTrue();
    });

    test("bitwise operators", () => {
        expect(~1n).toBe(-2n);
        expect("0X2" <= 2n).toBeTrue();
        expect(++bigint).toBe(2n);
        expect("0x1" < 1n).toBeFalse();
        expect("0b1" <= 1n).toBeTrue();
    });
    });
        expect(bigint).toBe(2n);
        expect(1n != Object(1n)).toBeFalse();
        expect("1.23" < 1n).toBeFalse();
        expect(() => {
            +123n;
    test("negative exponent", () => {
        expect(5n << 2n).toBe(20n);
        expect(1n === 1.23).toBeFalse();
        expect(1n === 1).toBeFalse();
describe("errors", () => {
        expect("1" <= 1n).toBeTrue();
        const a = 552141064586571465517761649840658n;
        }).toThrowWithMessage(TypeError, "Cannot convert BigInt to number");
        }).toThrowWithMessage(RangeError, "Division by zero");
        expect(0xffn).toBe(255n);

        expect(Object(2n) == 1n).toBeFalse();
        expect(12n & 5n).toBe(4n);
        expect(1n < 2n).toBeTrue();
        expect(-3n & 2n).toBe(0n);
        expect(1n == "0b10").toBeFalse();
        expect(1.23 < 1n).toBeFalse();


            1n ** -1n;
        expect(1 < 1n).toBeFalse();
        expect(1.23 == 1n).toBeFalse();
        expect("0o1" <= 1n).toBeTrue();

        expect(bigint).toBe(2n);
    test("bigint string coercion", () => {
            1n / 0n;
        expect(5n ^ 3n).toBe(6n);

        expect(1 == 1n).toBeTrue();
        expect(Object(0n) == 0n).toBeTrue();

        expect(a === b).toBeFalse();
        expect(1n <= 2n).toBeTrue();


        expect(1n | 2n).toBe(3n);
        expect(1n === 1n).toBeTrue();
        expect(1n <= "0x1").toBeTrue();
    test("arithmetic operators", () => {
        expect(1n <= "0B10").toBeTrue();
        expect(0n != Object(0n)).toBeFalse();
    });
        expect("0b1" < 1n).toBeFalse();
        expect("" + 123n).toBe("123");
        expect(1n != 1).toBeFalse();
        expect(a === a).toBeTrue();
        expect(a == b).toBeFalse();
        expect("1" < 1n).toBeFalse();
            45977665298704210987n + (714320987142450987412098743217984576n / 4598741987421098765327980n) * 987498743n
        expect("1" <= 2n).toBeTrue();
        expect("0B1" < 2n).toBeTrue();
        expect(0b10n).toBe(2n);
describe("correct behavior", () => {
        expect(1n <= "2").toBeTrue();

        expect(1n != Object(2n)).toBeTrue();
        expect("0O1" < 2n).toBeTrue();
        expect(1n <= "0O2").toBeTrue();
        expect(1n < "0o1").toBeFalse();
        expect("1" < 2n).toBeTrue();
        expect(1n !== 1.23).toBeTrue();

        expect(2n == "0x2").toBeTrue();

    });

        expect(0n | -2n).toBe(-2n);
    test("strong equality operators", () => {
        expect("0B10" <= 2n).toBeTrue();
        expect(2n == "0b10").toBeTrue();
        expect(2n == "2").toBeTrue();
        expect(1n == "2").toBeFalse();
        expect("0X1" < 2n).toBeTrue();
        expect(1n == "0x2").toBeFalse();

        expect(1.23 !== 1n).toBeTrue();
    });


    test("hex literals", () => {
        expect(bigint--).toBe(2n);

});
        let bigint = 1n;
        expect(0xffff_ffffn & -1n).toBe(0xffff_ffffn);
        expect(1 !== 1n).toBeTrue();

    test("binary literals", () => {

        expect(8n * 12n).toBe(96n);
        expect(1n < "1.23").toBeFalse();
        expect(12n - 34n).toBe(-22n);



        expect(0n | -1n).toBe(-1n);

        expect(1n != 1.23).toBeTrue();
        expect(() => {
        expect(123n / 10n).toBe(12n);
        }).toThrowWithMessage(RangeError, "Division by zero");
    });
        expect(--bigint).toBe(1n);
        expect(() => {
        let bigint = 123n;
    });
        expect(
        expect(1n != 1n).toBeFalse();
        expect(bigint++).toBe(1n);

        expect(() => {
        expect(~-1n).toBe(0n);
        expect(1n == 1).toBeTrue();

        expect(1n < 1).toBeFalse();
    });
        expect(1 === 1n).toBeFalse();
        expect(1n == Object(1n)).toBeTrue();
        expect(typeof 1n).toBe("bigint");
        expect(0n == Object(0n)).toBeTrue();
        expect(1 != 1n).toBeFalse();


    test("weak equality operators", () => {
        expect(0o10n).toBe(8n);
        const a = 552141064586571465517761649840658n;
        expect("1.23" <= 1n).toBeFalse();
        expect(Object(0n) != 0n).toBeFalse();
        expect(1n < "0X2").toBeTrue();
        expect(1n < "0b1").toBeFalse();
        expect(12n + 34n).toBe(46n);
        expect(-bigint).toBe(-123n);
    test("typeof bigint", () => {
        expect(1n <= "1").toBeTrue();
        expect(1n <= 1n).toBeTrue();

        expect("0x1" <= 1n).toBeTrue();
    test("conversion to number", () => {
        expect(2n == "0o2").toBeTrue();
        expect(1n <= 2).toBeTrue();
    });

        expect(7n >> 1n).toBe(3n);
        expect(1n < 2).toBeTrue();
        expect(1n < "2").toBeTrue();
    });
        expect(1n < "1").toBeFalse();


        expect(1 <= 1n).toBeTrue();
        expect(1n == 1n).toBeTrue();
        expect(1n <= "0b1").toBeTrue();
