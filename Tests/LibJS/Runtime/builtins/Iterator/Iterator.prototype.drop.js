        iterator.return();
        expect(value.value).toBeUndefined();
            yield "b";
        expect(value.done).toBeFalse();
        expect(value.value).toBe("b");
        }

        expect(value.value).toBeUndefined();
        expect(() => {
            iterator.return();

            yield "c";
    test("drop fewer than the number of values", () => {

                    },
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");

            Iterator.prototype.drop(-1);
    });
                return {
                    get value() {

                throw new TestError();
        expect(value.done).toBeTrue();

            iterator.drop(Symbol.hasInstance);

        class TestIterator extends Iterator {
        expect(() => {
        expect(value.done).toBeFalse();
        let returnCount = 0;
            Iterator.prototype.drop(Symbol.hasInstance);
    });
                    done: false,

        value = iterator.next();
                return {};
        expect(returnCount).toBe(0);
        }).toThrow(TestError);
        const iterator = new TestIterator().drop(1);
            }
        const iterator = generator().drop(0);
        expect(value.done).toBeTrue();
                closed = true;
            yield "b";
        }
            const iterator = new TestIterator().drop(1);
        const iterator = generator().drop(Infinity);
                return {
        class TestIterator extends Iterator {
                    done: false,
        };
    });

        }
        value = iterator.next();
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
        }).toThrowWithMessage(RangeError, "limit must not be NaN");

            next() {
        const iterator = generator().drop(1);
        function TestError() {}
    });

            next() {


            yield "a";
                };

        function TestError() {}
    test("iterator's return method throws", () => {
    test("argument validation closes underlying iterator", () => {
            return() {
    test("called with invalid numbers", () => {

    test("iterator's next method throws", () => {
    test("drop more than the number of values", () => {
        function* generator() {
        let value = iterator.next();
        expect(Iterator.prototype.drop).toHaveLength(1);

                };

        let value = iterator.next();
            next() {
                throw new TestError();
        }).toThrow(TestError);
        expect(value.value).toBe("c");
        expect(value.value).toBe("b");
            iterator.next();
            return() {
                    value: 1,
        }).toThrow(TestError);
                        throw new TestError();
        class TestIterator extends Iterator {


            }
        iterator.return();
        function* generator() {
        expect(value.value).toBeUndefined();
            const iterator = new TestIterator().drop(1);
    test("return is forwarded to the underlying iterator's return method", () => {
            const iterator = new TestIterator().drop(1);
        expect(value.done).toBeFalse();
            }
    });
        }
        function* generator() {

            }
            next() {


                    done: false,
describe("normal behavior", () => {
        expect(() => {
        let closed = false;
                ++returnCount;
        }
        expect(value.value).toBeUndefined();
});
    test("called with non-numeric object", () => {
    test("length is 1", () => {
                };
            }
        }
        expect(value.done).toBeTrue();

            },

            return() {
            iterator.next();
});

        expect(closed).toBeTrue();
        function TestError() {}

    });
    });

                return {};
        expect(value.value).toBe("a");
    });
    });
            }
        value = iterator.next();

describe("errors", () => {
        let iterator = {
        }
    });
        expect(() => {
            yield "b";
            yield "a";
                    value: 1,
        expect(value.done).toBeTrue();
    });
    test("drop zero values", () => {
            Iterator.prototype.drop(NaN);
        value = iterator.next();
        expect(returnCount).toBe(1);


    test("value returned by iterator's next method throws", () => {

        expect(() => {
            __proto__: Iterator.prototype,
        expect(() => {



        class TestIterator extends Iterator {

        let value = iterator.next();
        }).toThrowWithMessage(RangeError, "limit must not be negative");

        value = iterator.next();
        expect(value.done).toBeFalse();

            yield "a";
                return {
        expect(returnCount).toBe(1);
        expect(() => {
