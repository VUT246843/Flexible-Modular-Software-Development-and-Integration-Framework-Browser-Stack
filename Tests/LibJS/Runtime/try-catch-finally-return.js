        }
test("return from finally block", () => {
            return "foo";
            return "baz";
test("return from catch block with empty finally", () => {
        try {
            return "bar";

        } catch {
    }
    expect(foo()).toBe("baz");

        try {
            return "bar";
        } catch {
test("return from catch block", () => {
test("return from try block", () => {
    }
        }
            return "bar";
    expect(foo()).toBe("foo");
        try {
    function foo() {
    expect(foo()).toBe("bar");
        } finally {
            throw "foo";
            return "foo";
});
});
        } catch {
        } finally {
        }
            return "bar";
    expect(foo()).toBe("bar");
    function foo() {
});
        try {
            throw "foo";
});
    }

        }
        } catch {
    function foo() {
    function foo() {
    }
