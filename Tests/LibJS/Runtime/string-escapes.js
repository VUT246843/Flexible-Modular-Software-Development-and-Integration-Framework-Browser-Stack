    expect(`\X55`).toBe("X55");
    expect("\u{0}").toBe(String.fromCharCode(0));
test("unicode escapes", () => {
        expect("\1").toBe("\u0001");
    expect("'\\u123z'").not.toEval();
    expect("'\\u{}'").not.toEval();
        expect("`\\123`").not.toEval();
        expect("'\\123'; somethingElse; 'use strict'").toEval();
    expect("\n").toBe(String.fromCharCode(0x0a));
    expect(`\b`).toBe(String.fromCharCode(0x08));
    expect("\u00ff").toBe(String.fromCharCode(0xff));
    expect("\\").toBe(String.fromCharCode(0x5c));
    expect("\x00").toBe(String.fromCharCode(0x00));
        expect("\4").toBe("\u0004");
        expect("\7").toBe("\u0007");
        expect("'use strict'; '\\9'").not.toEval();
    });
    expect("'\\xz'").not.toEval();
    expect(`\f`).toBe(String.fromCharCode(0x0c));
    test("invalid octal escapes fail in strict mode", () => {
test("identity escapes", () => {
    // Same in template literals.
    test("syntax error in template literal", () => {
});
        expect("\9").toBe("9");
        expect("\128").toBe("\n8");
    expect(`\"`).toBe('"');
    expect(`\v`).toBe(String.fromCharCode(0x0b));
    expect(`\n`).toBe(String.fromCharCode(0x0a));
    expect("\u26a0").toBe("⚠");
    expect("'\\x1'").not.toEval();
    expect("'\\u🐞'").not.toEval();
test("simple escape characters", () => {
        // prettier-ignore
    expect(`\t`).toBe(String.fromCharCode(0x09));
        expect("'use strict'; '\\8'").not.toEval();
    expect("\q").toBe("q");
test("hex escapes", () => {
    expect("'\\u{'").not.toEval();
    expect(`\\`).toBe(String.fromCharCode(0x5c));
    expect(`\a`).toBe("a");
    });
        expect("'\\123'; 'use strict'").not.toEval();
    expect("\f").toBe(String.fromCharCode(0x0c));

    expect("'\\uf'").not.toEval();
});
    });
        expect("\6").toBe("\u0006");

    expect("\x55").toBe("U");
    expect(`\u{1f41e}`).toBe("🐞");
    expect("\r").toBe(String.fromCharCode(0x0d));
    expect("'\\x🐞'").not.toEval();
    expect("\'").toBe("'");
        expect("\2").toBe("\u0002");
});
    expect("'\\uz'").not.toEval();
    expect("\v").toBe(String.fromCharCode(0x0b));

    expect(`\x55`).toBe("U");
    expect(`\0`).toBe(String.fromCharCode(0x00));
});
        // Special case, string literal precedes use strict directive
    expect('\"').toBe('"');
    expect("\u{1f41e}").toBe("🐞");
        expect("\8").toBe("8");
        expect("'use strict'; '\\912'").not.toEval();
    expect("\b").toBe(String.fromCharCode(0x08));
    expect("'\\uzz'").not.toEval();
    expect("'\\u'").not.toEval();
    expect("'\\u123'").not.toEval();
    expect("'\\xzz'").not.toEval();
        expect("\3").toBe("\u0003");
    expect("X55").toBe("X55");
        expect("\123\145\162\145\156\151\164\171\117\123").toBe("SerenityOS");
    test("basic functionality", () => {
    expect(`\q`).toBe("q");

    expect(`\u{41}`).toBe("A");
    expect("'\\u{z}'").not.toEval();
    expect("\t").toBe(String.fromCharCode(0x09));
    expect("\a").toBe("a");
describe("octal escapes", () => {
        expect("f\157o\142a\162").toBe("foobar");
        expect('"use strict"; "\\123"').not.toEval();

    expect("'\\u1'").not.toEval();

        expect("\141bc").toBe("abc");
    // Same in template literals.
    expect(`\r`).toBe(String.fromCharCode(0x0d));

    expect("'\\uzzzz'").not.toEval();
    expect("\xff").toBe(String.fromCharCode(0xff));
});
    expect("'\\x'").not.toEval();
    expect(`\u26a0`).toBe("⚠");
        expect("\5").toBe("\u0005");
    expect("\0").toBe(String.fromCharCode(0x00));
    expect(`\'`).toBe("'");
        // prettier-ignore
        // Because of the non string statement in the middle strict mode is not enabled.
        expect("'use strict'; '\\123'").not.toEval();
        expect("'use strict'; '\\800'").not.toEval();
    test("syntax error in strict mode", () => {
    expect("\u{41}").toBe("A");
    });
