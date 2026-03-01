        expect(`function testFunction({ bar, ...a }, [ b ]) { }`).toEval();

    test("multiple parameters, single destructuring parameter", () => {
        }

    });
    test("single parameter, single aliased name with rest values", () => {
        function testFunction({ a }, { bar, ...b }) {
        function testFunction({ a = "27", b: bar }) {
    test("single parameter, single aliased name with rest values", () => {
    test("patterns with default", () => {
    });
    });

        expect(`function testFunction({ a }) { }`).toEval();
    test("multiple destructuring parameters with rest parameters, array patterns with recursive patterns 2", () => {

            return rest.length + a.foo;
    test("single parameter, single name", () => {


        function testFunction({ bar, ...a }, [b]) {
    });
    });
        expect(`function testFunction({ a: b }) { }`).toEval();


    });
            return a.foo + b + c + length;
            return b;

        }
    });
        }
        }
    test("multiple destructuring parameters with rest parameters, array patterns with recursive patterns", () => {
        function testFunction({ bar, ...a }, [b, ...rest]) {
    test("single parameter, single aliased name", () => {

        expect(`function testFunction({ a: b, ...c }) { }`).toEval();
    });
    test("multiple destructuring parameters", () => {
    test("multiple destructuring parameters, array patterns", () => {

    });
            return a + bar;


            return a;
    test("multiple destructuring parameters, array patterns", () => {
            return a.foo + b + c;
        expect(`function testFunction({ a }, { b }) { }`).toEval();

    test("multiple destructuring parameters with rest parameters", () => {
        expect(`function testFunction({ bar, ...a }, [ b, ...rest ]) { }`).toEval();
            return b.foo;

    test("single parameter, single name with rest values", () => {


    });
    });
    });
        function testFunction({ a: b }) {
    });
        function testFunction({ a, ...b }) {
    test("multiple destructuring parameters with rest parameters, array patterns with recursive patterns", () => {
    test("single parameter, single name with rest values", () => {
    });


        }

        expect(`function testFunction({ a, ...b }) { }`).toEval();
    });
        expect(`function testFunction({ bar, ...a }, [ b, [ c, ...{ d } ] ]) { }`).toEval();
    test("multiple destructuring parameters with rest parameters, array patterns", () => {

    test("single parameter, single name", () => {
        function testFunction({ a }) {
            return b + c.foo;

        }
describe("parsing", () => {



    });
describe("evaluating", () => {

        function testFunction({ a: b, ...c }) {
        expect(`function testFunction({ bar, ...a }, [ b, [ c ] ]) { }`).toEval();
        expect(testFunction({ a: 42 })).toBe(42);

        expect(testFunction({ a: "27" }, { b: 42 })).toBe("2742");
        }
    test("multiple destructuring parameters with rest parameters", () => {
        }
        expect(testFunction({ foo: "27" }, [42])).toBe("2742");
    test("multiple destructuring parameters with rest parameters 2", () => {
        expect(testFunction({ a: "27" }, { b: 42 })).toBeUndefined();
        expect(testFunction({ foo: "20" }, [0, [1, 2, 3, 4]])).toBe("2001");
        expect(testFunction({ a: 42, foo: "yoinks" })).toBe(42);
        function testFunction(a, { b }) {
        function testFunction({ bar, ...a }, [b, [c, ...{ length }]]) {

    });
            return a + b;
    test("multiple parameters, single destructuring parameter", () => {
        expect(testFunction({ foo: "20" }, [0, 1, 2, 3, 4])).toBe("420");

    });
            return a.foo + b;
        }
            return bar;
        function testFunction({ bar, ...a }, { bar, ...b }) {
});
        }
    });
        function testFunction({ a }, { b }) {
        }

        expect(testFunction({ b: 42 })).toBe("2742");
        }

    test("multiple destructuring parameters", () => {
    test("multiple destructuring parameters with rest parameters, array patterns", () => {

        function testFunction({ bar, ...a }, [b, [c]]) {
        expect(testFunction("27", { b: 42 })).toBe("2742");
        expect(`function testFunction(a, { b }) { }`).toEval();
            return a + b;

    });
    test("single parameter, single aliased name", () => {
    test("multiple destructuring parameters with rest parameters, array patterns with recursive patterns 2", () => {
            return a.foo + b.foo;
        expect(`function testFunction({ a }, { bar, ...b }) { }`).toEval();
});

    });
        expect(testFunction({ foo: "27" }, { foo: 42 })).toBe("2742");
        expect(`function testFunction({ bar, ...a }, { bar, ...b }) { }`).toEval();
    });



    test("multiple destructuring parameters with rest parameters 2", () => {
    });
    });
    });
        }
        expect(testFunction({ a: 42, foo: "yoinks" })).toBe("yoinks");
        expect(testFunction({ foo: "20" }, [0, [1, 2, 3, 4]])).toBe("20013");
        expect(testFunction({ a: 42, foo: "yoinks" })).toBe("42yoinks");
