        expect(count).toBe(2);
        }).toThrow(TestError);
            new TestIterator().some(() => 0);



describe("normal behavior", () => {
        expect(() => {
    });
            yield "a";
                return {
                    value: 1,
    });
            ++count;
                    expect(value).toBe("a");
            });
                    break;
            new TestIterator().some(() => {
            yield "b";
                throw new TestError();
        }).toThrowWithMessage(TypeError, "predicate is not a function");
            __proto__: Iterator.prototype,

    });
            next() {
                        throw new TestError();
            Iterator.prototype.some(Symbol.hasInstance);
            return false;
                case 1:
        expect(() => {
            switch (index) {
});
                closed = true;
        const result = generator().some(value => {
    });
        expect(result).toBeFalse();

    });
    test("length is 1", () => {
        expect(Iterator.prototype.some).toHaveLength(1);
    test("iterator's next method throws", () => {

            next() {
            }
            return value === "b";
            yield "c";
    });

        function* generator() {
        const result = generator().some((value, index) => {
describe("errors", () => {
    test("argument validation closes underlying iterator", () => {
        }
                    done: false,
                return {
            new TestIterator().some(() => 0);
        function* generator() {
        }).toThrow(TestError);
            yield "a";
    test("predicate function can see every value", () => {

            }

            next() {
                };
                    get value() {
                };
        });
                    break;
        function TestError() {}
                    },
        function TestError() {}
        expect(() => {


        let iterator = {
        expect(() => {
        }
        }).toThrow(TestError);
        expect(() => {
                    done: false,
        let count = 0;
            yield "b";
            },
            ++count;
    });
        expect(count).toBe(2);
        expect(result).toBeTrue();
                case 0:

        expect(closed).toBeTrue();

        };

        function TestError() {}
        }
            }

});
    test("value returned by iterator's next method throws", () => {

                    break;
                    expect().fail(`Unexpected reducer invocation: value=${value} index=${index}`);

    test("called with non-callable object", () => {
                throw new TestError();
        }).toThrowWithMessage(TypeError, "predicate is not a function");
        let closed = false;
        });



        class TestIterator extends Iterator {
    test("predicate function throws", () => {
        class TestIterator extends Iterator {
        }
            return() {

    test("iteration stops when predicate returns true", () => {
                return {};
                default:


        class TestIterator extends Iterator {
        let count = 0;
            iterator.some(Symbol.hasInstance);
    });
            }
                    expect(value).toBe("b");
        }

