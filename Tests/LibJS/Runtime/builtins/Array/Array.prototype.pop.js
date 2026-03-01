        expect(a.pop()).toBeUndefined();
        expect(a).toEqual([0]);
    test("array with empty slot", () => {
});
        expect(a.pop()).toBeUndefined();
        expect(a).toEqual([1]);
        expect(a.pop()).toBeUndefined();
    });
        var a = [];
describe("normal behavior", () => {
        delete Array.prototype[1];
        var a = [0];
    test("array with prototype indexed value", () => {

        expect(a.pop()).toBe(1);
        expect(a.pop()).toEqual(1);



        Array.prototype[1] = 1;
        expect(a.pop()).toBe(3);

        expect(a[1]).toEqual(1);
        expect(a).toEqual([]);
    });
        var a = [,];
        expect(a.pop()).toBe(2);

    test("array with elements", () => {
        expect(a).toEqual([]);
        expect(a).toEqual([]);
        expect(a[1]).toEqual(1);
});
        var a = [1, 2, 3];
    });
test("length is 0", () => {
    test("empty array", () => {
        expect(a.length).toEqual(1);
    });
        a.length = 2;
        expect(a).toEqual([]);

    expect(Array.prototype.pop).toHaveLength(0);
        expect(a).toEqual([1, 2]);
