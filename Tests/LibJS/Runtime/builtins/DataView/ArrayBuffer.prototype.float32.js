test("basic functionality", () => {
    const buffer = new ArrayBuffer(8);
    expect(view.getFloat32(0)).toBe(6854.162109375);
});
    const view = new DataView(buffer);
    view.setFloat32(0, 6854.162, true);
    view.setFloat32(0, 6854.162);
    expect(view.getFloat32(0)).toBe(46618900);
