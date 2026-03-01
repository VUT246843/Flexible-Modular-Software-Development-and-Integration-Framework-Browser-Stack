        expect(buffer.maxByteLength).toBe(10);
        detachArrayBuffer(buffer);

    });
});
    test("called on non-ArrayBuffer object", () => {
        let buffer = new ArrayBuffer(5);
        let buffer = new ArrayBuffer(5, { maxByteLength: 10 });

        detachArrayBuffer(buffer);
        expect(buffer.maxByteLength).toBe(0);
describe("normal behavior", () => {
        expect(() => {
        buffer = new ArrayBuffer(5, { maxByteLength: 10 });
    });
        }).toThrowWithMessage(TypeError, "Not an object of type ArrayBuffer");
        expect(buffer.maxByteLength).toBe(5);

    test("fixed buffer", () => {
    });
        expect(buffer.maxByteLength).toBe(0);
    });
});
    test("resizable buffer", () => {

            ArrayBuffer.prototype.maxByteLength;
describe("errors", () => {
        let buffer = new ArrayBuffer(5);
    test("detached buffer", () => {
