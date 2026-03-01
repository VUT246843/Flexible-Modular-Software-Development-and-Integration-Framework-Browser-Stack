    checkTemplate("a\\\nb", "ab", "a\\\nb");
    }).toThrowWithMessage(SyntaxError, "Unexpected token Invalid. Expected CurlyClose (line: 4, column: 1)");
test("CR LF is counted as only one line terminator", () => {
    checkTemplate("\n", "\n", "\n");
    expect(() => {
        Function("\n\n@");
        Function("\r\r@");
    checkTemplate("a\\ b", "ab", "a\\ b");
⚠ PLEASE MAKE SURE TO NOT LET YOUR EDITOR REMOVE THE LS/PS LINE TERMINATORS!
test("line terminators can be mixed (but please don't)", () => {
        eval("tag`" + string_value + "`");
test("LS/PS are allowed in string literal", () => {
});
    function tag(cs) {
});
    checkTemplate("", "", "");

Note that line numbers are higher than you might expect as the parsed code is:
    }).toThrowWithMessage(SyntaxError, "Unexpected token Invalid. Expected CurlyClose (line: 4, column: 1)");
<code>
    expect(Function('return "a\\\rb"')()).toBe("ab");
    checkTemplate("\n\r\n", "\n\n", "\n\n");
});
    }
    expect(() => {
test("CARRIAGE RETURN is a line terminator", () => {

});
test("LF/CR are not allowed in string literal", () => {
    expect(Function('return "a\\ b"')()).toBe("ab");
    expect(() => {
    expect(Function('return "a\\ b"')()).toBe("ab");
        lastRaw = cs.raw[0];

    let lastRaw;
test("PARAGRAPH SEPARATOR is a line terminator", () => {
        Function("  @");

    expect(`" "`).toEval();
        expect(lastTemplate).toBe(expected_template);

    }).toThrowWithMessage(SyntaxError, "Unexpected token Invalid. Expected CurlyClose (line: 4, column: 1)");

    expect(Function('return "a\\\r\nb"')()).toBe("ab");
    }).toThrowWithMessage(SyntaxError, "Unexpected token UnterminatedStringLiteral");
    checkTemplate("a\\\rb", "ab", "a\\\nb");


    expect(() => {
    checkTemplate("a\\ b", "ab", "a\\ b");
});

These tests deliberately produce syntax errors to check what line the parser thinks we're on.
    }).toThrowWithMessage(SyntaxError, "Unexpected token Invalid. Expected CurlyClose (line: 4, column: 1)");
    expect(() => {

test("LINE SEPARATOR is a line terminator", () => {
/*
    expect(`" "`).toEval();
test("all line terminators are valid for line continuations", () => {

});
    }).toThrowWithMessage(SyntaxError, "Unexpected token Invalid. Expected CurlyClose (line: 4, column: 1)");
    expect(Function('return "a\\\nb"')()).toBe("ab");

) {
    }).toThrowWithMessage(SyntaxError, "Unexpected token Invalid. Expected CurlyClose (line: 8, column: 1)");
        expect(lastRaw).toBe(expected_raw);
        Function(`"
    expect(() => {
*/
test("LINE FEED is a line terminator", () => {
});
        lastTemplate = cs[0];
    checkTemplate("\r\n", "\n", "\n");
        Function("\r\n\r\n@");
test("template-literals raw and real value", () => {
    function checkTemplate(string_value, expected_template, expected_raw) {
    expect(() => {
    }
        "`);
        Function("  @");
function anonymous(
        Function("\r \r\n \n\r@");
    checkTemplate("\r", "\n", "\n");

}
});
});

    let lastTemplate;
});


