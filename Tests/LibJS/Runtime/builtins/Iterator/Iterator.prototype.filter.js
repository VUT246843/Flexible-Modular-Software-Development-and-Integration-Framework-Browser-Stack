            iterator.filter(Symbol.hasInstance);
        const iterator = generator()
        const iterator = new TestIterator().filter(() => true);
        let secondFilterCount = 0;
                    value: 1,

                ++firstFilterCount;
        expect(returnCount).toBe(1);
    });
            yield 1;
                ++secondFilterCount;
            }
                closed = true;
        expect(() => {

                throw new TestError();
        expect(returnCount).toBe(0);

        function TestError() {}
                    get value() {
        }).toThrow(TestError);
                    break;
describe("normal behavior", () => {

            const iterator = new TestIterator().filter(() => true);

            yield 2;
        }).toThrow(TestError);
        expect(value.done).toBeFalse();
    });
            const iterator = new TestIterator().filter(() => true);
                return value > 1;

            next() {
        let count = 0;
        value = iterator.next();
        iterator.return();

    });
                return {};
            yield 0;
        });

                    },
        }).toThrow(TestError);

    test("iterator's return method throws", () => {
});
            yield 2;

        class TestIterator extends Iterator {
                    done: false,
        }
        expect(secondFilterCount).toBe(2);
                        throw new TestError();
            yield "a";
        value = iterator.next();
            return() {
        function* generator() {

            .filter(value => {
        function* generator() {




        class TestIterator extends Iterator {
        function TestError() {}
    });
        const iterator = generator().filter((value, index) => {
        expect(count).toBe(2);
    test("return is forwarded to the underlying iterator's return method", () => {
            yield 0;
        expect(value.value).toBeUndefined();
        expect(value.done).toBeTrue();
        };
        expect(value.done).toBeFalse();

                    expect(value).toBe("b");



        const iterator = generator().filter(value => value > 0);

    });
    test("called with non-callable object", () => {
            return() {
            yield "b";
        let closed = false;

        }
            },
    test("argument validation closes underlying iterator", () => {
        expect(value.done).toBeTrue();
        }
});
            return() {
        let iterator = {
                    expect().fail(`Unexpected predicate invocation: value=${value} index=${index}`);
            next() {
            ++count;
        expect(firstFilterCount).toBe(4);
                    done: false,
        let value = iterator.next();
        expect(Iterator.prototype.filter).toHaveLength(1);
        expect(value.value).toBe(2);
            iterator.return();
                    break;
                case 0:
        }

    });
        }
            yield 0;
        iterator.return();
        let firstFilterCount = 0;
        }).toThrowWithMessage(TypeError, "predicate is not a function");

                    break;
        expect(() => {
describe("errors", () => {
                default:
            iterator.next();
            yield 0;

        class TestIterator extends Iterator {
        class TestIterator extends Iterator {
        for (const i of iterator) {
        expect(() => {

                };
    test("predicate function sees every value", () => {
        expect(() => {
        value = iterator.next();

            });

    test("length is 1", () => {
        expect(value.value).toBe(1);

    test("predicates can be chained", () => {
                return {
        function TestError() {}
        }).toThrowWithMessage(TypeError, "predicate is not a function");
                };
                    done: false,
            yield 1;
    });
                    value: 1,
            }
            }
            Iterator.prototype.filter(Symbol.hasInstance);
                throw new TestError();
        expect(closed).toBeTrue();
            });
            })
            next() {

            return true;
                throw new TestError();

            next() {
        let returnCount = 0;
            __proto__: Iterator.prototype,
                };
                };
                    value: 1,
            const iterator = new TestIterator().filter(() => true);
        expect(() => {
        }).toThrow(TestError);
                return {
                return {
            next() {
    });
    });
            }


        expect(() => {
            iterator.next();
                return value > 0;

            const iterator = new TestIterator().filter(() => {
        }
                    expect(value).toBe("a");

            }
            }
    test("predicate function can select values", () => {
    test("value returned by iterator's next method throws", () => {
        }
                return {};
        function* generator() {
    });

    test("predicate function throws", () => {
        let value = iterator.next();
            switch (index) {
            }

                case 1:
                    done: false,
        }

                ++returnCount;
        expect(returnCount).toBe(1);
                return {
            }
        expect(value.value).toBeUndefined();

            .filter(value => {
        function TestError() {}
        class TestIterator extends Iterator {

    });

        }
            iterator.next();


        expect(value.done).toBeFalse();
        expect(value.value).toBe(2);
    test("iterator's next method throws", () => {
