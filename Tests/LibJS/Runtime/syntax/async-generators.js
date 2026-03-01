        expect(`async function* foo() { yield
describe("parsing freestanding generators", () => {

        expect(`x = { async *foo() { yield 42; await 3; } }`).toEval();
        expect(`x = { async foo() { yield; await 3;} }`).toEval();
        expect(`class Foo { async *foo() { yield 42; } }`).toEval();
        expect(`async function foo() { yield 3; }`).not.toEval();
describe("parsing object literal generator functions", () => {
    test("simple", () => {
        expect(`x = { async *foo() { yield (yield); await (yield); } }`).toEval();
    });
        expect(`x = { *foo() { await 42; } }`).not.toEval();
            *bar; }`).not.toEval();
        expect(`x = { async *foo() { yield; await 3; } }`).toEval();
        expect(`async function* foo() { yield (yield foo); yield (await foo); }`).toEval();
        expect(`async function *yield() {}`).not.toEval();
        expect(`async function *foo() {}`).toEval();
        expect(`async function *await() {}`).not.toEval();
        expect(`x = { async *

});
    });
        expect(`x = { async *foo() { } }`).toEval();
        expect(`async function* foo() { yield (yield); await (yield); }`).toEval();
    });
        expect(`class Foo { static async *foo() {} }`).toEval();
            *foo() {}`).toEval();
        expect(`async function* foo() { yield *(yield); }`).toEval();
    test("yield & await", () => {
    });
        expect(`async function* foo() {}`).toEval();

        expect(`async function foo() { yield; }`).toEval();
        expect(`function* foo() { await 3; }`).not.toEval();
                foo() { } }`).toEval();

        expect(`class Foo { async *foo() {} }`).toEval();

                foo() { yield (yield); await 4; } }`).toEval();
        expect(`class Foo { async *foo() { yield; } }`).toEval();
        expect(`x = { async *
        expect(`async function foo() { yield
    test("simple", () => {
    test("simple", () => {
    });
describe("parsing classes with generator methods", () => {
        expect(`class Foo { async *constructor() { yield 42; } }`).not.toEval();
        expect(`x = { async * foo() { } }`).toEval();
    test("yield & await expression", () => {
        expect(`async function* foo() { yield; await 1; }`).toEval();
    });
            *bar; }`).toEval();
});
        expect(`x = { async foo() { yield 42; } }`).not.toEval();
});
    test("yield-from expression", () => {
        expect(`async function
        expect(`async function* foo() { yield *bar; }`).toEval();
