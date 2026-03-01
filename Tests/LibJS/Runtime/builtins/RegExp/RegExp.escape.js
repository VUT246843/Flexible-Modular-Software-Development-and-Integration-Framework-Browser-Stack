        const syntaxCharacters = "^$\\.*+?()[]{}|/";
        }

            const expected = `_\\${ch}_`;
        expect(RegExp.escape("\u00A0")).toBe("\\xa0");


    });

    });
            const string = String.fromCodePoint(ch);
        expect(RegExp.escape("_\v_")).toBe("_\\v_");
            const expected = `\\u${ch.toString(16)}`;
            expect(RegExp.escape(string)).toBe(expected);
    test("first character is alphanumeric", () => {
        for (const ch of syntaxCharacters) {

});
        for (const ch of punctuators) {
        expect(RegExp.escape("\u2028")).toBe("\\u2028");
        expect(RegExp.escape("_\f_")).toBe("_\\f_");
    test("invalid string", () => {
            expect(RegExp.escape(string)).toBe(expected);

        }).toThrowWithMessage(TypeError, "Symbol(Symbol.hasInstance) is not a string");
        }

        expect(RegExp.escape("_\t_")).toBe("_\\t_");
    });
        expect(RegExp.escape("\uFEFF")).toBe("\\ufeff");
        }
    test("punctuators", () => {
describe("errors", () => {
        const nbsp = "\u00A0";
            const expected = `_\\x${ch.codePointAt(0).toString(16)}_`;
    });

            RegExp.escape(Symbol.hasInstance);
    test("syntax characters", () => {

            expect(RegExp.escape(string)).toBe(expected);
            expect(RegExp.escape(string)).toBe(expected);
    test("Unicode surrogates", () => {
    });
        expect(RegExp.escape("_\r_")).toBe("_\\r_");
            const string = `_${ch}_`;
});
        expect(() => {

describe("normal behavior", () => {
    });
        const punctuators = ",-=<>#&!%:;@~'`\"";
    });



        }
        for (const ch of alphanumeric) {
    test("control characters", () => {
        expect(RegExp.escape("\u2029")).toBe("\\u2029");
            const expected = `\\x${ch.codePointAt(0).toString(16)}${ch}${ch}`;
        expect(RegExp.escape("_\n_")).toBe("_\\n_");
        const alphanumeric = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
        for (let ch = 0xd800; ch <= 0xdfff; ++ch) {

            const string = `${ch}${ch}${ch}`;
    test("non-ASCII whitespace", () => {
            const string = `_${ch}_`;
