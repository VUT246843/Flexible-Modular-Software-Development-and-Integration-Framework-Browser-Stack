    for (const intersectionSet of [intersection1to2, intersection2to1]) {
});
    const set1 = new Set(["a", "b", "c"]);
        expect(() => {
    expect(Set.prototype.intersection).toHaveLength(1);
});
    }
        ["b", "c"].forEach(value => expect(intersectionSet.has(value)).toBeTrue());
    });
        }).toThrowWithMessage(RangeError, "size must not be negative");
            new Set().intersection({ size: -1 });
    const intersection1to2 = set1.intersection(set2);
test("basic functionality", () => {


describe("errors", () => {
    test("called with negative size", () => {
    const set2 = new Set(["b", "c", "d", "e"]);
    const intersection2to1 = set2.intersection(set1);
        expect(intersectionSet).toHaveSize(2);
