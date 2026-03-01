                return {
    test("length is 1", () => {
                ++returnCount;
            return() {
            __proto__: Iterator.prototype,
        iterator.return();
        let value = iterator.next();

        expect(value.done).toBeFalse();
        function* generator() {


        }
});
        }
            }
            Iterator.prototype.take(NaN);
            Iterator.prototype.take(Symbol.hasInstance);

            next() {
        expect(value.value).toBe("b");
                    done: false,
        const iterator = new TestIterator().take(1);
        }).toThrow(TestError);
    test("return is forwarded to the underlying iterator's return method", () => {
            yield "c";
            iterator.take(Symbol.hasInstance);
describe("errors", () => {
        }

        expect(Iterator.prototype.take).toHaveLength(1);
            iterator.next();

                return {
        expect(() => {
            iterator.return();
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
        expect(value.value).toBeUndefined();



        expect(() => {
        expect(() => {
    });
        value = iterator.next();
        const iterator = generator().take(0);
        }).toThrowWithMessage(RangeError, "limit must not be negative");
            }
            iterator.next();
    test("argument validation closes underlying iterator", () => {
    });
                    done: false,
        const iterator = generator().take(Infinity);
        function* generator() {
                };
            }
    });
        let closed = false;
    test("lower limit than the number of values", () => {
            const iterator = new TestIterator().take(1);
                };
            yield "a";

                return {};
        }
                return {};
        expect(value.done).toBeTrue();
        }

        function* generator() {

        expect(value.done).toBeTrue();
        expect(returnCount).toBe(1);
        expect(returnCount).toBe(0);

        class TestIterator extends Iterator {

        value = iterator.next();

        value = iterator.next();
        }

        }).toThrow(TestError);
        let iterator = {
            return() {
        expect(value.done).toBeFalse();


        }).toThrowWithMessage(RangeError, "limit must not be NaN");
                    value: 1,
            next() {
            yield "b";
                };
        class TestIterator extends Iterator {
    test("limited to zero", () => {
    });
        class TestIterator extends Iterator {
    test("value returned by iterator's next method throws", () => {
describe("normal behavior", () => {


    });


        const iterator = generator().take(2);
            return() {
        expect(() => {
        expect(value.value).toBe("c");
        expect(returnCount).toBe(1);
                    get value() {
            yield "b";
                    value: 1,

        expect(closed).toBeTrue();
            next() {

    test("iterator's next method throws", () => {
    test("called with invalid numbers", () => {
                        throw new TestError();
        class TestIterator extends Iterator {
            Iterator.prototype.take(-1);
                throw new TestError();
        expect(value.value).toBe("b");
        }).toThrow(TestError);

        iterator.return();
        expect(value.value).toBe("a");
    });
    test("iterator's return method throws", () => {

        let value = iterator.next();
        expect(value.done).toBeFalse();
            yield "b";
        expect(value.done).toBeTrue();
        value = iterator.next();
            }
        let value = iterator.next();
        };
        expect(value.done).toBeTrue();

            yield "a";
        expect(value.value).toBeUndefined();
    });
            next() {

    });
        expect(value.value).toBeUndefined();

                closed = true;
            }

            yield "a";
        expect(() => {
        value = iterator.next();

        expect(() => {

            }
        function TestError() {}
            },
    });
        expect(value.value).toBe("a");
        }).toThrowWithMessage(TypeError, "Cannot convert symbol to number");
    test("higher limit than the number of values", () => {
});
            const iterator = new TestIterator().take(1);
        }
        expect(() => {
        expect(value.done).toBeFalse();
            const iterator = new TestIterator().take(1);

        function TestError() {}
            yield "c";

                    },
        let returnCount = 0;
        function TestError() {}
                throw new TestError();


    });
                    done: false,
        value = iterator.next();

    });
        expect(value.done).toBeFalse();
        expect(value.value).toBeUndefined();
                return {

    test("called with non-numeric object", () => {
