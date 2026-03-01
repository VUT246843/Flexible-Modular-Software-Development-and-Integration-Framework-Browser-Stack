    expect(Array(3).fill(4)).toEqual([4, 4, 4]);
test("basic functionality", () => {
    }
    expect([1, 2, 3].fill(4, 3, 5)).toEqual([1, 2, 3]);
    expect([1, 2, 3].fill(4, NaN, NaN)).toEqual([1, 2, 3]);
});
    expect([1, 2, 3].fill(4, 3, 3)).toEqual([1, 2, 3]);
        }).toThrowWithMessage(ReferenceError, "'fill' is not defined");
    expect(Array.prototype[Symbol.unscopables].fill).toBeTrue();
    expect(Array.prototype.fill).toHaveLength(1);

test("length is 1", () => {

            fill;
        expect(() => {
test("is unscopable", () => {
    expect([1, 2, 3].fill(4, -3, -2)).toEqual([4, 2, 3]);
});
    var array = [1, 2, 3, 4];
    expect(array.fill(5, 1)).toEqual([1, 5, 5, 5]);
    with (array) {

    expect(array.fill(6)).toEqual([6, 6, 6, 6]);

    expect([1, 2, 3].fill(4, 1)).toEqual([1, 4, 4]);
    expect([1, 2, 3].fill(4, 1, 2)).toEqual([1, 4, 3]);
});
    expect(array.fill(0, 2, 4)).toEqual([1, 2, 0, 0]);
    const array = [];
    expect([1, 2, 3].fill(4)).toEqual([4, 4, 4]);
