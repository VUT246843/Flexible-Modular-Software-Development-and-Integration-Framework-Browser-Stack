        let o = [1, 2, 3, 4];
            expect(x).toBe(o.a);
        expect(`var { a, ...rest } = {};`).toEval();
        {
        {
        }
        {
        expect("function f([b[0]]) {}").not.toEval();
    test("array destructuring patterns", () => {
            expect(a).toBe(o[0]);
        expect(`const [ a, [ ...rest ] ] = [];`).toEval();
            expect(a).toBe(o[0]);
            }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
            expect(b).toEqual(o.slice(1));
        }
            var { a: x, ...b } = o;
        expect("function f({a:b[0]}) {}").not.toEval();
        }
            expect(a).toBe(o.a);
            let { a } = o;
        expect(`let [ a ] = [];`).toEval();
    });
        expect(`let { a, ...rest } = {};`).toEval();
    });
        let { x = "foo", a = "bar" } = o;

    });
describe("parsing", () => {
            const [a, b] = o;
    });
        expect("function f({c:a.b}) {}").not.toEval();

    test("patterns with default", () => {
});
        expect(`let { a } = {};`).toEval();
    test("single aliased name with rest values", () => {
            const { a: x } = o;
    test("destructuring assignment with rest names, array patterns with recursive patterns", () => {
            const { a: x, ...b } = o;


        expect(`const { a: b, ...rest } = {};`).toEval();
            expect(c).toEqual(o[1].slice(1));

    });
        {
        let o = { a: 1, b: 2 };
            expect(a).toBe(o.a);
            expect(c).toEqual(o[1].slice(1));
    test("single name", () => {
    });
        {
    test("array patterns", () => {
        }
            expect(b).toBe(o[1][0]);
        expect(`let [ a, [ ...{length} ] ] = [];`).toEval();
    });
        let o = { a: 1, b: 2 };
    });
            expect(a).toBe(o[0]);
        expect(`let { a: b } = {};`).toEval();
            var { a } = o;
        {
            let [a, ...b] = o;
    test("can use big int values as number-like properties", () => {
            var [a, b] = o;
        expect(`var [ a ] = [];`).toEval();
            expect(a).toBe(o.a);
        expect(`const { a: b } = {};`).toEval();
            expect(length).toBe(o[1].length);
});
        let o = { a: 1 };
        }
    });
        expect(`const [ a ] = [];`).toEval();
        expect("([b[0]]) => 2").not.toEval();
            expect(b).toEqual(o.slice(1));

        {

    });
        {
        expect(`let [ a, ...rest ] = [];`).toEval();
        }
            let { a: x } = o;
            let [a, [...{ length }]] = o;
            var { a: x } = o;
            expect(length).toBe(o[1].length);
            const [a, [...{ length }]] = o;
        }
            expect(x).toBe(o.a);
        }
        }
            expect(() => {
            expect(x).toBe(o.a);
            expect(x).toBe(o.a);
        {
            let [a, b] = o;
    test("destructuring assignment with rest names, array patterns with recursive patterns 2", () => {
        expect("({a:b[0]}) => 4").not.toEval();
            expect(a).toBe(o.a);

            const { a } = o;
        {
            expect(a).toBe(o[0]);
        {
                let [a, b, [...{ length }]] = o;
        {
            expect(a).toBe(o[0]);

            expect(b).toEqual({ b: 2 });
            expect(b).toBe(o[1]);
            expect(a).toBe(o.a);
            expect(b).toEqual({ b: 2 });
    });
        }
        expect(`var [ a, [ ...rest ] ] = [];`).toEval();
        expect(a).toBe("foo");

            let [a, [b, ...c]] = o;
            expect(x).toBe(o.a);
            expect(b).toEqual({ b: 2 });
    test("destructuring assignment with rest names, array patterns with recursive patterns", () => {
        expect(`var { a } = {};`).toEval();
            expect(a).toBe(o[0]);
        expect(`var [ a, ...rest ] = [];`).toEval();
        }
            expect(b).toEqual({ b: 2 });
        {
    });
            let { a, ...b } = o;
            expect(a).toBe(o[0]);
    test("destructuring assignment with rest names, array patterns", () => {
        }
            expect(b).toEqual({ b: 2 });
        expect(`var { a: b } = {};`).toEval();

    test("single name with rest values", () => {


        let { 123n: a = "foo", 99999999999999999n: b = "bar" } = o;
        {

            var [a, [b, ...c]] = o;
        expect(b).toBe(1);
    test("destructuring assignment with rest names, array patterns with recursive patterns 2", () => {
    test("single aliased name with rest values", () => {
        expect(a).toBe(o.a);

        }
        expect("([a.b]) => 1").not.toEval();
            expect(b).toEqual(o.slice(1));
    });
            var { a, ...b } = o;

            const [a, [b, ...c]] = o;
    });
        }
    });
        {
            const [a, ...b] = o;

        }
        let o = [1, [2, 3, 4]];
        expect(`const { a, ...rest } = {};`).toEval();
        }
            expect(b).toBe(o[1][0]);
            expect(a).toBe(o[0]);
        expect(`const [ a, [ ...{length} ] ] = [];`).toEval();
            expect(b).toBe(o[1]);
            expect(b).toBe(o[1]);
        let o = { a: 1 };
        expect("function f([a.b]) {}").not.toEval();
        expect(x).toBe("foo");
    test("single aliased name", () => {
    test("single aliased name", () => {
        }
        }
        expect(`var [ a, [ ...{length} ] ] = [];`).toEval();
            const { a, ...b } = o;
    });
    });
        }
            expect(a).toBe(o[0]);
    });
        }
        {


describe("evaluating", () => {
        let o = { "99999999999999999": 1 };
        let o = [1, [2, 3, 4]];
        {
        {
        let o = [1, 2, 3, 4];
            expect(x).toBe(o.a);
    test("function parameters cannot use member expressions", () => {


            expect(a).toBe(o[0]);
        }
            expect(b).toBe(o[1][0]);
        expect(`let [ a, [ ...rest ] ] = [];`).toEval();
        {
        expect(`const { a } = {};`).toEval();
            expect(a).toBe(o[0]);
    test("single name with rest values", () => {
        }
            expect(b).toEqual({ b: 2 });
        {
        }
            expect(a).toBe(o.a);
    test("destructuring assignment with rest assignments, array patterns", () => {
            var [a, [...{ length }]] = o;
    });
        {
        expect(`const [ a, ...rest ] = [];`).toEval();
            expect(length).toBe(o[1].length);
            let { a: x, ...b } = o;
            var [a, ...b] = o;
            expect(a).toBe(o[0]);
            expect(c).toEqual(o[1].slice(1));
        let o = { a: 1 };
        {
        {
        expect(`var { a: b, ...rest } = {};`).toEval();
        expect("({c:a.b}) => 3").not.toEval();
        {
        {
        }
        }
    test("single name", () => {
        expect(`let { a: b, ...rest } = {};`).toEval();
