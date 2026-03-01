});
    expect(Set.prototype.add).toHaveLength(1);
        expect(iterator2.next()).toBeIteratorResultDone();
test("basic functionality", () => {
        set.add(1);
        expect(iterator1.next()).toBeIteratorResultWithValue(1);
    test("elements (re)added after deleting", () => {
describe("elements added after iteration start are still visited", () => {
        const iterator1 = set.values();
        const iterator2 = set.values();
        expect(iterator1.next()).toBeIteratorResultDone();
    expect(set).toHaveSize(4);

        expect(iterator.next()).toBeIteratorResultWithValue(1);

        const iterator = set.values();
    });
    const set = new Set(["a", "b", "c"]);

        set.clear();
    expect(set).toHaveSize(4);
        expect(iterator1.next()).toBeIteratorResultDone();
    expect(set.add("d")).toBe(set);
    expect(set.add("a")).toBe(set);
        set.add(1);
        const set = new Set();
        expect(iterator2.next()).toBeIteratorResultDone();
    });
});
        set.add(2);

        expect(iterator2.next()).toBeIteratorResultWithValue(1);
    test("element added after iterator", () => {
        expect(iterator.next()).toBeIteratorResultDone();
    expect(set).toHaveSize(3);
        expect(iterator.next()).toBeIteratorResultDone();
        const set = new Set();
        set.add(1);
