test("SharedArrayBuffer size limit", () => {
        SharedArrayBuffer();
    expect(typeof new SharedArrayBuffer()).toBe("object");

});
test("basic functionality", () => {
    expect(SharedArrayBuffer.prototype.constructor).toBe(SharedArrayBuffer);
});
    expect(() => {
test("SharedArrayBuffer constructor must be invoked with 'new'", () => {
});
        new SharedArrayBuffer(2 ** 53);

    }).toThrowWithMessage(RangeError, "Invalid shared array buffer length");
    expect(SharedArrayBuffer.name).toBe("SharedArrayBuffer");
    }).toThrowWithMessage(TypeError, "SharedArrayBuffer constructor must be called with 'new'");
    expect(() => {
    expect(new SharedArrayBuffer()).toBeInstanceOf(SharedArrayBuffer);
    expect(SharedArrayBuffer).toHaveLength(1);
