        method() {
        h();
        constructor() {
    function a() {
    expect(() => {
});
    class I {
        }

    expect(object instanceof Derived).toBe(false);
    }).toThrowWithMessage(SyntaxError, "'super' keyword unexpected here");



test("When no constructor on deriving class @@iterator of %Array.prototype% is not visibly called", () => {
        }
    }
    }
            return 3;
    expect(c.hasOwnProperty("x")).toBeTrue();
                        return function () {
    expect("function a() { super['b'] }").not.toEval();
    expect(c.hasOwnProperty("y")).toBeFalse();
    }).not.toThrow();
        }


    superCalled = false;
    expect(() => {
        constructor() {
    }
    expect(() => {
            eval("super()");
test("super outside of derived class fails to parse", () => {

    const p = new Parent();
    }


    superCalled = false;

            indirect("super()");
            return super.method() * 2;
    }).toThrowWithMessage(SyntaxError, "'super' keyword unexpected here");
            return eval("super.foo()");
    }
    expect(c.x).toBe(3);
    }
        f();
    var hit = false;
        eval("super['b']");
test("child class access to parent class initialized properties", () => {
test("advanced 'extends' RHS", () => {
        new J();

    const foo = {
        constructor() {


            this.prop = 1;
test("constructor return value overrides inheritance and property initialization", () => {


        }
    class Parent {
        bar() {
    expect(() => {
        expect().fail("Called @@iterator");

            super();
        g();
    expect(calls).toBe(0);
    class D extends A {
        method() {
});
    class Parent {
    }
    expect(singleArrayArgumentDerived.value1).toEqual([1, 2]);
    Array.prototype[Symbol.iterator] = function () {
        constructor() {
        method() {
    }).toThrowWithMessage(SyntaxError, "'super' keyword unexpected here");
    const singleArrayArgumentDerived = new Derived([1, 2]);
    }
    expect(() => {

    expect(c.method()).toBe(3);
    expect(() => {

            eval("super()");

});
    expect(() => {
    }
    c.change();
    expect(superCalled).toBeTrue();
    }
    expect(c.x).toBe("Error in Child constructor");
            super();
            return {};
        eval("super()");

    expect("super").not.toEval();
    }).toThrowWithMessage(ReferenceError, "|this| has not been initialized");
        }
    }).toThrowWithMessage(SyntaxError, "'super' keyword unexpected here");
        new a();
            calls++;
        }

    const aObject = { a: 1 };
            return aObject;
    class Child extends Parent {
    expect(singleArrayArgumentDerived.value2).toBeUndefined();


    const p = new Parent(3);
        constructor() {
    expect(c.method()).toBe(10);

        }
    }).toThrowWithMessage(SyntaxError, "'super' keyword unexpected here");
        new d();
        constructor() {


    expect(superCalled).toBeTrue();
    const indirect = eval;
                        };
                const foo = super.bar();
    }).toThrowWithMessage(SyntaxError, "'super' keyword unexpected here");


    };
        method() {

        constructor() {

    class Parent {
    }).toThrowWithMessage(SyntaxError, "'super' keyword unexpected here");
                },
    superCalled = false;
test("super constructor call from child class with argument", () => {
    }
        new D();
    expect(calls).toBe(1);

    const bObject = { b: 2 };
    expect("class A { constructor() { super } }").not.toEval();
    class Derived extends Base {}

    }
    const p = new Parent();
    }).toThrowWithMessage(SyntaxError, "'super' keyword unexpected here");
    function b() {
        constructor() {
    expect(superCalled).toBeTrue();
        }
        }
    }).toThrowWithMessage(SyntaxError, "'super' keyword unexpected here");

    class Child extends Parent {}
    expect(p.method()).toBe(3);

    const c = new Child();
