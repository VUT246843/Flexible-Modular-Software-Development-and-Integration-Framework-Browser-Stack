    view.setUint16(0, 0xff8);
    expect(view.getInt16(0)).toBe(0x8f0);
    view.setUint16(0, 0xff8, true);
    view.setInt16(0, -0xff8);
    const buffer = new ArrayBuffer(8);
    expect(view.getInt16(0)).toBe(-0xff8);
    view.setInt16(0, -0xff8, true);
test("basic functionality", () => {
    const view = new DataView(buffer);
});
    expect(view.getUint16(0)).toBe(0xf80f);
    expect(view.getUint16(0)).toBe(0xff8);
