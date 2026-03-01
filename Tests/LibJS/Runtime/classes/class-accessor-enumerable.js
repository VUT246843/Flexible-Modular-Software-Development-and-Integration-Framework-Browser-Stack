    const desc = Object.getOwnPropertyDescriptor(C.prototype, "x");
    }
    class C {
            return 1;
    expect(desc.enumerable).toBeFalse();
});
        set x(v) {}
    expect(Object.keys(C.prototype).includes("x")).toBeFalse();
test("class accessor should be non-enumerable", () => {
        get x() {

        }
