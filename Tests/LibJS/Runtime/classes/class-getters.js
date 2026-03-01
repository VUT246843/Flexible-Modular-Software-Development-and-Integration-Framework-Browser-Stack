    expect(a.hello).toBe(3);
    class Parent {

    }
    expect(new A().x).toBe(10);
test("inherited getter", () => {

        get [`he${"llo"}`]() {

test("name", () => {
            return "getter named async";
        get async() {
    expect(new Child().x).toBe(3);
        }

    expect(A).not.toHaveProperty("x");
            return 10;
});
        }
    const a = new A();
        }
    expect(a[12]).toBe(2);
    expect(a["method with space"]).toBe(1);
    }
            return 3;

    class A {
test("inherited getter overriding", () => {
            return 4;


    }
    expect(a.async).toBe("getter named async");
        get x() {}
});
    }
    const d = Object.getOwnPropertyDescriptor(A.prototype, "x");
    expect(a[s]).toBe(4);

        get 12() {
});

test("basic functionality", () => {
            return 3;
    class Parent {
            return 3;
    }
            return 2;
    }


    class A {
    const s = Symbol("foo");
        }
test("static getter named 'async'", () => {
    class Child extends Parent {}
        }
});

        get x() {
    }
    expect(d.get.name).toBe("get x");
    const a = new A();
        }

        get [s]() {
        get x() {
        }
    expect("async" in a).toBeTrue();

});
            return 1;
    class A {

    expect(Child).not.toHaveProperty("x");
    class A {
        get x() {
            return 10;

test("extended name syntax", () => {
});
        }
    class Child extends Parent {
        get x() {
    expect(new Child().x).toBe(10);
        }
        get "method with space"() {
