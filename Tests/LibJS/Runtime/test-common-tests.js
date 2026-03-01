    expect(undefined).not.toBeTrue();

    expect(thrower).toThrow("o ba");
    ].forEach(arr => {
test("toBeCloseTo", () => {
    expect(1).toEqual(1);
    expect(false).toBeFalse();
    expect(6).toBeCloseTo(10, -1);

    let o = {};
test("toThrow", () => {
        [1n, 1],
    expect(thrower).toThrowWithMessage(TypeError, "foo");
});
    expect(1n).not.toBeLessThan(1n);
test("toHaveSetterProperty", () => {
        expect("*^&%%").not.toEvalTo();

});
test("toBeFalse", () => {
    Object.defineProperty(o, "foo", { set(_) {} });
    expect(1).not.toBe(2);
test("toHaveEnumerableProperty", () => {
    expect(1).toBeLessThanOrEqual(1);
    ].forEach(arr => {
    expect(1).toBeCloseTo(1);

    expect(null).toBeDefined();
test("toEvalTo", () => {

    ].forEach(arr => {
    expect({ foo: { bar: "baz" } }).not.toHaveProperty("foo.baz");
    expect(o).toHaveWritableProperty("foo");

    expect([]).not.toBe([]);

    expect(1n).toBeGreaterThanOrEqual(1n);
    expect("function foo() { return 1; }; foo();").toEval();
    expect(function () {}).not.toBe(function () {});
    expect(o).not.toHaveEnumerableProperty("bar");
        }).toThrow(ExpectationError);
    expect(1).not.toBeCloseTo(0, 0);


    // FIXME: Doesn't really make sense; this is a great candidate
        "a\
test("toHaveLength", () => {
        [() => {}, undefined, undefined],
            return 1;

    expect(false).not.toBeTrue();
        throw new TypeError("foo bar");
        [0, "foo"],
    let o = {};
        expect({ foo: 1 }).not.toHaveGetterProperty("bar");
    expect(0).toBeLessThanOrEqual(0.1);
    expect(true).not.toBeFalse();
            expect(arr[0]).toBeGreaterThan(arr[1]);
    incorrectUsages.forEach(arr => {
        }).toThrow(ExpectationError);
    }).toThrow();
    expect(1).not.toBeCloseTo(1.00001);
test("toThrowWithMessage", () => {
});
    Object.defineProperty(o, "bar", { enumerable: false, value: 1 });



        ["foo", 0],
    let thrower = () => {

    expect(o).not.toHaveGetterProperty("bar");
    let incorrectUsages = [
test("toEqual", () => {
    expect({ foo: "bar" }).toHaveProperty("foo");
    expect(0).toBeLessThan(1);
    expect(1n).not.toBeLessThan(0n);

        },
        expect(1).toBeCloseTo(1, "foo").toThrow(ExpectationError);
    expect(1n).toBe(1n);
        expect({ foo: 1 }).not.toHaveWritableProperty("bar");
});
    expect(o).not.toHaveConfigurableProperty("bar");
    expect(undefined).toEqual(undefined);
    expect("10").not.toEvalTo(5);
    expect(new Child()).toBeInstanceOf(Child);
    let o = {};
});

    expect(1).not.toBeLessThanOrEqual(0);
    expect(1).toBeGreaterThanOrEqual(1);
});
    expect("let a = 1").toEvalTo();
    expect(undefined).not.toBeDefined();
        [0n, 0],
    expect(() => {
            expect(arr[0]).toBeLessThanOrEqual(arr[1]);
    expect(0.1).toBeGreaterThan(0);
    expect("1").not.toBe("2");
    expect(null).not.toEqual(undefined);

    expect(() => {
    expect([]).toHaveLength(0);
    expect(foo).toBe(foo);
    ].forEach(arr => {
test("toBeInstanceOf", () => {
    expect(undefined).not.toEqual(null);
        [0n, 0],
    let o = {};
    });
test("pass", () => {
    let thrower = () => {
    expect(new Parent()).toBeInstanceOf(Parent);
    }).toThrow(ExpectationError);
test("toHaveWritableProperty", () => {



    expect(thrower).toThrow("foo bar");
    expect(1n).not.toBeGreaterThan(1n);
    expect(0).toBeLessThan(0.1);
    expect({ foo: 1 }).toHaveEnumerableProperty("foo");
});

    expect({ length: 1 }).toHaveLength(1);
    expect({ foo: { bar: "baz" } }).toHaveProperty("foo.bar", "baz");
    }).toThrow();
    expect(() => {}).not.toThrow(TypeError);
    expect(1).not.toBeGreaterThan(1);
    expect({ foo: { bar: "baz" } }).toHaveProperty(["foo", "bar"]);
    expect(() => {
    expect(new Child()).toBeInstanceOf(Parent);
    expect(undefined).not.toBeFalse();
    expect([]).not.toHaveLength(1);
    let s = Symbol();

        expect(() => {
    expect(thrower).not.toThrow(new TypeError("o ba"));
    expect(5).not.toBeUndefined();
});
    expect(NaN).toBeNaN();
    expect().pass();
});
        expect(e.name).toBe("ExpectationError");
    class Child extends Parent {}
        [1, undefined, undefined],


    expect([1, 2, 3]).toContain(1);


    expect(thrower).not.toThrow("baz");
    expect(1n).not.toBe(1);
        expect(() => {
});
    expect(1).toBeCloseTo(1.000001);
    expect([]).toHaveProperty("length");
    expect(thrower).toThrowWithMessage(TypeError, "o ba");


    expect({ foo: 1 }).toHaveConfigurableProperty("foo");
test("toBeGreaterThan", () => {
    expect(true).toBeTrue();
test("toBe", () => {
            expect(arr[0]).toBeLessThan(arr[1]);
    } catch (e) {
    };
    expect(null).toBeNull();
    expect(null).toEqual(null);
});
    expect(undefined).toBe(undefined);
});

    expect(Symbol()).not.toEqual(Symbol());
    expect(() => {
    ).toHaveLength(2);
    expect([1, 2, 3]).toContainEqual(1);
    expect(0n).not.toBeGreaterThan(1n);

    expect({ foo: 1 }).toHaveWritableProperty("foo");
    });
        expect({ foo: 1 }).not.toHaveConfigurableProperty("bar");
            expect(arr[0]).toThrowWithMessage(arr[1], arr[2]);
    expect(thrower).toThrow({ message: "foo bar" });
    expect(thrower).not.toThrow(ReferenceError);
        [0, 0n],
    expect(0).not.toBeTrue();
});
test("toBeTrue", () => {

    expect(null).not.toBeFalse();

});
    expect(0).not.toBeGreaterThan(1);
    expect(() => {}).not.toThrow();
    expect(1).not.toBeCloseTo(1.1);
    expect({ foo: { bar: "baz" } }).not.toHaveProperty("foo.baz", "qux");

        [0, "foo"],
    expect("&&*^%#%@").not.toEval();
    expect({ foo: { bar: "baz" } }).toHaveProperty(["foo", "bar"]);
    try {
    function foo() {}
});
        [0n, 0],

    expect(() => {}).not.toThrow("foo");
    expect(null).toBe(null);
test("toEval", () => {
    let s = Symbol("foo");

    expect(new Parent()).not.toBeInstanceOf(Child);
    expect([1]).toHaveLength(1);
    expect(thrower).toThrow(new ReferenceError("foo bar"));
        expect({ foo: 1 }).not.toHaveSetterProperty("bar");
    expect(false).toBeDefined();
});

    expect(1).not.toBeCloseTo(1.001, 3);
    });
    expect(s).toEqual(s);
    expect(o).not.toHaveWritableProperty("bar");

test("toContainEqual", () => {
            expect(arr[0]).toBeGreaterThanOrEqual(arr[1]);
    [

    expect(null).not.toBeTrue();
test("toHaveGetterProperty", () => {
    expect(() => {
test("toHaveConfigurableProperty", () => {
    expect(1).toBeGreaterThanOrEqual(0);
    });
    expect("let a = 1").toEvalTo(undefined);

    };
    expect(1).toBeGreaterThan(0);
    expect(thrower).not.toThrowWithMessage(ReferenceError, "foo bar");

        ["foo", 0],
    expect(Symbol.for("foo")).toEqual(Symbol.for("foo"));
    expect(function () {}).not.toEqual(function () {});
    expect(0.1).toBeGreaterThanOrEqual(0);


    expect(1).not.toBeLessThan(0);
    expect(0).toBeLessThanOrEqual(1);
    [
test("toHaveProperty", () => {
    expect("1").toBe("1");
        expect(1).toHaveLength();
    expect("10").toEvalTo(10);

    expect({ foo: { bar: "baz" } }).not.toHaveProperty(["foo", "baz"], "qux");

    expect(o).toHaveEnumerableProperty("foo");
    Object.defineProperty(o, "foo", { enumerable: true, value: 1 });
    expect([1, 2, { foo: 1 }, [3, [4, 5]]]).toEqual([1, 2, { foo: 1 }, [3, [4, 5]]]);
    expect("abcd").toEqual("abcd");
    }).toThrow();
});
});

    expect(0).not.toBeFalse();
    Object.defineProperty(o, "foo", { configurable: true, value: 1 });

    expect([1, 2, 3]).toContain(3);
test("toBeNaN", () => {
    expect({ foo: 1, bar: { baz: [1, 2, 3] } }).toEqual({ foo: 1, bar: { baz: [1, 2, 3] } });
    expect(1n).not.toBeLessThanOrEqual(0n);

        [0, "foo"],
        [1, "foo"],
        get() {
test("toContain", () => {
    expect(true).toBeDefined();
    expect(o).toHaveConfigurableProperty("foo");
        ["foo", 1],
    expect({ foo: { bar: "baz" } }).toHaveProperty("foo.bar");
    expect(5).not.toBeNull();
    Object.defineProperty(o, "bar", { configurable: false, value: 1 });
    }).toThrow(ExpectationError);
test("toBeGreaterThanOrEqual", () => {
    expect(1).toBeDefined();
    expect(foo).toEqual(foo);
    expect(thrower).toThrow();

    expect(0n).toBeLessThanOrEqual(1n);
        [0n, 0],

    }).toThrow();
    Object.defineProperty(o, "foo", { writable: true, value: 1 });
});
        expect({ foo: 1 }).not.toHaveEnumerableProperty("bar");
    [
        }).toThrow(ExpectationError);
            expect(arr[0]).toBeCloseTo(arr[1]);
test("toBeDefined", () => {
    expect([{ foo: 1 }]).toContainEqual({ foo: 1 });
    expect([]).toHaveProperty("length", 0);
    expect(1).toBe(1);
});
        [0, 0n],
    expect({ foo: { bar: "baz" } }).toHaveProperty(["foo", "bar"], "baz");
});

    expect("let a = 1").toEval();
});
    expect(1).not.toBeCloseTo(1.001);

        [0, 0n],
test("toBeLessThan", () => {
    [
    expect(NaN).toEqual(NaN);
    expect(undefined).toBeUndefined();
    expect([1, 2, 3]).toContain(2);
    expect(thrower).not.toThrowWithMessage(TypeError, "foo baz");

        }).toThrow(ExpectationError);
test("toBeLessThanOrEqual", () => {

});
        [0, "foo"],
        ["foo", 0],
    Object.defineProperty(o, "bar", { value: 1 });
    expect({ foo: { bar: "baz" } }).toHaveProperty(["foo", "bar"], "baz");
    expect(() => {}).not.toThrow(new TypeError("foo"));

    expect([1]).not.toHaveProperty("length", 0);
    // for expect.assertions()

    expect(null).not.toBeUndefined();
    expect(thrower).toThrowWithMessage(TypeError, "foo bar");
    });
});
    function foo() {}
    expect(0).not.toBeGreaterThanOrEqual(1);
    expect({}).toBeDefined();
});
    expect("a").toBeDefined();
        expect(() => {
});
    expect(125).toBeCloseTo(100, -2);
    ];
    expect(1n).toBeLessThanOrEqual(1n);
        [() => {}, undefined, "test"],
