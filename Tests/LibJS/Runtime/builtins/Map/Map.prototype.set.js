        const iteratorImmediateDone = map.entries();
        expect(iterator.next()).toBeIteratorResultDone();

        expect(iterator.next()).toBeIteratorResultDone();
test("basic functionality", () => {


        expect(iterator.next()).toBeIteratorResultWithValue([1, 2]);

        expect(iterator.next()).toBeIteratorResultWithValue([5, 6]);
        expect(iterator.next()).toBeIteratorResultWithValue([1, 2]);
    expect(map).toHaveSize(3);




    test("added element is visited (after initial elements)", () => {



        expect(iterator.next()).toBeIteratorResultDone();


        expect(iterator.next()).toBeIteratorResultDone();


        map.set(1, 2);

        ]);

        expect(iterator.next()).toBeIteratorResultWithValue([3, 11]);
    const map = new Map([
        const iterator = map.entries();
        expect(iterator.next()).toBeIteratorResultWithValue([1, 2]);

        map.set(1, 10);

    expect(map).toHaveSize(4);
        map.set(3, 11);

    });
describe("modification with active iterators", () => {

        const iterator = map.entries();
        const iterator = map.entries();
        expect(iterator.next()).toBeIteratorResultWithValue([3, 4]);
            [3, 4],
    expect(map).toHaveSize(4);

        expect(map.delete(1)).toBeTrue();

});
        ["c", 2],
        expect(iterator.next()).toBeIteratorResultWithValue([3, 4]);
        const map = new Map([[1, 2]]);
        expect(iterator.next()).toBeIteratorResultDone();
    expect(Map.prototype.set).toHaveLength(2);
        expect(map.delete(3)).toBeTrue();
    expect(map.set("d", 3)).toBe(map);
    test("entries added after iterator is done are not visited", () => {
        const map = new Map();
        expect(iterator.next()).toBeIteratorResultWithValue([1, 2]);
        const iterator = map.entries();
            [1, 2],

            [5, 6],
        map.set(3, 4);
        expect(map.delete(1)).toBeTrue();
            [1, 2],
        const map = new Map([
        map.set(3, 4);
    test("entries which are deleted and then added are visited at the end", () => {

        expect(iterator.next()).toBeIteratorResultDone();
    expect(map.set("a", -1)).toBe(map);
        expect(iteratorImmediateDone.next()).toBeIteratorResultDone();
        expect(iterator.next()).toBeIteratorResultDone();
        ["b", 1],
    });
    ]);


    });

        map.set(3, 4);
        ["a", 0],

        ]);
});

        expect(iterator.next()).toBeIteratorResultWithValue([1, 10]);
        expect(iterator.next()).toBeIteratorResultDone();
        const map = new Map([
    });
    test("entries which added to empty map after iterator created are still visited", () => {
