        function TestError() {}
        function* generator() {
                    done: false,



    });

describe("normal behavior", () => {


        let count = 0;
    test("called with non-callable object", () => {
                    break;
            }
        }, "");
describe("errors", () => {
                throw new TestError();
                return {
        }
    });
        function TestError() {}
            },
        }).toThrow(TestError);
                default:
    test("for-each function throws", () => {
        class TestIterator extends Iterator {
                    value: 1,
    });
        let closed = false;
                return {
        class TestIterator extends Iterator {
        expect(() => {
                case 0:
        }
        class TestIterator extends Iterator {
                return {};
                };
        expect(() => {
            switch (index) {
    });

        }).toThrow(TestError);
                    get value() {
                    },
        }
        function TestError() {}
            new TestIterator().forEach(() => {
        expect(() => {
            yield "b";
    });
    test("length is 1", () => {
        expect(() => {

    test("for-each function sees every value", () => {
            __proto__: Iterator.prototype,
    });
                closed = true;
        generator().forEach((value, index) => {
                    break;
    test("iterator's next method throws", () => {
            ++count;
            }
        }
                    break;
    test("value returned by iterator's next method throws", () => {
});

        expect(() => {
            next() {


});

        }).toThrowWithMessage(TypeError, "procedure is not a function");

            new TestIterator().forEach(() => 0);
                case 1:
                };
                        throw new TestError();
            iterator.forEach(Symbol.hasInstance);
                    expect(value).toBe("a");
        }).toThrowWithMessage(TypeError, "procedure is not a function");
        };
        expect(closed).toBeTrue();
            new TestIterator().forEach(() => 0);


            return() {
            Iterator.prototype.forEach(Symbol.hasInstance);

        expect(count).toBe(2);
                throw new TestError();
                    done: false,
            next() {
            }


            yield "a";
            }
    test("argument validation closes underlying iterator", () => {
        let iterator = {

                    expect().fail(`Unexpected reducer invocation: value=${value} index=${index}`);

    });
                    expect(value).toBe("b");
        expect(Iterator.prototype.forEach).toHaveLength(1);
            return value;
            });
            next() {
        }).toThrow(TestError);