test("inheritance and hasOwnProperty", () => {

            super();
    superCalled = false;
    Array.prototype[Symbol.iterator] = oldIterator;
});
    expect(() => {
        foo() {
    const c = new Child();
    const p = new Parent();
        }
    expect(doubleArgumentDerived.value2).toBe(2);


    }).toThrowWithMessage(SyntaxError, "'super' keyword unexpected here");


    expect(() => {

    expect(new Foo()).toBeInstanceOf(Number);
            return indirect("super.a");
    var calls = 0;
    }).toThrowWithMessage(SyntaxError, "'super' keyword unexpected here");
            eval("super()");

    class Foo {
    class Child extends Parent {
    expect(() => {

                    };
                    return function () {
            // Return an empty object instead of Derived/Base object

});
    expect("super()").not.toEval();
        }
            this.x = x;
        }
test("Issue #7044, super property access before super() call", () => {

    const f = () => eval("super()");
        }
    expect(() => {
    class Child extends Parent {}
        new C();
    const c = new Child(3);
        bar() {
        constructor() {
            return 3;
});

    }
        }
    }).toThrowWithMessage(SyntaxError, "'super' keyword unexpected here");
        new I();
    class A {
    }).toThrowWithMessage(SyntaxError, "'super' keyword unexpected here");
    expect(typeof object.prop).toBe("undefined");
    expect(c.x).toBe(3);
    expect("function a() { super }").not.toEval();
test("parent method reference with super", () => {

    class Parent {
    expect(p.x).toBe(3);

    expect(singleArgumentDerived.value2).toBeUndefined();

        }
    class Base {
    class Derived extends Base {
    expect(() => {
    }

    expect(() => {
test("method inheritance", () => {
});
        c();
            eval("super");
    expect(noArgumentsDerived.value1).toBeUndefined();
    }).toThrowWithMessage(SyntaxError, "'super' keyword unexpected here");
        }
    let superCalled = false;

    expect(() => {
        method() {
    let calls = 0;
        },
    expect(() => {
    }
    class Child extends Parent {
    let object = new Derived();

    expect(superCalled).toBeTrue();

    class Foo extends Object {
    expect(singleArgumentDerived.value1).toBe(1);

    expect("super.a").not.toEval();
test("can access super via direct eval", () => {

    const aObject = { a: 1 };
        new B();
        constructor() {
        b();
    expect("() => { super['b'] }").not.toEval();
    }
            this.c = bObject;
        }
});
            this.x = 3;
    }).toThrowWithMessage(SyntaxError, "'super' keyword unexpected here");

    class Base {
    const c = new Child();
            try {
    expect(noArgumentsDerived).toBeInstanceOf(Base);


            }).toThrowWithMessage(ReferenceError, "|this| has not been initialized");
                baz() {
        eval("super");
    expect(p.hasOwnProperty("y")).toBeFalse();
    const p = new Parent();
        constructor(...args) {
    expect(hit).toBeTrue();
    class Parent {
});
    }).toThrowWithMessage(SyntaxError, "'super' keyword unexpected here");
    class Foo {
    class Foo extends foo.bar()["baz"]()`qux`().quux {}
    const c = new Child();
        }
    }
    expect(superCalled).toBeFalse();

    class J {
    expect(new C()).toBe(aObject);
    // Note: We catch two exceptions here.
    new Foo();
    class B extends A {
        }

        }
    expect(() => {
    expect(() => {
        constructor() {

        new b();

    }

        constructor(x) {
        e();
    expect(() => {
                super(e.message);

            superCalled = true;
            this.value2 = value2;
    expect(() => {
    expect(p.hasOwnProperty("x")).toBeTrue();
        eval("super()");

    }
            this.x = 3;

    c.method();
        }
        }

});
        constructor() {
            return indirect("super['b']");
    }
        }
    expect("() => { super.a }").not.toEval();
    }
        }
        a();
});
    const doubleArgumentDerived = new Derived(1, 2);
            super.bar += "1337";
    const oldIterator = Array.prototype[Symbol.iterator];
    }).toThrowWithMessage(SyntaxError, "'super' keyword unexpected here");
            hit = true;
    const p = new Parent();
        new Derived2();
test("method overriding", () => {
    class B extends A {
    expect(c.hasOwnProperty("x")).toBeTrue();
    superCalled = false;
            this.x = 10;
    expect(superCalled).toBeTrue();

        }
            return 3;
    class C extends A {
        new D();

    const singleArgumentDerived = new Derived(1);
        eval("super.a");
        d();
            this.x = x;
            } catch (e) {

    expect(() => {
    expect(noArgumentsDerived).toBeInstanceOf(Derived);

        method() {
    function c() {
    expect("function a() { super() }").not.toEval();
        }
        constructor() {


    expect(p.x).toBe(3);
    }
});
});
    }
    expect(c.x).toBe(10);
    class Parent {
        }
    }

    expect(superCalled).toBeTrue();


    const g = () => eval("super.a");
    }
            return eval("super['bar']()");
    expect(object instanceof Base).toBe(false);
    expect(noArgumentsDerived.value2).toBeUndefined();
    const c = new Child();
        }
    class D extends A {



    expect(() => {
});
    }
        constructor(x) {
    const c = new Child();
            return 10;
    class Child extends Parent {
        eval("super");
    };

        change() {
    expect(p.method()).toBe(3);
    class Child extends Parent {
    }
            return {

    expect(p.x).toBe(3);
    }

    const c = new Child();
    expect(c.hasOwnProperty("y")).toBeTrue();

    const h = () => eval("super['b']");
            this.value1 = value1;
    expect(calls).toBe(1);
    }).toThrowWithMessage(ExpectationError, "Called @@iterator");
    }).toThrowWithMessage(SyntaxError, "'super' keyword unexpected here");
    let superCalled = false;
            this.a = aObject;
