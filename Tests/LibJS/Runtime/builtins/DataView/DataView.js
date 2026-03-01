
    expect(new DataView(buffer)).toBeInstanceOf(DataView);
});
test("basic functionality", () => {
    expect(() => {
    expect(DataView).toHaveLength(1);
    expect(DataView.name).toBe("DataView");
    }).toThrowWithMessage(TypeError, "DataView constructor must be called with 'new'");
    const buffer = new ArrayBuffer();
        DataView();
    expect(DataView.prototype.constructor).toBe(DataView);
    expect(typeof new DataView(buffer)).toBe("object");

});
test("DataView constructor must be invoked with 'new'", () => {