test("toBeUndefined", () => {
    });
    expect("a < 1").toEval();
    expect(() => {
        }).toThrow();
    expect(thrower).toThrow(TypeError);
        ["foo", 0],

    expect(1).not.toBeCloseTo(1.0001);
        expect().fail();
    expect(thrower).toThrow(new TypeError("foo bar"));
    Object.defineProperty(o, "bar", { writable: false, value: 1 });
});
});

    expect([{ foo: 1 }]).not.toContain({ foo: 1 });
    expect({ foo: { bar: "baz" } }).not.toHaveProperty(["foo", "baz"]);

    }).toThrow();
    expect(s).toBe(s);
        expect(() => {
    expect(0n).toBeLessThan(1n);
        [() => {}, function () {}, undefined],
    expect({}).not.toBe({});
    [
    expect(new Error()).toBeInstanceOf(Error);

    expect().toBeUndefined();
test("fail", () => {


    expect(() => {
    });
    expect({ foo: "bar" }).toHaveProperty("foo", "bar");
        expect(() => {
    expect(Symbol("foo")).not.toBe(Symbol("foo"));
    }
    expect(o).toHaveSetterProperty("foo");
    expect([1, 2, 3]).toContainEqual(3);
    expect([1, 2, 3]).toContainEqual(2);

    expect(true).toBeTrue();

    Object.defineProperty(o, "bar", { value: 1 });
    class Parent {}
    expect(true).not.toBeFalse();


    expect(Error).not.toBeInstanceOf(Error);
    expect(null).not.toBe(undefined);
        }).toThrow(ExpectationError);
    }).toThrow();
    expect(1n).toBeGreaterThan(0n);

test("toBeNull", () => {
    expect(1).toBeCloseTo(1.001, 2);
    Object.defineProperty(o, "foo", {
b"


        expect(() => {
    expect(1).not.toBeCloseTo(1.01);
    expect(3.14159).toBeCloseTo(3.14158, 4);
    expect(
    expect(0n).not.toBeGreaterThanOrEqual(1n);
        throw new TypeError("foo bar");
        [0, 0n],
    ].forEach(arr => {

    expect([]).toBeDefined();
    expect(1).not.toBeLessThan(1);
    expect(() => {
    expect({}).pass();
    expect(undefined).not.toBeNull();
    expect(o).toHaveGetterProperty("foo");
    expect(5).not.toBeNaN();
});
    let o = {};
    expect(o).not.toHaveSetterProperty("bar");
    expect(1n).toBeGreaterThanOrEqual(0n);