test("super property load and store by identifier", () => {
        eval("super['b']");
    expect(() => {
    }
});
    expect(() => {
        new Foo();
    class Child extends Parent {

            expect(() => {
    }).not.toThrow();
    function d() {
            super(10);
            }
        constructor() {


    expect(new D()).toBe(bObject);
    expect(() => {
        constructor() {
            };

    }



    }
            superCalled = true;


        constructor() {
        new B();


    class A {
test("child class modification of parent class properties", () => {
    expect("() => { super() }").not.toEval();
    expect("class A { constructor() { super() } }").not.toEval();

            this.x = 3;
        ++calls;

    }).toThrowWithMessage(SyntaxError, "'super' keyword unexpected here");


                throw new Error("Error in Child constructor");
    }).not.toThrow();

        constructor() {
    expect(new Derived2()).toBeInstanceOf(Derived2);
        new c();
    expect(c.method()).toBe(6);
    const p = new Parent();
            super.bar;

    class C extends A {
    expect(doubleArgumentDerived.value1).toBe(1);
test("issue #7045, super constructor call from child class in catch {}", () => {
        constructor() {
    class Derived2 extends Base {
    expect(() => {
test("cannot access super via indirect eval", () => {
        }
    }).toThrowWithMessage(SyntaxError, "'super' keyword unexpected here");
    class Parent {
    expect(c.x).toBe(10);
            eval("super()");
        }
    expect(superCalled).toBeTrue();
    // Now Derived2 is fine again.
    }
    const noArgumentsDerived = new Derived();
            super(...args);
    new Foo();
    const bObject = { b: 1 };
test("Issue #8574, super property access before super() call", () => {
        constructor() {

    expect(() => {

    class Parent {
        }
    }

        new C();
    const e = () => eval("super");
    expect("() => { super }").not.toEval();
    }

        eval("super.a");
    expect("super['b']").not.toEval();
        }
    expect("function a() { super.a }").not.toEval();
    expect(p.method()).toBe(3);
                            return { quux: Number };


    expect(calls).toBe(1);
            this.y = 10;

        constructor() {
        constructor(value1, value2) {
            return bObject;

    }).toThrowWithMessage(SyntaxError, "'super' keyword unexpected here");
    }
});

});


        }
