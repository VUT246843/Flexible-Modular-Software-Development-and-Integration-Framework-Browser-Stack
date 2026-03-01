            TypeError,
        buffer = new ArrayBuffer(5, { maxByteLength: 10 });
    });
describe("errors", () => {
    test("basic functionality", () => {
    });
        expect(new DataView(buffer).byteLength).toBe(124);

        expect(() => {
    test("called on non-DataView object", () => {
        let buffer = new ArrayBuffer(124);
        expect(new DataView(buffer, 5).byteLength).toBe(0);
        expect(new DataView(buffer, 0, 1).byteLength).toBe(1);

        }).toThrowWithMessage(
        expect(new DataView(buffer, 3).byteLength).toBe(2);
describe("normal behavior", () => {
            view.byteLength;
});
        let buffer = new ArrayBuffer(5, { maxByteLength: 10 });

        expect(new DataView(buffer).byteLength).toBe(5);
        expect(new DataView(buffer, 0, 123).byteLength).toBe(123);
            "DataView contains a property which references a value at an index not contained within its buffer's bounds"

        expect(() => {
        expect(new DataView(buffer, 0, 64).byteLength).toBe(64);
        detachArrayBuffer(buffer);
    });
    test("detached buffer", () => {
            DataView.prototype.byteLength;
});
        );
        }).toThrowWithMessage(TypeError, "Not an object of type DataView");
        expect(new DataView(buffer, 0).byteLength).toBe(5);
        let view = new DataView(buffer);
