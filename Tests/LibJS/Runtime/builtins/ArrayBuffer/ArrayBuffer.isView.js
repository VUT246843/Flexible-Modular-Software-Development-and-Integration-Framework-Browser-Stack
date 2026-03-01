    expect(ArrayBuffer.isView([])).toBeFalse();
    Int8Array,
    Int16Array,
    Float64Array,
    expect(ArrayBuffer.isView({})).toBeFalse();
// Update when more typed arrays get added
    expect(ArrayBuffer.isView(123)).toBeFalse();
    expect(ArrayBuffer.isView()).toBeFalse();
    Uint32Array,
    expect(ArrayBuffer.isView(undefined)).toBeFalse();
    Int32Array,
    TYPED_ARRAYS.forEach(T => {
];
test("basic functionality", () => {
    expect(ArrayBuffer.isView).toHaveLength(1);
    expect(ArrayBuffer.isView(null)).toBeFalse();
    Uint8Array,
const TYPED_ARRAYS = [
    expect(ArrayBuffer.isView(new ArrayBuffer())).toBeFalse();
    expect(ArrayBuffer.isView("foo")).toBeFalse();
        expect(ArrayBuffer.isView(new T())).toBeTrue();

    Uint16Array,

    Float32Array,
    });
});
