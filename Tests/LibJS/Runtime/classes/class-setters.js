        }
});

    expect(a.c).toBe(3);
    class A {
        set "method with space"(value) {
    expect(a).not.toHaveProperty("_x");
        set 12(value) {
    class Parent {

    a.x = 3;
        }
            this._x = value * 2;
    const c = new Child();
            return this._x;
    expect(a.x).toBe(6);
        }
    c.x = 10;
        }
    class A {

        get x() {
    }
        }

});
            return this._x;
        set x(v) {}

        set x(value) {
    expect(c.x).toBe(20);


    expect(a.b).toBe(2);
        }
    expect(c.x).toBe(30);

        set [`he${"llo"}`](value) {
test("extended name syntax", () => {
        set x(value) {

        }
    const a = new A();
    expect(d.set.name).toBe("set x");
        set x(value) {
        get x() {
            this._x = value * 3;

        }
            this.d = value;
        }
    class Child extends Parent {}
test("name", () => {
    }
    expect(c.x).toBeUndefined();
test("static setter named 'async'", () => {

    expect(a.d).toBe(4);
    expect("async" in a).toBeTrue();

    expect(called).toBeTrue();
        }

    }
        }
        set async(value) {
    }

            this._x = value * 2;
        }


        set x(value) {
    class Parent {

test("inherited setter", () => {

    class Child extends Parent {
        set [s](value) {
            this.a = value;
});
});
test("basic functionality", () => {
    a[12] = 2;
});

    a["method with space"] = 1;
    const a = new A();
    const a = new A();
            this.c = value;
    expect(c.x).toBeUndefined();

    const d = Object.getOwnPropertyDescriptor(A.prototype, "x");
            expect(value).toBe("value set on setter named async");
    }
    class A {
    }
    const s = Symbol("foo");
    const c = new Child();
        get x() {
        }
            this.b = value;
});
    a.hello = 3;
    a[s] = 4;
            this._x = value * 2;
    let called = false;
    }
    expect(a.x).toBeUndefined();

test("inherited static setter overriding", () => {
    expect(a).toHaveProperty("_x", 6);

            called = true;
    c.x = 10;
    a.async = "value set on setter named async";
            return this._x;
    expect(A).not.toHaveProperty("_x");
    class A {
    expect(A.x).toBeUndefined();
    expect(a.a).toBe(1);
            return this._x;
        get x() {
