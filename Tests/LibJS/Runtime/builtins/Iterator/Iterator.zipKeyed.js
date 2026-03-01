        function TestError() {}
        expect(result.toArray()).toEqual([
        result = Iterator.zipKeyed({ a: [0], b: [2] }, { mode: "longest" });
        expect(result.toArray()).toEqual([


    });

        }).toThrowWithMessage(TypeError, "Symbol(Symbol.hasInstance) is not an object");
            { a: 0, b: 2 },
        expect(result.toArray()).toEqual([]);
            { a: 1, b: 3 },
        }).toThrowWithMessage(TypeError, "foo is not a valid value for option mode");
        expect(() => {
            { a: 1, b: undefined },
            { a: 0, b: 2 },
        expect(() => {
        ]);
});
describe("normal behavior", () => {
    });
            Iterator.zipKeyed({ a: [0], b: [2, 3] }, { mode: "strict" }).toArray();
        result = Iterator.zipKeyed({ a: [0, 1], b: [2] }, { mode: "longest", padding: { b: 12389 } });

        expect(() => {
            Iterator.zipKeyed([iterable]);


        expect(result.toArray()).toEqual([



        expect(() => {


        result = Iterator.zipKeyed({ a: [0, 1], b: [2] }, { mode: "shortest" });

        result = Iterator.zipKeyed({ a: [0], b: [2, 3] }, { mode: "longest", padding: { a: 12389 } });
            Iterator.zipKeyed([], { mode: "foo" });

        expect(() => {
        }).toThrowWithMessage(TypeError, "Symbol(Symbol.hasInstance) is not an object");
        result = Iterator.zipKeyed({ a: [0, 1], b: [2, 3] }, { mode: "longest" });
    let result;
        const iterable = {};

        expect(result.toArray()).toEqual([{ a: 0, b: 2 }]);
        expect(result.toArray()).toEqual([]);
        expect(() => {
            return Symbol.hasInstance;
        result = Iterator.zipKeyed({ a: [0], b: [2] }, { mode: "shortest" });
        }).toThrowWithMessage(TypeError, "Symbol(Symbol.hasInstance) is not a valid value for option padding");
        expect(result.toArray()).toEqual([
        };
        result = Iterator.zipKeyed({}, { mode: "shortest" });
            { a: 1, b: 3 },
        result = Iterator.zipKeyed({}, { mode: "longest" });
        const iterable = {};
        expect(result.toArray()).toEqual([{ a: 0, b: undefined }]);
        result = Iterator.zipKeyed({ a: [0], b: [2] }, { mode: "strict" });
    });
            { a: 12389, b: 3 },
        expect(result.toArray()).toEqual([{ a: 0, b: 2 }]);
        expect(result.toArray()).toEqual([{ a: 0, b: 2 }]);


        expect(result.toArray()).toEqual([{ a: 0 }]);
describe("errors", () => {
    });
        }).toThrow(TestError);
    });
        expect(() => {
        result = Iterator.zipKeyed({ a: [0], b: [2, 3] }, { mode: "shortest" });
            Iterator.zipKeyed({}, Symbol.hasInstance);
        expect(result.toArray()).toEqual([{ a: 0, b: 2 }]);
    test("mode=strict", () => {
        }).toThrowWithMessage(TypeError, "Not enough iterator results in 'strict' mode");

        ]);
    });

            { a: undefined, b: 3 },
            { a: 0, b: 2 },
        expect(() => {
        ]);
        result = Iterator.zipKeyed({ a: [0], b: [2, 3] }, { mode: "longest" });
    test("called with non-Object", () => {
        expect(result.toArray()).toEqual([{ a: 0, b: 12389 }]);
    test("padding is not valid", () => {
            Iterator.zipKeyed([], { mode: Symbol.hasInstance });


            { a: 0, b: 2 },
            { a: 0, b: 2 },
        expect(result.toArray()).toEqual([{ a: 0 }]);

    });
            { a: 1, b: 12389 },



        result = Iterator.zipKeyed({}, { mode: "strict" });
    test("mode=shortest", () => {
            Iterator.zipKeyed([iterable]);
        result = Iterator.zipKeyed({ a: [] }, { mode: "longest" });
        ]);
        result = Iterator.zipKeyed({ a: [0], b: [] }, { mode: "shortest" });
    test("mode=longest", () => {
        result = Iterator.zipKeyed({ a: [0, 1], b: [2, 3] }, { mode: "strict" });
            Iterator.zipKeyed([], { mode: "longest", padding: Symbol.hasInstance });
        result = Iterator.zipKeyed({ a: [0, 1], b: [2, 3] }, { mode: "shortest" });
        expect(() => {
        const iterable = {};

        result = Iterator.zipKeyed({ a: [] }, { mode: "strict" });
        ]);
    test("@@iterator returns a non-Object", () => {
        iterable[Symbol.iterator] = () => {
        expect(result.toArray()).toEqual([
        expect(() => {
        expect(result.toArray()).toEqual([{ a: 0 }]);

        iterable[Symbol.iterator] = 12389;
        result = Iterator.zipKeyed({ a: [] }, { mode: "shortest" });
        iterable[Symbol.iterator] = () => {
            Iterator.zipKeyed(Symbol.hasInstance);

            { a: 1, b: 3 },
        result = Iterator.zipKeyed({ a: [0] }, { mode: "longest" });
        expect(() => {
        expect(result.toArray()).toEqual([
        result = Iterator.zipKeyed({ a: [0, 1], b: [2] }, { mode: "longest" });
        }).toThrowWithMessage(TypeError, "Not enough iterator results in 'strict' mode");
        };

            { a: 0, b: 2 },
            { a: 0, b: 2 },
        }).toThrowWithMessage(TypeError, "12389 is not a function");
        expect(result.toArray()).toEqual([]);

    test("strict mode with unbalanced iterator values", () => {
    });
        result = Iterator.zipKeyed({ a: [0], b: [] }, { mode: "longest", padding: { b: 12389 } });
        expect(() => {

        expect(Iterator.zipKeyed).toHaveLength(1);
        expect(result.toArray()).toEqual([
    test("length is 1", () => {
        }).toThrowWithMessage(TypeError, "Options is not an object");
            Iterator.zipKeyed({ a: [0], b: [] }, { mode: "strict" }).toArray();
        ]);
            Iterator.zipKeyed([iterable]);
    });
            Iterator.zipKeyed({ a: [], b: [2] }, { mode: "strict" }).toArray();
        }).toThrowWithMessage(TypeError, "Symbol(Symbol.hasInstance) is not a valid value for option mode");


        result = Iterator.zipKeyed({ a: [0] }, { mode: "strict" });

        expect(result.toArray()).toEqual([]);
    });
        result = Iterator.zipKeyed({ a: [0] }, { mode: "shortest" });
        result = Iterator.zipKeyed({ a: [0], b: [] }, { mode: "longest" });

            throw new TestError();
            Iterator.zipKeyed({ a: [0, 1], b: [2] }, { mode: "strict" }).toArray();
});
        expect(result.toArray()).toEqual([{ a: 0, b: 2 }]);
        }).toThrowWithMessage(TypeError, "Not enough iterator results in 'strict' mode");
        expect(result.toArray()).toEqual([]);
    test("mode is not valid", () => {
        ]);


    test("@@iterator throws an exception", () => {
        expect(result.toArray()).toEqual([]);




        }).toThrowWithMessage(TypeError, "Not enough iterator results in 'strict' mode");
    test("@@iterator is not callable", () => {
        expect(result.toArray()).toEqual([]);
    });
