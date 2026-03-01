test("basic functionality", () => {
    expect(set).toHaveSize(3);
    const set = new Set(["a", "b", "c"]);

    expect(set).toHaveSize(0);
    set.clear();
    expect(Set.prototype.clear).toHaveLength(0);
});
