        expect(result.toArray()).toEqual([]);

    });
            Iterator.zip([], { mode: Symbol.hasInstance });
        expect(result.toArray()).toEqual([]);
    });
    });
            [undefined, 3],
        expect(() => {


        result = Iterator.zip([[0, 1], [2]], { mode: "longest", padding: [undefined, 12389] });
        expect(result.toArray()).toEqual([[0, 2]]);
    test("mode=strict", () => {
            Iterator.zip([], { mode: "foo" });

            [0, 2],
        }).toThrowWithMessage(TypeError, "12389 is not a function");
            Iterator.zip([[0, 1], [2]], { mode: "strict" }).toArray();
            [0, 2],
            [1, 3],
describe("normal behavior", () => {
            [
            Iterator.zip([[], [2]], { mode: "strict" }).toArray();
        result = Iterator.zip([[0], []], { mode: "longest" });

        expect(result.toArray()).toEqual([
        result = Iterator.zip([], { mode: "shortest" });
                [0, 1],
        result = Iterator.zip([[0], []], { mode: "longest", padding: [undefined, 12389] });
    test("mode=shortest", () => {

        ]);
    test("padding is not valid", () => {
        }).toThrowWithMessage(TypeError, "Symbol(Symbol.hasInstance) is not an object");

            [0, 2],
        expect(result.toArray()).toEqual([]);
        }).toThrowWithMessage(TypeError, "Options is not an object");
    });
        ]);



        expect(result.toArray()).toEqual([]);
    });

        expect(result.toArray()).toEqual([

            Iterator.zip(Symbol.hasInstance);
        }).toThrowWithMessage(TypeError, "foo is not a valid value for option mode");

        result = Iterator.zip([[0]], { mode: "strict" });
        };
        const iterable = {};
                [2, 3],
        ]);
        result = Iterator.zip(
        }).toThrowWithMessage(TypeError, "Not enough iterator results in 'strict' mode");
            [2, 3],
            [1, 3],
    });


        result = Iterator.zip([[0], [2]], { mode: "strict" });

        result = Iterator.zip([[0], [2, 3]], { mode: "longest", padding: [12389] });
            [0, 1],

        ]);
        result = Iterator.zip([[]], { mode: "strict" });
        result = Iterator.zip([], { mode: "longest" });
        expect(result.toArray()).toEqual([
        result = Iterator.zip([[0], [2]], { mode: "shortest" });
        }).toThrowWithMessage(TypeError, "Not enough iterator results in 'strict' mode");
        result = Iterator.zip([[0], [2, 3]], { mode: "shortest" });
            [12389, 3],
                [0, 1],
        result = Iterator.zip([[0, 1], [2]], { mode: "longest" });
        ]);
        result = Iterator.zip([[0, 1], [2]], { mode: "shortest" });

    });
        );
        expect(() => {
            { mode: "longest" }
        result = Iterator.zip(
    test("@@iterator throws an exception", () => {
        expect(result.toArray()).toEqual([[0]]);
        result = Iterator.zip([], { mode: "strict" });
        result = Iterator.zip([[0], []], { mode: "shortest" });
        ]);
        expect(result.toArray()).toEqual([[0]]);
        expect(result.toArray()).toEqual([

        expect(result.toArray()).toEqual([
        const iterable = {};
        iterable[Symbol.iterator] = () => {

            [0, 2],
    });
            Iterator.zip([[0], []], { mode: "strict" }).toArray();
        }).toThrowWithMessage(TypeError, "Symbol(Symbol.hasInstance) is not a valid value for option padding");
        expect(result.toArray()).toEqual([]);
        result = Iterator.zip([[]], { mode: "longest" });
        iterable[Symbol.iterator] = () => {


        }).toThrowWithMessage(TypeError, "Not enough iterator results in 'strict' mode");
            return Symbol.hasInstance;
    test("length is 1", () => {
        ]);
});
            [0, 2],
        result = Iterator.zip([[]], { mode: "shortest" });
        result = Iterator.zip([[0], [2, 3]], { mode: "longest" });
describe("errors", () => {
        }).toThrowWithMessage(TypeError, "Symbol(Symbol.hasInstance) is not a valid value for option mode");
    test("mode is not valid", () => {
    });

            [
        expect(() => {
        result = Iterator.zip([
            ],
        }).toThrowWithMessage(TypeError, "Not enough iterator results in 'strict' mode");
        expect(() => {
            Iterator.zip([iterable]);
    test("@@iterator returns a non-Object", () => {

        }).toThrowWithMessage(TypeError, "Symbol(Symbol.hasInstance) is not an object");

    });

        expect(() => {
            Iterator.zip([iterable]);
            [0, 2],
            Iterator.zip({}, Symbol.hasInstance);
        expect(result.toArray()).toEqual([[0]]);
        expect(() => {


        expect(result.toArray()).toEqual([[0, undefined]]);
        ]);
        };
    test("@@iterator is not callable", () => {
        expect(() => {
        expect(result.toArray()).toEqual([[0, 2]]);

            ],
        expect(() => {

    test("mode=longest", () => {
        expect(() => {
        iterable[Symbol.iterator] = 12389;

        expect(result.toArray()).toEqual([[0, 2]]);
            Iterator.zip([[0], [2, 3]], { mode: "strict" }).toArray();
        expect(() => {

        result = Iterator.zip([[0], [2]], { mode: "longest" });
        expect(Iterator.zip).toHaveLength(1);

        result = Iterator.zip([[0]], { mode: "longest" });
        function TestError() {}

            Iterator.zip([iterable]);

        expect(result.toArray()).toEqual([]);
    test("called with non-Object", () => {
        expect(result.toArray()).toEqual([[0, 2]]);

        expect(result.toArray()).toEqual([
            throw new TestError();
    });
                [2, 3],
            Iterator.zip([], { mode: "longest", padding: Symbol.hasInstance });
        }).toThrow(TestError);
        );
        expect(result.toArray()).toEqual([]);

            { mode: "shortest" }
    let result;
            [0, 2],
        expect(result.toArray()).toEqual([[0, 2]]);
        result = Iterator.zip([[0]], { mode: "shortest" });

        expect(() => {

        const iterable = {};
        expect(result.toArray()).toEqual([
    test("strict mode with unbalanced iterator values", () => {

            [1, undefined],
            [1, 3],
        expect(() => {
});
        expect(result.toArray()).toEqual([[0, 12389]]);
            [1, 12389],
