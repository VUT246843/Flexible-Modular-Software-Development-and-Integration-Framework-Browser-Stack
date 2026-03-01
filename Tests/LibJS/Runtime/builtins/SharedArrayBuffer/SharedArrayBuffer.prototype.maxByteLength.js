    test("resizable buffer", () => {

        expect(() => {
});
        }).toThrowWithMessage(TypeError, "Not an object of type SharedArrayBuffer");
            SharedArrayBuffer.prototype.maxByteLength;

    test("called on non-SharedArrayBuffer object", () => {
        let buffer = new SharedArrayBuffer(5, { maxByteLength: 10 });
    });
    test("fixed buffer", () => {
        expect(buffer.maxByteLength).toBe(5);
        expect(buffer.maxByteLength).toBe(10);
        let buffer = new SharedArrayBuffer(5);
    });
});
describe("normal behavior", () => {
describe("errors", () => {
    });
