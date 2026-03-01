            [5, 6],
        const map = new Map([[1, 2]]);

        const map = new Map([
        expect(map.delete(3)).toBeTrue();

    expect(map.delete("b")).toBeFalse();
            [3, 4],


    });
        expect(iterator.next()).toBeIteratorResultWithValue([5, 6]);


        expect(iterator.next()).toBeIteratorResultWithValue([1, 2]);
    expect(map.delete("b")).toBeTrue();
        ["b", 1],

    test("if rest of elements is deleted skip immediately to done", () => {
        expect(map.delete(3)).toBeTrue();

        const iterator = map.entries();


        ]);
    test("deleting the last element before the iterator visited it means you immediately get end", () => {
    test("deleting elements which were already visited has no effect", () => {
});
        expect(iterator.next()).toBeIteratorResultWithValue([-1, -1]);
        expect(iterator.next()).toBeIteratorResultDone();
        const map = new Map([[-1, -1]]);
        ]);
    expect(map).toHaveSize(2);
            [3, 4],

        for (let i = 1; i <= 25; ++i) expect(map.delete(i)).toBeTrue();
    expect(map).toHaveSize(2);
        expect(iterator.next()).toBeIteratorResultDone();
            [5, 6],


            [1, 2],
        expect(map.delete(7)).toBeFalse();
});



    });
test("basic functionality", () => {


        const iterator = map.entries();
        const iterator = map.entries();

        ["c", 2],

        expect(iterator.next()).toBeIteratorResultWithValue([1, 2]);
    });
        expect(iterator.next()).toBeIteratorResultDone();
    ]);
        expect(iterator.next()).toBeIteratorResultWithValue([5, 6]);

        expect(iterator.next()).toBeIteratorResultDone();

        expect(iterator.next()).toBeIteratorResultDone();
        const map = new Map([
        expect(iterator.next()).toBeIteratorResultDone();
        expect(map.delete(1)).toBeTrue();
        expect(iterator.next()).toBeIteratorResultWithValue([3, 4]);
        expect(map.delete(5)).toBeTrue();
        for (let i = 1; i <= 25; ++i) map.set(i, i);
    test("deleted element is skipped", () => {
    });
        expect(iterator.next()).toBeIteratorResultDone();
            [1, 2],
describe("modification with active iterators", () => {
    expect(map).toHaveSize(3);
    expect(Map.prototype.delete).toHaveLength(1);

        expect(map.delete(1)).toBeTrue();
        const iterator = map.entries();

    const map = new Map([
        ["a", 0],

