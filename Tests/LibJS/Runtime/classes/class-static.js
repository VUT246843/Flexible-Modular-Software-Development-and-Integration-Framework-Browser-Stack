        static method() {
    expect(Child.method()).toBe(10);
});
        static syncB() {
        }
    expect(A.method()).toBe(1);
        static method() {
            return 3;
        static method() {
    var error = null;

        static method() {
            return this.#b();
    class A {
test("extended name syntax", () => {
        static method() {

    check().then(
        static syncA() {
    class Parent {
        return 3;
    class Child extends Parent {}

        }


        called = true;
});
    expect(A.async()).toBe("static function named async");

    expect(Parent.method()).toBe(3);
    expect(A.method()).toBe(10);
    class A {


        }
});
        }
        expect(await A.asyncA()).toBe(1);
        }
            expect(value).toBe(3);
            return 1;
    }
    }
        },

        static async #b() {
    expect(new A().method).toBeUndefined();

        static async() {
            failed = true;
    expect(Child.method()).toBe(3);

});
    }
        }
    expect(new Child()).not.toHaveProperty("method");


    expect(A[12]()).toBe(2);

        }
            return 3;
        }


        }
        static 12() {
            return "static function named async";
        }

    }
            return this.#b();
    expect(failed).toBeFalse();
        }

        }
    }
        expect(await A.asyncB()).toBe(2);
    expect(called).toBeTrue();
        static async asyncB() {
test("basic functionality", () => {

    runQueuedPromiseJobs();
    class A {
            return 2;



test("static method overriding", () => {
        static method() {
    async function check() {
    class A {

            return 1;
test("can call other private methods from static method", () => {
    }
        value => {
});

    expect(new Parent()).not.toHaveProperty("method");


    class Parent {
            return 10;

test("inherited static methods", () => {
            return 3;
        static [`he${"llo"}`]() {
});
            return 10;
        static async asyncA() {
    class A {
            return this.#a();
        }
    expect("async" in A).toBeTrue();
test("static function named 'async'", () => {
            error = thrownError;
    }
            expect(called).toBeTrue();
        expect(await A.syncB()).toBe(2);
test("bound |this|", () => {
        static #a() {
            return 2;

        thrownError => {
    if (failed) throw error;
    expect(Parent.method()).toBe(3);
        }
            return this.#a();
        }
            expect(this).toBe(A);
    expect(A.hello()).toBe(3);

    var failed = false;
    var called = false;
    class Child extends Parent {
    }
});
    );
    }
        expect(A.syncA()).toBe(1);
        }
    A.method();
