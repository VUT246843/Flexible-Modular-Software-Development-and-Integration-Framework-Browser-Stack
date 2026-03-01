});
        expect("for (var a;;) { let a; }").toEval();
        expect("const a, a;").not.toEval();
        expect("let a, a;").not.toEval();
        expect("var a, a;").toEval();
        expect("for (let a;;) { var a; }").not.toEval();

        expect("for (var a;;) { var a; }").toEval();
    });
        expect("const a; var a;").not.toEval();
        expect("var a; const a;").not.toEval();

    test("fail to parse if repeated over multiple statements", () => {
describe("duplicated variable declarations should throw", () => {
    test("given two declarations in the same statement", () => {

        expect("var a; let a;").not.toEval();
        expect("let a; var a;").not.toEval();
        expect("var a; const b, a;").not.toEval();
    test("special cases with for loops", () => {

        expect("let b, a; var c, a;").not.toEval();
    test("should fail to parse even if variable first declared with var", () => {
    });
        expect("for (let a;;) { let a; }").toEval();
        expect("const b, a; var c, a;").not.toEval();
    });

    });
        expect("var a; let b, a;").not.toEval();
