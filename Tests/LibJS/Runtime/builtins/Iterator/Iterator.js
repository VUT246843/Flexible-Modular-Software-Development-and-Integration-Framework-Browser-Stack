            Iterator();
        expect(() => {
        expect(() => {
describe("errors", () => {
    test("cannot be directly constructed", () => {
    });
    test("called without new", () => {
            new Iterator();
describe("normal behavior", () => {

    });
        }).toThrowWithMessage(TypeError, "Iterator constructor must be called with 'new'");
        expect(Iterator).toHaveLength(0);
    test("can be constructed from with subclass", () => {
    });
        const iterator = new TestIterator();

        expect(iterator).toBeInstanceOf(Iterator);
        }).toThrowWithMessage(TypeError, "Abstract class Iterator cannot be constructed directly");
});
        class TestIterator extends Iterator {}
});
        expect(iterator).toBeInstanceOf(TestIterator);
    test("length is 0", () => {

    });

