        expect(array).toEqual([1, 2]);
test("length is 2", () => {
        expect(array).toEqual([1, 3, 1]);
        var b = array.copyWithin(1, 0);

    const array = [];
        expect(array).toEqual([2, 3, 3]);
        expect(array).toEqual([1, 2, 1]);
        expect(array).toEqual([1, 1, 2]);
            copyWithin;
        var array = [1, 2];


        }).toThrowWithMessage(ReferenceError, "'copyWithin' is not defined");
        expect(b).toEqual(array);
        var b = array.copyWithin(0, 1);
    });
    });
        var b = array.copyWithin(1, 2);
        expect(b).toEqual(array);
    test("specify end", () => {
    test("Noop", () => {
        var array = [1, 2, 3];
    });
describe("normal behavior", () => {
    });
    expect(Array.prototype.copyWithin).toHaveLength(2);
test("is unscopable", () => {
        array.copyWithin(0, 0);
    with (array) {
        b = array.copyWithin(2, 0, 1);

    });
    test("overwriting behavior", () => {
    test("start > target", () => {

        var array = [1, 2, 3];
    test("basic behavior", () => {
        expect(() => {

        expect(array).toEqual([1, 3, 3]);
        var array = [1, 2, 3];
    }
        var array = [1, 2, 3];
        b = array.copyWithin(2, 0);
});
        expect(b).toEqual(array);

    expect(Array.prototype[Symbol.unscopables].copyWithin).toBeTrue();

        expect(b).toEqual(array);
        expect(b).toEqual(array);

});
});
