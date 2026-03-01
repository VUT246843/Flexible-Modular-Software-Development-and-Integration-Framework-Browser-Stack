    }).toThrowWithMessage(SyntaxError, "Redeclaration of top level variable");
});
test("script body is not evaluated when GlobalDeclarationInstantiation fails", () => {
    expect(() => {
        evaluateSource("let x = 2; globalThis.__side_effect = true;");
    expect(globalThis.__side_effect).toBeUndefined();
    evaluateSource("let x = 1;");
