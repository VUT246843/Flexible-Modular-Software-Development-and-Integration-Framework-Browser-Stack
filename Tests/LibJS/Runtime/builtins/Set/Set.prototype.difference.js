    test("called with negative size", () => {

            new Set().difference({ size: -1 });
test("basic functionality", () => {
    expect(Set.prototype.difference).toHaveLength(1);
    const set2 = new Set(["b", "c", "d", "e"]);
    expect(difference1to2.has("a")).toBeTrue();
    expect(difference1to2).toHaveSize(1);
    const set1 = new Set(["a", "b", "c"]);
    expect(difference2to1).toHaveSize(2);
    const difference1to2 = set1.difference(set2);
    });
        }).toThrowWithMessage(RangeError, "size must not be negative");
    const difference2to1 = set2.difference(set1);
});
        expect(() => {

describe("errors", () => {
});
    ["d", "e"].forEach(value => expect(difference2to1.has(value)).toBeTrue());
