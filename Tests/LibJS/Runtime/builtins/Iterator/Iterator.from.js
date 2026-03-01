    test("@@iterator throws an exception", () => {

        expect(result.done).toBeFalse();

        result = iterator.next();


        Object.defineProperty(String.prototype, Symbol.iterator, {
    });

describe("errors", () => {

        let result = iterator.next();
        expect(result.done).toBeFalse();
        result = iterator.next();

        expect(result.done).toBeFalse();
        class TestIterator {



        }).toThrow(TestError);

        expect(() => {

        expect(() => {
            yield 1;
    });

        const iterator = Iterator.from(testIterator);
        result = iterator.next();
            next() {
        expect(result.value).toBeUndefined();
        function* generator() {
            Iterator.from(iterable);
                "use strict";
        expect(result.value).toBe(1);
    });
        };
        expect(result.done).toBeTrue();

        expect(result.value).toBeUndefined();
        expect(result.value).toBe("a");
        result = iterator.next();
            throw new TestError();
        expect(() => {
                    return { value: 1, done: false };
                observedType = typeof this;

        expect(Iterator.from).toHaveLength(1);
            #first = true;
        const iterator = Iterator.from(generator());
        iterable[Symbol.iterator] = () => {
                return stringIterator;
        iterable[Symbol.iterator] = 12389;
                    this.#first = false;

    });

        expect(result.done).toBeTrue();
        });
            Iterator.from(iterable);
    });
    test("called with non-Object", () => {

    test("@@iterator is not callable", () => {

            Iterator.from(Symbol.hasInstance);
            get() {
        }
        let observedType = null;
        expect(result.done).toBeTrue();
    test("create Iterator from a string", () => {
        expect(result.done).toBeFalse();
        const iterator = Iterator.from("ab");
        const iterable = {};
        }
    test("length is 1", () => {
});

        expect(result.value).toBe(1);
    });
                }
    });
    test("does not coerce strings to objects", () => {
            },
});
        function TestError() {}
        }).toThrowWithMessage(TypeError, "12389 is not a function");

        const testIterator = new TestIterator();
        result = iterator.next();
        expect(result.value).toBeUndefined();

        const iterable = {};
    });
                return { value: undefined, done: true };
            Iterator.from(iterable);
    test("create Iterator from iterator-like object", () => {

        expect(result.done).toBeFalse();
        expect(observedType).toBe("string");
            yield 2;
    test("create Iterator from generator", () => {
describe("normal behavior", () => {
            }
    test("@@iterator return a non-Object", () => {
        let result = iterator.next();

        }).toThrowWithMessage(TypeError, "Symbol(Symbol.hasInstance) is not an object");
        let result = iterator.next();
            return Symbol.hasInstance;
        const iterable = {};

        }).toThrowWithMessage(TypeError, "Symbol(Symbol.hasInstance) is not a string");
        expect(result.value).toBe("b");
        const stringIterator = String.prototype[Symbol.iterator];
        expect(() => {
        };
    });
        Iterator.from("ab");
                if (this.#first) {
        expect(result.value).toBe(2);
        iterable[Symbol.iterator] = () => {

