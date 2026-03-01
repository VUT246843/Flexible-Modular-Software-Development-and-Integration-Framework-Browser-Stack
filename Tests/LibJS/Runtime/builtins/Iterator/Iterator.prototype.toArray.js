        }
            new TestIterator().toArray();
        class TestIterator extends Iterator {
        function TestError() {}
            new TestIterator().toArray();
            yield 2;
    test("value returned by iterator's next method throws", () => {
    test("empty list", () => {
        expect(Iterator.prototype.toArray).toHaveLength(0);

                    get value() {

            yield 1;
                throw new TestError();
    test("iterator's next method throws", () => {
        }).toThrow(TestError);
        }).toThrow(TestError);
        }
describe("normal behavior", () => {

            }
                };

            next() {
});
        function* generator() {

    test("length is 0", () => {


    });
    });
                    done: false,

        const result = generator().toArray();
    test("non-empty list", () => {
        function TestError() {}
                        throw new TestError();
        expect(result).toEqual([1, 2, 3]);

});
            yield 3;
                    },

        expect(() => {
                return {
    });
    });
describe("errors", () => {
        }
        function* generator() {}
        class TestIterator extends Iterator {
        expect(result).toEqual([]);
        const result = generator().toArray();
            next() {
        expect(() => {
            }
    });
