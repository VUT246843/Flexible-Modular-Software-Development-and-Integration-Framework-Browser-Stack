            SharedArrayBuffer.prototype.slice.call(new ArrayBuffer());
describe("errors", () => {
    fullView[3] = 7;
        }).toThrowWithMessage(TypeError, "The array buffer object must be a SharedArrayBuffer");
    const fullView = new Int32Array(buffer);
    test("called on non-SharedArrayBuffer object", () => {
        expect(() => {
    const slicedBuffer = buffer.slice(12);
});


    const buffer = new SharedArrayBuffer(16);
test("both parameters", () => {
});

    // slice the buffer and use a new int32 view to perform basic checks
    const slicedView = new Int32Array(slicedBuffer);

test("single parameter", () => {
    // slice the buffer and use a new int32 view to perform basic checks
        }).toThrowWithMessage(TypeError, "Not an object of type SharedArrayBuffer");
    const fullView = new Int32Array(buffer);
    });
        expect(() => {
    expect(slicedView[0]).toBe(12);
    // modify some value that we can check in the sliced buffer
            SharedArrayBuffer.prototype.slice(Symbol.hasInstance);
    expect(slicedView).toHaveLength(1);
    const slicedBuffer = buffer.slice(4, 8);
});
    const slicedView = new Int32Array(slicedBuffer);

    expect(slicedView[0]).toBe(7);

    fullView[1] = 12;


    expect(slicedView).toHaveLength(1);
    const buffer = new SharedArrayBuffer(16);
    // modify some value that we can check in the sliced buffer

