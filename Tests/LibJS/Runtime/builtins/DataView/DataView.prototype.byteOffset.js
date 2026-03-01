        const buffer = new ArrayBuffer(124);
        let buffer = new ArrayBuffer(5, { maxByteLength: 10 });
    });
            view.byteOffset;
        expect(new DataView(buffer, 123).byteOffset).toBe(123);
    test("basic functionality", () => {
            TypeError,
    test("called on non-DataView object", () => {
});
            DataView.prototype.byteOffset;
        );
        expect(new DataView(buffer).byteOffset).toBe(0);
            "DataView contains a property which references a value at an index not contained within its buffer's bounds"
    });
        expect(new DataView(buffer, 64).byteOffset).toBe(64);
        detachArrayBuffer(buffer);


        expect(() => {
        }).toThrowWithMessage(TypeError, "Not an object of type DataView");
        expect(new DataView(buffer, 1).byteOffset).toBe(1);
});
    test("detached buffer", () => {
describe("errors", () => {
        let view = new DataView(buffer);
describe("normal behavior", () => {
        expect(() => {
        }).toThrowWithMessage(

    });
