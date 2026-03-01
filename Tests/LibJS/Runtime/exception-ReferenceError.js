    expect(new Function("i < 3")).toThrow(ReferenceError);
});
test("unknown variable produces ReferenceError", () => {
