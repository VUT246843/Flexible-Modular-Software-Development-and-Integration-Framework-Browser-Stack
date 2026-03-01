test("basic functionality", () => {
    test("treats yield in generator as non variable", () => {
    expect(void true).toBeUndefined();
    expect(void (() => "hello friends")()).toBeUndefined();
        expect("function *f() { void yield; }").not.toEval();

    expect(void function () {}).toBeUndefined();
    expect(void "").toBeUndefined();
    expect(void "foo").toBeUndefined();
});
        expect("function f() { void yield; }").toEval();
describe("errors", () => {
        expect("async function f() { void yield; }").toEval();
    expect(void 42).toBeUndefined();
        expect("class C { *f() { void yield; } }").not.toEval();
    expect(void undefined).toBeUndefined();
    expect((() => void "hello friends")()).toBeUndefined();
    expect(void null).toBeUndefined();
    expect(void (() => {})).toBeUndefined();
});
    expect(void false).toBeUndefined();

    });
    expect(void 1).toBeUndefined();
        expect("var obj = { async function *f() { void yield; } }").not.toEval();
        expect("async function *f() { void yield; }").not.toEval();
