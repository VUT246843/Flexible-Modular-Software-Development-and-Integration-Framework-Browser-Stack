        function TestError() {}

        }
            yield 2;
        for (const i of iterator) {
describe("errors", () => {
            next() {
            iterator.next();
        expect(value.done).toBeFalse();
        expect(count).toBe(2);
    test("called with non-callable object", () => {
        }).toThrow(TestError);
        expect(returnCount).toBe(1);
    });
        function* generator() {
                };
            }
            }
                case 0:
        }).toThrowWithMessage(TypeError, "mapper is not a function");
        }).toThrow(TestError);
                return {
                throw new TestError();
    });
        let closed = false;

            });
        expect(value.value).toBe("B");
            yield 1;
            ++count;


        expect(value.value).toBeUndefined();
        let count = 0;
        let iterator = {
        expect(() => {

        function* generator() {
        }
            return() {

                    },
        function* generator() {
        expect(() => {

    });
        expect(closed).toBeTrue();
        class TestIterator extends Iterator {

                    get value() {
    test("length is 1", () => {
            next() {
                    done: false,
    test("mapper function sees every value", () => {
            },
    });
    test("iterator's return method throws", () => {



        expect(() => {
                ++returnCount;
        class TestIterator extends Iterator {
                return {

            }
                return {
            yield "b";
        }).toThrow(TestError);
        class TestIterator extends Iterator {
            return() {
                    break;
                throw new TestError();
        }

        iterator.return();

        const iterator = new TestIterator().map(() => 0);
});
        let value = iterator.next();
                    expect(value).toBe("a");
    });
        expect(value.value).toBe(14);
    test("mapper function can modify values", () => {
        expect(returnCount).toBe(0);
        class TestIterator extends Iterator {
        expect(value.done).toBeFalse();
        const iterator = generator().map((value, index) => {
                    value: 1,


                    value: 1,

        expect(value.done).toBeFalse();
        iterator.return();
        const iterator = generator()
            return value;

        let returnCount = 0;
            yield "a";
        expect(returnCount).toBe(1);
        function TestError() {}

        function TestError() {}


    });

            __proto__: Iterator.prototype,
                    done: false,
        expect(value.value).toBe(12);
    test("mapper function throws", () => {
        }
        let value = iterator.next();
        expect(() => {

        });
                return {};
        }

        }
                    value: 1,
                    done: false,
});
                return {
    });
                    expect(value).toBe("b");
        expect(() => {
                };
        expect(() => {
            yield "b";
                    break;
    });

    test("mappers can be chained", () => {
        }
            const iterator = new TestIterator().map(() => 0);
        value = iterator.next();

        const iterator = generator().map(value => value.toUpperCase());
                        throw new TestError();
        }
            return() {
                case 1:
            yield "a";
                default:
            switch (index) {

        expect(value.value).toBe("A");


        };

        value = iterator.next();
            .map(value => value * 2)
            next() {
            Iterator.prototype.map(Symbol.hasInstance);
        }).toThrow(TestError);
        expect(Iterator.prototype.map).toHaveLength(1);
        expect(value.value).toBeUndefined();
            }
        value = iterator.next();


                return {};
                    expect().fail(`Unexpected mapper invocation: value=${value} index=${index}`);
        expect(value.done).toBeTrue();
            iterator.return();
                };
            next() {
                    done: false,
    });
    test("return is forwarded to the underlying iterator's return method", () => {
describe("normal behavior", () => {
                };
            const iterator = new TestIterator().map(() => 0);

        expect(value.done).toBeTrue();
            }

        }).toThrowWithMessage(TypeError, "mapper is not a function");
                closed = true;
        }
            next() {
            iterator.next();
                throw new TestError();

    test("argument validation closes underlying iterator", () => {
        value = iterator.next();
    });

    });
            const iterator = new TestIterator().map(() => 0);
        class TestIterator extends Iterator {
            iterator.map(Symbol.hasInstance);

    test("iterator's next method throws", () => {
            const iterator = new TestIterator().map(() => {

            }

            }
        expect(value.done).toBeFalse();


        function TestError() {}
                    break;
            }
            .map(value => value + 10);
    test("value returned by iterator's next method throws", () => {
            iterator.next();
