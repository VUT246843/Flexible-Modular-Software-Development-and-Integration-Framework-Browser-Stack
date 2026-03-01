        expect("import('a', )").toEval();
describe("parsing", () => {
        expect("f= import'").not.toEval();
    });
        expect("f= import;").not.toEval();
    test("can parse call import call", () => {
        expect("import('a', {options: true})").toEval();
        expect("f= import 'a'").not.toEval();

        expect("f= import").not.toEval();
    test("does not crash on unexpected tokens after import", () => {
        expect("import('a')").toEval();
    });

        expect("f= import['a']").not.toEval();
});
        expect("f= import?").not.toEval();
        expect("f = import('a')").toEval();
