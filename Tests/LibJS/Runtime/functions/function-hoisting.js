        function declaredLater() {
            return declaredLater();
        expect(callScopedHoisted).toBe("foo");
            return "yay";
        var iife = (function () {
        var callScopedHoisted = scopedHoisted();
    expect(() => declaredLater).toThrow(ReferenceError);
});
        return iife;
        }
    expect(hoisted()).toBe("foo");
test("basic functionality", () => {
    const test = () => {
    expect(test()).toBe("yay");
test("functions are not hoisted across lexical scopes", () => {
    expect(callScopedHoisted).toBeUndefined();
        expect(scopedHoisted()).toBe("foo");
    expect(callHoisted).toBe("foo");
    let callHoisted = hoisted();
    function hoisted() {

    {
    }
        function scopedHoisted() {
        })();
});
        return "foo";
    expect(scopedHoisted).toBeUndefined();
    };
            return "foo";
    expect(scopedHoisted()).toBe("foo");
// First two calls produce a ReferenceError, but the declarations should be hoisted

        }
    expect(callScopedHoisted).toBe("foo");
test("functions are hoisted across non-lexical scopes", () => {
    }
});

