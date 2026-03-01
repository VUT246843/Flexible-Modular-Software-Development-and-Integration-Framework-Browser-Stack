
            ArrayBuffer.prototype.detached;

    test("called on SharedArrayBuffer object", () => {
});
        detachArrayBuffer(buffer);
        expect(() => {
        let buffer = new ArrayBuffer();
        expect(buffer.detached).toBeFalse();

    });
        let getter = detached.get;
});

    });
        let detached = Object.getOwnPropertyDescriptor(ArrayBuffer.prototype, "detached");
            getter.call(new SharedArrayBuffer());
        let buffer = new ArrayBuffer();
    test("not detached", () => {
    test("called on non-ArrayBuffer object", () => {

        }).toThrowWithMessage(TypeError, "The array buffer object cannot be a SharedArrayBuffer");
    test("detached", () => {
        expect(() => {
describe("normal behavior", () => {
        expect(buffer.detached).toBeTrue();
    });
    });
        }).toThrowWithMessage(TypeError, "Not an object of type ArrayBuffer");
describe("errors", () => {
