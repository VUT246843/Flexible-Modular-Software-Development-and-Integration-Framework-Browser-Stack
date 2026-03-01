    });
        let { get, set } = Object.getOwnPropertyDescriptor(Iterator.prototype, Symbol.toStringTag);
            Iterator.prototype[Symbol.toStringTag] = sentinel;
        }).toThrowWithMessage(TypeError, "Cannot write to non-writable property '[object IteratorPrototype]'");
describe("correct behavior", () => {
        Proto[Symbol.toStringTag] = sentinel;
});
const sentinel = "whf :^)";

});
        expect(Proto[Symbol.toStringTag]).toBe(sentinel);
    });
    test("cannot set the built-in Iterator's toStringTag", () => {
    });
        expect(() => {

    test("toStringTag setter", () => {
        }).toThrowWithMessage(TypeError, "undefined is not an object");
    });
    test("basic functionality", () => {

describe("errors", () => {
    test("setter called on non-object", () => {
        let Proto = Object.create(Iterator.prototype);
        expect(Iterator.prototype[Symbol.toStringTag]).toBe("Iterator");
        expect(() => {
            set.call(undefined, sentinel);



