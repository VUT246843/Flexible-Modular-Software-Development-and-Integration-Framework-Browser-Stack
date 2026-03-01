            const result = iterator.next();
    test("called with several arguments", () => {
            next() {

            next() {
            get [Symbol.iterator]() {
        }).toThrow(TestError);
        }).toThrow(TestError);
        };


        };
    test("iterator method returns a non-function", () => {
        expect(result.value).toBeUndefined();
        };
    test("next method throws an exception", () => {
    });
    test("next method returns a non-Object", () => {
            Iterator.concat(iterable);
        const array = [1, 2, 3];
            [Symbol.iterator]() {
        const iterable = {
            iterator.next();
            Iterator.concat([1], Symbol.hasInstance);

            },
        expect(() => {
        }).toThrowWithMessage(TypeError, "Symbol(Symbol.hasInstance) is not a function");
            iterator.next();
        expect(result.done).toBeTrue();
describe("errors", () => {
        expect(result.value).toBeUndefined();
    });
        const length = iterables.reduce((sum, array) => sum + array.length, 0);
        const iterables = [[], [1], [2, 3], [4, 5, 6], [7, 8, 9, 10]];
        const badIterator = {
        expect(Iterator.concat).toHaveLength(0);

        };


        expect(() => {
        }
        const iterator = Iterator.concat(...iterables);

        expect(result.done).toBeTrue();
    });
    test("called with one argument", () => {
        };
                throw new TestError();

        for (let i = 0; i < array.length; ++i) {

        const iterator = Iterator.concat(array);

    test("called with non-Object", () => {
                return badIterator;
            expect(result.done).toBeFalse();
    });
        const iterable = {
    });
        expect(() => {
            },
        const result = iterator.next();

    test("iterator method throws an exception", () => {
            const result = iterator.next();
    });
        const result = iterator.next();
        expect(result.done).toBeTrue();
            expect(result.value).toBe(i + 1);
            expect(result.done).toBeFalse();
        const iterable = {
                return Symbol.hasInstance;
            [Symbol.iterator]() {


        const iterable = {

        }).toThrowWithMessage(TypeError, "Symbol(Symbol.hasInstance) is not an object");

            Iterator.concat(iterable);
        }).toThrowWithMessage(TypeError, "iterator.next() returned a non-object value");
            get [Symbol.iterator]() {
        const badIterator = {
            },
        const iterator = Iterator.concat(iterable);
            expect(result.value).toBe(i + 1);
            },
            },
            Iterator.concat(Symbol.hasInstance);
        for (let i = 0; i < length; ++i) {
});
        }
});


    test("length is 0", () => {
        };
            },
                throw new TestError();


        expect(() => {
        expect(() => {
        const result = iterator.next();
    });
    function TestError() {}

        expect(result.value).toBeUndefined();

        }).toThrowWithMessage(TypeError, "Symbol(Symbol.hasInstance) is not an object");
    });
                return null;
    });
        const iterator = Iterator.concat(iterable);
        const iterator = Iterator.concat();

    test("called with zero arguments", () => {
        expect(() => {

describe("normal behavior", () => {

                return badIterator;
