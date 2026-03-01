    class A {
        expect("static" in new B()).toBeTrue();
    expect(a[12]).toBe("twelve");
    class A {
    class A {
    }
        expect("static" in C).toBeFalse();
    expect(() => {
test("with super class", () => {
test("using 'arguments' via indirect eval throws at runtime instead of parse time", () => {


test("initializer has correct this value", () => {

    expect(() => {



    expect(A.this_val2).toBe(A);

            static d = eval("arguments");
    expect(1 / a.neg_zero).toBe(-Infinity);
        number = 3;
    expect(a.flags.flags).toBe("gi");
            async;
        class D {

        references_super_field = super.super_field;
        this_val = this;
});
        c = eval("arguments");
        class C {

test("regex field initializer", () => {
        expect("a" in new C()).toBeTrue();
});
        static simple = 1;
        expect("a" in new C()).toBeFalse();
    expect(a.pattern.source).toBe("hello");
        static this_name = this.name;

    }
    }
test("basic functionality", () => {
    }).toThrowWithMessage(SyntaxError, "'arguments' is not allowed in class field initializer");
});
        }
    expect(a.this_val).toBe(a);
    expect(a.neg_float).toBe(-2.5);
        class B {
        static s_str = "world";
        }
    class A {
        12 = "twelve";
    expect(a.neg_zero).toBe(-0);
    expect(A.hello).toBe("friends");

        bool_false = false;
    class A {
    });

    expect(a.pos_int).toBe(42);
        str_val = "hello";
            async;
        expect("static" in new C()).toBeFalse();
    expect(a.pos_float).toBe(3.14);
    expect(a.string).toBe("foo");
    });
        }
        bool_true = true;
        class C {

describe("class fields with a 'special' name", () => {
    expect(() => {
        expect("async" in new B()).toBeTrue();
        class B {
    b.arrow_ref_super();

        expect("a" in C).toBeTrue();
});

        a = indirect("arguments");
    expect(a.str_val).toBe("hello");
    }).toThrowWithMessage(ReferenceError, "'arguments' is not defined");
    }
        pos_float = 3.14;
    expect(b.references_super_field).toBeUndefined();
        }
        }
    expect(a.simple).toBe(2);
    const a = new A();
        neg_float = -2.5;
        simple = 2;

test("static fields", () => {
    expect(a.pattern).toBeInstanceOf(RegExp);

    }).toThrowWithMessage(SyntaxError, "'arguments' is not allowed in class field initializer");

    }
        "field with space" = 1;
    expect(a.this_name).toBe(a);
        neg_int = -1;
        new A();
        }
            a;
            static;
    expect(A.s_pattern.source).toBe("static");

    const a = new A();
    expect("class B { static b = arguments; }").not.toEval();
    expect(a.hello).toBe(3);
        class A {
    class C {
        static "with space" = 3;
        pattern = /hello/;

        neg_zero = -0;
        expect("static" in new A()).toBeTrue();
    class A {
    const a = new A();

    const a = new A();
        static s_neg = -7;

    }

});
            static a;
    const b = new B();
    class B extends A {
        uninitialized;
        static this_val2 = this.this_val;
    expect(A["with space"]).toBe(3);

});
    class A {
        flags = /world/gi;

        static 24 = "two dozen";
    const a = new A();

    expect(A.this_val).toBe(A);
    expect(a.neg_int).toBe(-1);
    expect("class A { a = arguments; }").not.toEval();
        static s_pattern = /static/m;

        static this_val = this;
    expect(b.super_field).toBe(4);
    test("static", () => {
        class B {
        static s_int = 99;
    expect(a.uninitialized).toBeUndefined();
    expect(A.this_name).toBe("A");
        static [`he${"llo"}`] = "friends";
    expect(A.s_pattern.flags).toBe("m");
    expect(A.s_str).toBe("world");
    expect(b.super_field).toBe(3);

    expect(a.number).toBe(3);
    expect(a["field with space"]).toBe(1);

        expect("async" in new A()).toBeTrue();
    expect(A[24]).toBe("two dozen");
    }

    const a = new A();
    const indirect = eval;
    }).toThrowWithMessage(ReferenceError, "'arguments' is not defined");
    }
    }

    expect(() => {
    expect(A.s_int).toBe(99);

test("literal field initializers", () => {
            async;
    test("async", () => {
    expect(a.bool_false).toBeFalse();


    expect(A.simple).toBe(1);
    expect(a.bool_true).toBeTrue();
        }
        string = "foo";

    }
        super_field = 3;
    expect(a.null_val).toBeNull();
            static;
        expect("async" in new C()).toBeTrue();

        new C();
test("'arguments' is not allowed in class field initializer", () => {
        }

});

        [`he${"llo"}`] = 3;
            static b = indirect("arguments");
        null_val = null;
        this_name = this.this_val;
    expect(A.s_neg).toBe(-7);
});

});
        arrow_ref_super = () => (super.super_field = 4);
});
        class A {
test("extended name syntax", () => {

    class A {
        pos_int = 42;
