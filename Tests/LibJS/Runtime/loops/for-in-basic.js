test("iterate through empty string", () => {
test("remove properties while iterating", () => {
    for (property in "abc");
    for (const property in {}) {
        ["s", undefined, []],
    });
test("use already-declared variable", () => {
        // because the result of a call is not a valid assignment target.
    expect(a).toEqual(["a", "b", "c"]);
        expect(b.a).toBe("2");
            return b;
test("iterate through empty object", () => {
        }
});
    for (const property in "hello") {
        a.push(property);
        a.push(property);
    for (const property in 123) {
});

        }
});
    test("allow member expression as variable", () => {

    });
        for (f().a in "abc");
    }
    test("call function is allowed in parsing but fails in runtime", () => {
test("iterate through string", () => {
        a.push(property);
            vals.push(v);
});
    const object = { a: 1 };
        function f() {

    expect(a).toEqual([]);
    expect(property).toBe("2");

    expect(a).toEqual(["0", "1", "2", "3", "4"]);
    const to = [];
        from.pop();
        const b = {};
});
        // Does not fail since it does not iterate (no keys in [])
    for (let [a, , b, ...c] in { 123: 1, sm: 2, longName: 3 }) {
        }).toThrowWithMessage(ReferenceError, "Invalid left-hand side in assignment");
        a.push(property);
    var property;
        a.push(prop);
    });
    test("Cannot change constant declaration in body", () => {

test("duplicated properties in prototype", () => {
        counter++;
});

            expect(() => v++).toThrowWithMessage(TypeError, "Invalid assignment to const variable");
    const a = [];
        expect(f().a).toBe("2");
        for (const v in [1, 2]) {
        expect(a).toBe(expected[counter][0]);
    expect(counter).toBe(3);


            return {};
    const proto = { a: 2 };
    expect(a).toEqual([]);
    const a = [];
    const a = [];
    }
        expect(b).toBe(expected[counter][1]);
        function f() {
        expect(fCalled).toBeTrue();
        for (f.a in "abc");
    for (const prop in object) {
        to.push(prop);
    Object.setPrototypeOf(object, proto);
    const a = [];
    let counter = 0;
            fCalled = true;

    for (const property in "") {
            eval("for (f() in { a: 1 }) {}");

test("iterate through undefined", () => {
    test("allow member expression of function call", () => {
        ["1", "3", []],
        // f() is evaluated as the LHS, then ReferenceError is thrown
        }
describe("special left hand sides", () => {
        expect(f.a).toBe("2");
    }
});

});

    const expected = [
        expect(() => {
    }
    const a = [];
});
        a.push(property);
    for (const property in { a: 1, b: 2, c: 2 }) {
    ];
    }


        expect.fail();

    }
        expect(c).toEqual(expected[counter][2]);
    }

        ["l", "n", ["g", "N", "a", "m", "e"]],
        const vals = [];

    }
        const f = {};
    expect(to).toEqual(["0", "1"]);
test("iterate through number", () => {
});
        expect(vals).toEqual(["0", "1"]);
test("allow binding patterns", () => {
        expect("for (f() in []);").toEvalTo(undefined);
    const from = [1, 2, 3];
    expect(a).toEqual([]);
    for (const prop in from) {
    for (const property in undefined) {
});

    }
test("iterate through object", () => {
        var fCalled = false;
    expect(a).toEqual(["a"]);
    });

    const a = [];
