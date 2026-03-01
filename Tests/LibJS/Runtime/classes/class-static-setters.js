        }
            static set x(v) {}
    });
            expect(value).toBe("value set on static setter named async");
        }
            }
        expect(Child.x).toBeUndefined();
        }
        static set async(value) {
            }

        class A {
      set static foo(value) {}
    expect("async" in A).toBeTrue();

        expect(A.a).toBe(1);
    }`).not.toEval();
        expect(A).toHaveProperty("_x", 6);

                this.c = value;

            called = true;

        expect(d.set.name).toBe("set x");
        }
            static set 12(value) {
                this.b = value;
        class Parent {
            static set x(value) {
            static get x() {
        A[12] = 2;
            }
        expect(Child.x).toBeUndefined();
});
    test("name", () => {
        expect(A.x).toBeUndefined();
            static set [`he${"llo"}`](value) {
                this._x = value * 2;
        A[s] = 4;
        const s = Symbol("foo");
        Child.x = 10;

            }
    A.async = "value set on static setter named async";

        }
        expect(A.c).toBe(3);
            static get x() {
        expect(A).not.toHaveProperty("_x");

            static set [s](value) {
        class Child extends Parent {
            }

describe("correct behavior", () => {
                return this._x;
    test("basic functionality", () => {

        }

            static set "method with space"(value) {

            }
    });
    test("inherited static setter overriding", () => {
            }
    });
        const d = Object.getOwnPropertyDescriptor(A, "x");
    test("extended name syntax", () => {
        A.x = 3;
                return this._x;
    class A {
    test('"set static" is a syntax error', () => {
});
                return this._x;
        expect(A.x).toBe(6);

        A.hello = 3;
    });
    class A {

    test("inherited static setter", () => {
            static get x() {
describe("errors", () => {
            }
            }
                return this._x;
    }


                this.a = value;
            }
            static get x() {

            static set x(value) {
            static set x(value) {
        expect(A.d).toBe(4);
        expect(`
        expect(Child.x).toBe(30);
    });
                this._x = value * 3;
        class A {
    expect(called).toBeTrue();


                this._x = value * 2;
                this._x = value * 2;
    });
        class Child extends Parent {}
        Child.x = 10;
        class A {
            static set x(value) {
            }

        A["method with space"] = 1;
        class Parent {

test("static setter named 'async'", () => {
                this.d = value;
});
            }
        }
    let called = false;

        expect(A.b).toBe(2);
        expect(Child.x).toBe(20);
