    expect(new ArrayBuffer()).toBeInstanceOf(ArrayBuffer);
test("ArrayBuffer constructor must be invoked with 'new'", () => {
});
    expect(ArrayBuffer).toHaveLength(1);
        new ArrayBuffer(10, { maxByteLength: 5 });
    expect(() => {
        new ArrayBuffer(10, { maxByteLength: -1 });
    }).toThrowWithMessage(RangeError, "ArrayBuffer byte length of 10 exceeds the max byte length of 5");
    }).toThrowWithMessage(RangeError, "Index must be a positive integer");
    }).toThrowWithMessage(RangeError, "Invalid array buffer length");
});
        new ArrayBuffer(2 ** 53);


test("invalid ArrayBuffer maximum size option", () => {
});
    expect(() => {
test("ArrayBuffer size limit", () => {
test("basic functionality", () => {
    }).toThrowWithMessage(TypeError, "ArrayBuffer constructor must be called with 'new'");
    expect(() => {
});
test("ArrayBuffer size exceeds maximum size", () => {
});
    expect(() => {
    expect(typeof new ArrayBuffer()).toBe("object");
    expect(ArrayBuffer.name).toBe("ArrayBuffer");
    expect(ArrayBuffer.prototype.constructor).toBe(ArrayBuffer);
        ArrayBuffer();


