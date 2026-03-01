            "use strict";
        `).not.toEval();
            else function foo() {}
        if (true);
        expect(typeof bar).toBe("undefined");
        if (true) function foo() {}
        if (false) function bar() {}
    test("else clause", () => {
        expect(typeof foo).toBe("function");
});
    test("if clause", () => {
        expect(typeof foo).toBe("function");
        if (false);
        expect(`
        expect(typeof bar).toBe("undefined");
    test("if and else clause", () => {
            if (true) function foo() {}
        else function bar() {}
        expect(`
            "use strict";
describe("function declarations in if statement clauses", () => {

        else function bar() {}
        if (true) function foo() {}

            else function bar() {}
            "use strict";
            if (false);
    });
        expect(typeof foo).toBe("function");
        `).not.toEval();
        else function foo() {}

    });
        expect(typeof bar).toBe("undefined");
        expect(`
            if (false) function foo() {}
    });
        `).not.toEval();
    test("syntax error in strict mode", () => {
    });
