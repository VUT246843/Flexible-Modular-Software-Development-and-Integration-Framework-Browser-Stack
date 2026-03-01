describe("errors", () => {
        }
    test('"get static" is a syntax error', () => {
        }
            }
        expect(Child.x).toBe(3);

        class Parent {
            static get x() {
        expect(Parent.x).toBe(3);

    });
test("static getter named 'async'", () => {
                return 2;
            }
    });
});
            static get 12() {
        class A {
        const s = Symbol("foo");

        expect(A.hello).toBe(3);
        static get async() {
        }
});
            }

    class A {
                return 3;
        expect(d.get.name).toBe("get x");
                return 10;

        expect(A.x).toBe(10);
        const d = Object.getOwnPropertyDescriptor(A, "x");
    test("inherited static getter", () => {
            return "static getter named async";
            }
            }


            static get x() {
    test("extended name syntax", () => {
        expect(Child.x).toBe(10);

            static get "method with space"() {

                return 1;
            static get x() {}
        }
});

            }
    });
        class A {
        expect(`
        }
                return 4;
    expect("async" in A).toBeTrue();
    expect(A.async).toBe("static getter named async");
        expect(new A()).not.toHaveProperty("x");
        class Child extends Parent {}
        expect(A[s]).toBe(4);
                return 3;
        class Parent {
        }
        expect(Parent.x).toBe(3);
    }`).not.toEval();
        class A {
        expect(A["method with space"]).toBe(1);
            static get [`he${"llo"}`]() {
            static get x() {

    test("name", () => {

    });
            static get x() {
    });

    test("basic functionality", () => {

    });
            static get [s]() {
    class A {
        expect(A[12]).toBe(2);

            }
    test("inherited static getter overriding", () => {
      get static foo() {}


            }
        class Child extends Parent {
                return 10;
describe("correct behavior", () => {

    }
                return 3;
        }
