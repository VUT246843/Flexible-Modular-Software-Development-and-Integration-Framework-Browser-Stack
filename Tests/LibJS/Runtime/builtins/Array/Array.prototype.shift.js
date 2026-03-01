        expect(a.shift()).toBe(1);
        expect(a.shift()).toBeUndefined();

        a.shift();
    const a = [];
});
        var a = [1, 2, 3];
        expect(a).toEqual([]);
    }
    });
});
        Object.defineProperty(a, i, { value: i, configurable: true, writable: true });
    for (let i = 0; i < 300; i++) {
    test("array with empty slot", () => {
    test("array with elements", () => {
        var a = [];
    test("empty array", () => {
        // NOTE: We use defineProperty to prevent the array from using SimpleIndexedPropertyStorage
    for (let i = 0; i < 300; i++) {
    expect(Array.prototype.shift).toHaveLength(0);

    expect(a.length).toBe(300);
        expect(a).toEqual([]);
        expect(a).toEqual([2, 3]);
    });
});
    }
    expect(a.length).toBe(0);

        expect(a.shift()).toBeUndefined();

        var a = [,];
    });
test("length is 0", () => {
describe("normal behavior", () => {
test("Issue #5884, GenericIndexedPropertyStorage::take_first() loses elements", () => {
