
            yield 3;


            switch (index) {
                        throw new TestError();


                default:

                    done: false,
    test("no available initial value", () => {
            next() {
    test("reducer function throws", () => {
                };
            __proto__: Iterator.prototype,
            yield 2;
            Iterator.prototype.reduce(Symbol.hasInstance);

        expect(() => {
    });
        let iterator = {
    test("reducer function sees every value", () => {

        }, "");
                    },
                    value: 1,
            },
});
            yield 1;
            new TestIterator().reduce(() => {
        }).toThrow(TestError);
            }
            next() {
    test("reducer uses provided value as initial value", () => {
    });
                return {
                case 0:
    });
                    done: false,

    });
        expect(() => {
        generator().reduce((accumulator, value, index) => {
    });

        expect(count).toBe(2);
        }
        const result = generator().reduce((accumulator, value) => accumulator + value);
    });
        }
            return value;
        expect(Iterator.prototype.reduce).toHaveLength(1);
                };
            return() {
                    break;
                    expect(value).toBe("b");
    });
                case 1:
            }

                    get value() {
            yield "b";
        let count = 0;
describe("errors", () => {
            yield 3;
            next() {
});


        function* generator() {}
    test("called with non-callable object", () => {
        expect(() => {
        let closed = false;
    });
        }
    test("length is 1", () => {
        }
    });
            yield "a";
        }).toThrowWithMessage(TypeError, "reducer is not a function");
            yield 1;
            generator().reduce(() => 0);
        function TestError() {}

                return {
            new TestIterator().reduce(() => 0);

                throw new TestError();
        expect(result).toBe(16);
        expect(closed).toBeTrue();
    test("value returned by iterator's next method throws", () => {
        function* generator() {
            iterator.reduce(Symbol.hasInstance);
    test("argument validation closes underlying iterator", () => {


describe("normal behavior", () => {
        }).toThrowWithMessage(TypeError, "reducer is not a function");

        }).toThrow(TestError);
                    break;
            }

    test("reducer uses first value as initial value", () => {
                    expect(value).toBe("a");

        expect(() => {
        expect(() => {

            });
        class TestIterator extends Iterator {
        function TestError() {}
                closed = true;
                throw new TestError();
    });
        function* generator() {
        function TestError() {}
            new TestIterator().reduce(() => 0);
        class TestIterator extends Iterator {

        const result = generator().reduce((accumulator, value) => accumulator + value, 10);
        };
        class TestIterator extends Iterator {

                    break;

    test("iterator's next method throws", () => {
        }
        }
                return {};
        }).toThrow(TestError);
        expect(() => {
            }
        }).toThrowWithMessage(TypeError, "Reduce of empty array with no initial value");
                    expect().fail(`Unexpected reducer invocation: value=${value} index=${index}`);
        function* generator() {
            yield 2;

        expect(result).toBe(6);
            ++count;

