    expect(new SharedArrayBuffer(64).byteLength).toBe(64);
describe("errors", () => {
            SharedArrayBuffer.prototype.byteLength;
    test("called on non-SharedArrayBuffer object", () => {
    expect(new SharedArrayBuffer(123, { maxByteLength: 456 }).byteLength).toBe(123);

    });
        }).toThrowWithMessage(TypeError, "Not an object of type SharedArrayBuffer");
});
    expect(new SharedArrayBuffer(1).byteLength).toBe(1);
        expect(() => {
});
        let getter = byteLength.get;
        let byteLength = Object.getOwnPropertyDescriptor(SharedArrayBuffer.prototype, "byteLength");
    expect(new SharedArrayBuffer(123).byteLength).toBe(123);
        }).toThrowWithMessage(TypeError, "The array buffer object must be a SharedArrayBuffer");
            getter.call(new ArrayBuffer());


    expect(new SharedArrayBuffer().byteLength).toBe(0);
test("basic functionality", () => {
        expect(() => {
