        expect(p(2, 4)).toBe(6);

            },
        const handler = {
        let p = new Proxy(() => 5, { apply: null });
    });
            expect(() => {
        const f = (a, b) => a + b;

        };
});
        let p = new Proxy(f, handler);
    test("forwarding when not defined in handler", () => {
                expect(this_).toBeUndefined();
            apply(target, this_, arguments_) {
        });
            }).toThrowWithMessage(TypeError, "[object ProxyObject] is not a function");
        p = new Proxy(() => 5, { apply: undefined });
    });
describe("[[Call]] invariants", () => {
                    return arguments_[0] * arguments_[1];
describe("[[Call]] trap normal behavior", () => {
        expect(p(2, 4, true)).toBe(8);
});
        expect(p()).toBe(5);
                }
                return f(...arguments_);
    test("correct arguments supplied to trap", () => {

        expect(p()).toBe(5);
                expect(target).toBe(f);
        [{}, [], new Proxy({}, {})].forEach(item => {
        p = new Proxy(() => 5, {});
                new Proxy(item, {})();
        expect(p()).toBe(5);
                if (arguments_[2]) {
    test("target must have a [[Call]] slot", () => {
    });
