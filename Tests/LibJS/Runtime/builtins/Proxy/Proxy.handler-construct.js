});


                expect(target).toBe(f);
            },
            function () {
            }).toThrowWithMessage(TypeError, "[object ProxyObject] is not a constructor");
                return Reflect.construct(target, arguments_, newTarget);
        let p = new Proxy(
        };

        function f(value) {
            { construct: undefined }
            },
                expect(newTarget).toBe(p);
    });
        p = new Proxy(f, handler);

            expect(() => {
        p = new Proxy(f, handler);
            },
    });
});
        p = new Proxy(
    });
        }
    test("forwarding when not defined in handler", () => {

describe("[[Construct]] invariants", () => {
        let p;
                }
        function f(value) {
                }
        let p;
            },
                if (arguments_[1]) {

        expect(new p(15).x).toBe(15);
            this.x = value;
        p = new Proxy(function () {
        expect(new p().x).toBe(5);
        );
            construct(target, arguments_, newTarget) {
                if (arguments_[1]) {
        }, {});
                    return Reflect.construct(target, [arguments_[0] * 2], newTarget);
        expect(new p(15, true).x).toBe(30);
    test("target must have a [[Construct]] slot", () => {
describe("[[Construct]] trap normal behavior", () => {
            this.x = 5;
                expect(newTarget).toBe(theNewTarget);
        [{}, [], new Proxy({}, {})].forEach(item => {
                return Reflect.construct(target, arguments_, newTarget);
                new new Proxy(item, {})();
        expect(new p().x).toBe(5);

    });
                this.x = 5;
    test("trapping 'new'", () => {
        }
        };
            { construct: null }
        );
        const handler = {
        function theNewTarget() {}
        Reflect.construct(p, [15], theNewTarget);
            construct(target, arguments_, newTarget) {
        });
            this.x = value;
                    return Reflect.construct(target, [arguments_[0] * 2], newTarget);
                this.x = 5;
        expect(new p().x).toBe(5);
            function () {
                expect(target).toBe(f);
        const handler = {
    test("trapping Reflect.construct", () => {
