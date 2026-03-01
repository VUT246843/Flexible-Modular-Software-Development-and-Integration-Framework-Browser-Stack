});
    const set = new Set(["a", "b", "c"]);
    expect(Set.prototype.delete).toHaveLength(1);
    expect(set.delete("b")).toBeFalse();
    expect(set.delete("b")).toBeTrue();
    expect(set).toHaveSize(2);
test("basic functionality", () => {

    expect(set).toHaveSize(2);
    expect(set).toHaveSize(3);
