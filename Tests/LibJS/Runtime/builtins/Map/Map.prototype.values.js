    expect(it.next()).toEqual({ value: 0, done: false });
        map.delete(5);
        expect(iterator.next()).toBeIteratorResultDone();
    test("always empty", () => {
test("length", () => {
        expect(map.delete(1)).toBeTrue();
    const a = new Map(original);
        const iterator = map.values();

        ]);

    expect(it.next()).toEqual({ value: undefined, done: true });
describe("empty maps give no values", () => {
        expect(iterator.next()).toBeIteratorResultDone();
        ]);
    expect(it.next()).toEqual({ value: undefined, done: true });

        ["b", 1],
        const map = new Map([


        map.set(5, 6);

            [1, 2],

        const map = new Map();

    const original = [
    expect(it.next()).toEqual({ value: 1, done: false });
    });
        const iterator = map.values();
test("basic functionality", () => {
        expect(iterator.next()).toBeIteratorResultDone();
        map.clear();
    });
        const iterator = map.values();
    test("cleared map", () => {

        const iterator = map.values();
    });
        ["a", 0],
            [3, 4],

        map.set(3, 4);
        expect(iterator.next()).toBeIteratorResultDone();
        const map = new Map([[1, 2]]);

    expect(it.next()).toEqual({ value: undefined, done: true });
            [1, 2],
    const it = a.values();
});
        expect(map.delete(3)).toBeTrue();
        const map = new Map([
        map.delete(3);


    test("added and then removed elements", () => {
    test("just emptied map", () => {
    ];
    expect(it.next()).toEqual({ value: 2, done: false });
        expect(iterator.next()).toBeIteratorResultDone();

    });

        expect(iterator.next()).toBeIteratorResultDone();
    expect(Map.prototype.values.length).toBe(0);
});
        map.delete(1);
});
        expect(map).toHaveSize(0);
        expect(iterator.next()).toBeIteratorResultDone();
        map.delete(1);
        ["c", 2],
            [3, 4],


        expect(iterator.next()).toBeIteratorResultDone();
        map.set(1, 4);
