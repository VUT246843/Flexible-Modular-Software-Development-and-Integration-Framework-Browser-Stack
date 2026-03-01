test("basic that non-strict direct eval() prevents non-local access caching", () => {
        return bar(do_eval);
    expect(foo(true)).toBe(2);
});

        }
    function foo(do_eval) {
        function bar(do_eval) {
    }
            if (do_eval) eval("var c = 2;");
            return c;
        var c = 1;
    expect(foo(false)).toBe(1);
