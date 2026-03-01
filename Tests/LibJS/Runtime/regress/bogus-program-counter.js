
        let o = {};
test("Don't crash when throwing exception inside a callee smaller than the caller", () => {
                return doesNotExist;
    b(x() + x() + x());
            },
        });
        return 3;
        Object.defineProperty(o, "go", {
        return o;
    function x() {
    function make() {
    }
            get: function () {
    function b() {}
    expect(() => make().go()).toThrowWithMessage(ReferenceError, "'doesNotExist' is not defined");
});

    // Some nonsense to make sure this function has a longer bytecode than the throwing getter.
    }
