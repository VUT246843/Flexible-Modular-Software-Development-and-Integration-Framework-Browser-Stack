        expect(() => {
                        throw new TestError();
        function* generator() {
            yield "b";
        }).toThrow(TestError);
        expect(result).toBeFalse();
            new TestIterator().every(() => 0);
                    break;
            },
                case 1:
        }).toThrowWithMessage(TypeError, "predicate is not a function");
                    done: false,
            Iterator.prototype.every(Symbol.hasInstance);
        class TestIterator extends Iterator {

    });
    test("called with non-callable object", () => {

            }
    test("iterator's next method throws", () => {


        function TestError() {}
                    },
        function TestError() {}
                    expect(value).toBe("a");
        expect(() => {
        expect(() => {
                default:
            next() {
        }).toThrow(TestError);
            new TestIterator().every(() => 0);
            }
            iterator.every(Symbol.hasInstance);
        });
                    expect(value).toBe("b");
                    done: false,
                    break;
        });
});
        const result = generator().every(value => {
        function TestError() {}

        expect(count).toBe(2);

        function* generator() {
        class TestIterator extends Iterator {
        let closed = false;
            return() {
        };
        let count = 0;
        const result = generator().every((value, index) => {


        expect(() => {
        }

                    break;

    });
                };
            }
    test("value returned by iterator's next method throws", () => {
                    value: 1,
                return {};
            next() {


        }
                throw new TestError();

        }

    test("argument validation closes underlying iterator", () => {
    test("iteration stops when predicate returns false", () => {
                case 0:
    });
            }
    });
            yield "b";
            switch (index) {
            ++count;
    });
            });
            return value === "a";
            yield "c";
        expect(Iterator.prototype.every).toHaveLength(1);


describe("normal behavior", () => {
    });
            __proto__: Iterator.prototype,
        expect(result).toBeTrue();


        class TestIterator extends Iterator {
    });
        }
describe("errors", () => {

        }).toThrow(TestError);
            next() {
        }).toThrowWithMessage(TypeError, "predicate is not a function");
            yield "a";
        let count = 0;
            yield "a";
                };
                    expect().fail(`Unexpected reducer invocation: value=${value} index=${index}`);
        expect(() => {

                    get value() {

    test("predicate function throws", () => {
    });
                closed = true;
        let iterator = {
            ++count;
            new TestIterator().every(() => {
            return true;

    test("predicate function can see every value", () => {
                return {
    test("length is 1", () => {


        expect(count).toBe(2);
});
                throw new TestError();
        }
                return {
        expect(closed).toBeTrue();
