    expect(`if (#n) 1;`).not.toEval();
    }).toThrowWithMessage(SyntaxError, "'arguments' is not allowed in class field initializer");

            return this.#number;

expect(() => eval(`this.#n`)).toThrowWithMessage(SyntaxError, "Reference to undeclared private field or method '#n'");
    SyntaxError,

});

    }

    }
        #c = eval("arguments");
test("cannot have static and non static field with the same description", () => {

    expect(a.getUninitialized()).toBeUndefined();
    const a = new A();
        static getDivided() {
    expect(A.getDivided()).toBe(2);
    }
});

expect(() => eval(`1?.n.#n`)).toThrowWithMessage(SyntaxError, "Reference to undeclared private field or method '#n'");
        static #thisVal2 = this.#thisVal;
test("slash after private identifier is treated as division", () => {
    expect(A.getThisVal2()).toBe(A);
// OSS-FUZZ Issue 53363: top level unknown private names seg faults
        new C();
        getUninitialized() {
        }



);
        }
    class C {
test("using 'arguments' via indirect eval throws at runtime instead of parse time", () => {
    expect(a.getString()).toBe("foo");
    const a = new A();
    expect(`class A { #field = 2; method() { return #field < 1; }}`).not.toEval();
            return this.#uninitialized;
test("initializer has correct this value", () => {
    }).toThrowWithMessage(ReferenceError, "'arguments' is not defined");
    }
            return this.#thisVal;

            return this.#divided;
test("private identifier not followed by 'in' throws", () => {
            return this.#simple;

        static #field = 4;
            return this.#thisName;
test("static fields", () => {
            return this.#thisVal2;

    }
    expect(() => {
    expect(`1?.#n`).not.toEval();
});
        #number = 3;
});
expect(() => eval(`#n`)).toThrowWithMessage(SyntaxError, "Reference to undeclared private field or method '#n'");
        static getThisVal() {

        #thisVal = this;
    expect(`obj.#n`).not.toEval();
    expect("a.#number").not.toEval();
    expect("class A { static #simple; #simple; }").not.toEval();
        static #thisVal = this;
    "Reference to undeclared private field or method '#n'"
    expect(`#n`).not.toEval();
expect(() => eval(`if (#n) 1;`)).toThrowWithMessage(
        }
test("basic functionality", () => {

        }
});
            return this.#thisName;
        #a = indirect("arguments");
        static getThisVal2() {
            static #d = eval("arguments");
    expect(`class A { #field = 2; method() { return #field ** 1; }}`).not.toEval();
});
        #thisName = this.#thisVal;

test("unknown private name gives SyntaxError", () => {
    expect("class B { static #b = arguments; }").not.toEval();

    class A {
    expect("a.#string").not.toEval();
});
        }
    expect(() => {
    expect("class A { #a = arguments; }").not.toEval();
    expect(a.getThisName()).toBe(a);
    expect(a.getNumber()).toBe(3);
    expect(a.getThisVal()).toBe(a);
        class D {
    expect(`class A { #field = 2; method() { return #field + 1; }}`).not.toEval();
            static #b = indirect("arguments");
    expect(A.getThisName()).toBe("A");

    expect(`class A { #field = 2; method() { return ++#field; } }`).not.toEval();
    expect(`1?.n.#n`).not.toEval();
});
        #string = "foo";
            return this.#thisVal;
});
    expect("a.#uninitialized").not.toEval();
        }
    class A {
    expect(() => {
        }
        static getStaticSimple() {
        }



    expect("A.#simple").not.toEval();
        }
    expect(`this.#n`).not.toEval();
    class A {
    expect(`class A { #field = 2; method() { return #field in 1; }}`).toEval();

expect(() => eval(`1?.#n`)).toThrowWithMessage(SyntaxError, "Reference to undeclared private field or method '#n'");



    }

            return this.#string;

    }).toThrowWithMessage(SyntaxError, "'arguments' is not allowed in class field initializer");

        getThisVal() {
test("'arguments' is not allowed in class field initializer", () => {
    expect(`class A { #field = 2; method() { return ~#field; } }`).not.toEval();
    const indirect = eval;
    expect(`class A { #field = 2; method() { return #field instanceof 1; }}`).not.toEval();

        static #thisName = this.name;
        static #divided = this.#field / 2;

        static getThisName() {
        }
    expect(A.getStaticSimple()).toBe(1);
        }
        getString() {
        static #simple = 1;
    expect(A.getThisVal()).toBe(A);
    expect(() => {
    class A {



    expect(`class A { #field = 2; method() { return !#field; } }`).not.toEval();

        getNumber() {
    class A {
        new A();
    }).toThrowWithMessage(ReferenceError, "'arguments' is not defined");
        getThisName() {


expect(() => eval(`obj.#n`)).toThrowWithMessage(SyntaxError, "Reference to undeclared private field or method '#n'");

        }
        #uninitialized;
        class B {
