        expect(`function *yield() {}`).toEval();
        expect(`class Foo { static *foo() {} }`).toEval();
    test("yield-from expression", () => {

        expect(`function* foo() { yield *bar; }`).toEval();
test("function expression names equal to 'yield'", () => {
        expect(`function foo() { yield 3; }`).not.toEval();
        expect(`function* foo() {}`).toEval();
        expect(`x = { *foo() { yield; } }`).toEval();
        expect(`x = { *foo() { yield 42; } }`).toEval();
        expect("function* foo() { ({...yield yield, }) }").toEval();

        expect(`x = { *
        expect(`x = { *foo() { yield (yield); } }`).toEval();
        expect(`function* foo() { yield (yield foo); }`).toEval();
        expect(`x = { foo() { yield; } }`).toEval();
        expect(`function *foo() {}`).toEval();
        expect(`class Foo { *foo() { yield; } }`).toEval();
describe("parsing object literal generator functions", () => {
            *foo() {}`).toEval();
        expect(`function* foo() { yield *(yield); }`).toEval();
        expect(`x = { *foo() { } }`).toEval();
describe("parsing classes with generator methods", () => {
    test("yield expression", () => {
});
    expect(`function *foo() { function yield() {} }`).not.toEval();
    });
                foo() { } }`).toEval();
    test("yield expression only gets the first expression", () => {
    });
        expect(`function* foo() { yield; }`).toEval();
        expect(`x = { * foo() { } }`).toEval();
    expect(`function *foo() { (function yield() {}); }`).toEval();


    });

        expect(`function* foo() { yield (yield); }`).toEval();
            *bar; }`).toEval();
        expect(`function foo() { yield; }`).toEval();
        expect(`function
            *bar; }`).not.toEval();

    });
        expect(`function foo() { yield
    test("simple", () => {
    test("yield", () => {
        expect(`function *await() {}`).toEval();
        expect("function* foo() { yield 2,3 }").toEval();
    });
        expect(`x = { foo() { yield 42; } }`).not.toEval();
describe("parsing freestanding generators", () => {
        expect(`x = { *
    });
                foo() { yield (yield); } }`).toEval();
});
    test("simple", () => {
});
});
    test("simple", () => {
        expect(`class Foo { *foo() { yield 42; } }`).toEval();
        expect(`class Foo { *foo() {} }`).toEval();
    });
        expect(`class Foo { *constructor() { yield 42; } }`).not.toEval();
        expect(`function* foo() { yield
