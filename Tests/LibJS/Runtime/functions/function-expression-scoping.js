            immutableName = "changed";
        const f = function immutableName() {
        };
    });

        };
    });
            return outer.name;
        const f = function factorial(n) {
        expect(f()).toBe("function");
    });
                return typeof outerFn + "," + typeof innerFn;
        let Foo;
        const outer = function sameName() {
            return n * factorial(n - 1);
    test("name is visible inside function body", () => {
        expect(shadow).toBe("outer");
        };
        const result = outer();
    test("name binding is immutable inside function", () => {
        const f = function shadow() {
        expect(typeof outer).toBe("function");
});
        let shadow = "outer";
            const inner = function innerFn() {
            };
    test("outer variable with same name is shadowed inside", () => {
        expect(f(5)).toBe(120);
            return inner();
    });
    test("same name in nested function expressions", () => {

        expect(outer()).toBe("outer");
        expect(outer()).toBe("function,function");

        expect(Foo.bar).toBe(42);
        Foo = function Foo() {};

        };
            return typeof shadow;

        let outer;
    test("name is not visible outside function body", () => {
        expect(() => inner).toThrowWithMessage(ReferenceError, "'inner' is not defined");
        };
describe("named function expression scoping", () => {
            const inner = function sameName() {
            if (n <= 1) return 1;
    test("nested named function expressions", () => {
        };
    });
    });
            return typeof immutableName;
        expect(f()).toBe("function");
    test("assignment to outer variable with same name works", () => {
        const outer = function outerFn() {
                return sameName.length;
        expect(result[1]).toBe(0); // inner sameName (shadows outer)
        Foo.bar = 42;
        const f = function inner() {
        };
            };
            return [sameName.length, inner()];
    });
            return 42;


        outer = function outer() {
    });
        expect(result[0]).toBe(0); // outer sameName
    test("property access on outer variable with same name works", () => {
