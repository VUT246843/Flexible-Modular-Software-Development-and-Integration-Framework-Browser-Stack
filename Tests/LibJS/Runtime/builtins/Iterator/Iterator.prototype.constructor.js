
        let Proto = Object.create(Iterator.prototype);
    test("setter called on non-object", () => {

        }).toThrowWithMessage(TypeError, "Cannot write to non-writable property '[object IteratorPrototype]'");
        expect(() => {
    });
    test("cannot set the built-in Iterator's constructor", () => {
describe("errors", () => {
        let { get, set } = Object.getOwnPropertyDescriptor(Iterator.prototype, "constructor");
        }).toThrowWithMessage(TypeError, "undefined is not an object");

    });
});
describe("correct behavior", () => {
        Proto.constructor = sentinel;
        expect(() => {
    test("constructor setter", () => {
        expect(Proto.constructor).toBe(sentinel);
const sentinel = "whf :^)";

        expect(Iterator.prototype.constructor).toBe(Iterator);
            Iterator.prototype.constructor = sentinel;
    test("basic functionality", () => {
            set.call(undefined, sentinel);

});

    });
    });
