        }

            yield "friends :^)";

        const iterator = generator().flatMap((value, index) => {
        expect(closed).toBeTrue();
        }
                return {};

                    done: false,
                };
                closed = true;
                    expect(value).toBe("friends :^)");
            iterator.next();

        value = iterator.next();
    });
            const iterator = new TestIterator().flatMap(() => {
        class TestIterator extends Iterator {
    });
    test("called with non-callable object", () => {
        let closed = false;
        for (const i of iterator) {
        expect(value.done).toBeFalse();
                };
        };
        }).toThrowWithMessage(TypeError, "Symbol(Symbol.hasInstance) is not an object");

            });
            }

        expect(value.value).toBe(":^)");
            yield "friends :^)";
        }).toThrowWithMessage(TypeError, "mapper is not a function");
        expect(value.value).toBe("hello");
    test("value returned by iterator's next method throws", () => {
        expect(() => {
        function TestError() {}
            iterator.next();
            ++count;

        expect(() => {

        class TestIterator extends Iterator {
            }

        expect(value.done).toBeTrue();
        class TestIterator extends Iterator {
        }
        function* generator() {

            yield "friends :^)";
            const iterator = generator().flatMap(() => Symbol.hasInstance);
        function TestError() {}

        }
        value = iterator.next();
        expect(value.value).toBe("Well");
                    value: 1,
                    expect(value).toBe("Well hello");
        let value = iterator.next();
                };
            iterator.next();

            const iterator = new TestIterator().flatMap(() => 0);
                    break;
            return value.split(" ").values();
        expect(value.done).toBeFalse();
    });
                    value: 1,
                    done: false,

                    get value() {
            }
    });


    });
    test("argument validation closes underlying iterator", () => {

                    done: false,

    test("mapper function sees every value", () => {
        function* generator() {

                return {
            }
        let iterator = {
        }
        expect(returnCount).toBe(1);
        value = iterator.next();
    test("return is forwarded to the underlying iterator's return method", () => {
                case 1:


        expect(() => {
});
            next() {
            next() {
        }).toThrow(TestError);

            }

    test("length is 1", () => {

            next() {
            const iterator = new TestIterator().flatMap(() => 0);
        expect(value.done).toBeFalse();
                    done: false,

        expect(value.value).toBe("friends");
});
        expect(count).toBe(2);
            iterator.return();
    test("iterator's return method throws", () => {
                    break;
            }
        iterator.return();
            Iterator.prototype.flatMap(Symbol.hasInstance);
        }).toThrow(TestError);
                    break;
                };
                    expect().fail(`Unexpected mapper invocation: value=${value} index=${index}`);
        expect(() => {

            }
                throw new TestError();
                return {
            next() {
        }
        expect(Iterator.prototype.flatMap).toHaveLength(1);
            return() {

            },
    });
    });
        }).toThrow(TestError);
        let count = 0;
            yield "Well hello";
        expect(returnCount).toBe(0);
                return {
    });

            next() {
            iterator.next();
            iterator.flatMap(Symbol.hasInstance);
        function* generator() {
        function TestError() {}
                    },
                throw new TestError();
        });
    test("iterator's next method throws", () => {
        expect(() => {


        const iterator = generator().flatMap(value => value.split(" ").values());
        expect(() => {
                case 0:
        }).toThrow(TestError);
                throw new TestError();
        expect(() => {
                return {};

        class TestIterator extends Iterator {

                    value: 1,
describe("errors", () => {

            const iterator = new TestIterator().flatMap(() => 0);
describe("normal behavior", () => {

        expect(value.value).toBeUndefined();
    test("inner mapper value is not an object", () => {

            return() {
        }
            }
        }
    });
        function TestError() {}
        expect(returnCount).toBe(1);
            switch (index) {
            return() {
        expect(value.done).toBeFalse();
        }).toThrowWithMessage(TypeError, "mapper is not a function");
        }
    });
                ++returnCount;
        iterator.return();

                default:

    test("mapper function throws", () => {
        const iterator = new TestIterator().flatMap(() => 0);
                        throw new TestError();
            yield "Well hello";
        class TestIterator extends Iterator {
            __proto__: Iterator.prototype,
        let returnCount = 0;
    });



                return {
    test("inner values are yielded one at a time", () => {
        value = iterator.next();
            yield "Well hello";

