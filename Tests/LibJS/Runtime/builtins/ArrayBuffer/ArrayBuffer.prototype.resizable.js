    test("fixed buffer", () => {
    test("resizable buffer", () => {
});
        expect(() => {
    });

        expect(buffer.resizable).toBeFalse();

            ArrayBuffer.prototype.resizable;
        let buffer = new ArrayBuffer(5, { maxByteLength: 10 });
describe("normal behavior", () => {
describe("errors", () => {
    test("called on non-ArrayBuffer object", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type ArrayBuffer");
});
    });
    });
        let buffer = new ArrayBuffer(5);
        expect(buffer.resizable).toBeTrue();
