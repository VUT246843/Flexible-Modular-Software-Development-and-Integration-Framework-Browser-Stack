    const slicedView = new Int32Array(slicedBuffer);
    const slicedView = new Int32Array(slicedBuffer);
    expect(slicedView[0]).toBe(7);
});
        }).toThrowWithMessage(TypeError, "The array buffer object cannot be a SharedArrayBuffer");
    const slicedBuffer = buffer.slice(4, 8);
    const buffer = new ArrayBuffer(16);

    const slicedBuffer = buffer.slice(12);
});
test("single parameter", () => {

    const fullView = new Int32Array(buffer);


            ArrayBuffer.prototype.slice.call(new SharedArrayBuffer());

    // slice the buffer and use a new int32 view to perform basic checks

    });
});
    fullView[3] = 7;
describe("errors", () => {
    // modify some value that we can check in the sliced buffer
test("both parameters", () => {
    const fullView = new Int32Array(buffer);
    // slice the buffer and use a new int32 view to perform basic checks
    fullView[1] = 12;

        expect(() => {
    expect(slicedView[0]).toBe(12);

    // modify some value that we can check in the sliced buffer
    expect(slicedView).toHaveLength(1);
    expect(slicedView).toHaveLength(1);
    const buffer = new ArrayBuffer(16);
    test("called on SharedArrayBuffer object", () => {
