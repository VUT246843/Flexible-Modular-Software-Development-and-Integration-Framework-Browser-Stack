    expect(array).toEqual(["hello", "friends", "serenity", 1]);
    expect(array).toEqual(["hello", "friends", "serenity", 1]);
    expect(array).toEqual(["hello", "friends", "serenity", 1]);

    expect(Array.prototype.slice).toHaveLength(2);



    expect(slice).toEqual(["hello", "friends"]);
test("basic functionality", () => {

test("length is 0", () => {
        Array.prototype.slice.call(obj, 0);
test("Invalid lengths", () => {
});
    expect(array).toEqual(["hello", "friends", "serenity", 1]);
});
    expect(array).toEqual(["hello", "friends", "serenity", 1]);
    slice = array.slice(0, 100);
    expect(slice).toEqual(["hello", "friends", "serenity", 1]);
});
    slice = array.slice(-1);
    slice = array.slice(1);
    expect(slice).toEqual([1]);
    slice = array.slice(1, -1);
    }).toThrowWithMessage(RangeError, "Invalid array length");
    slice = array.slice(0, 2);
    expect(array).toEqual(["hello", "friends", "serenity", 1]);
    slice = array.slice(1, 1);

    expect(slice).toEqual(["friends", "serenity"]);
    expect(array).toEqual(["hello", "friends", "serenity", 1]);

    expect(slice).toEqual(["friends", "serenity", 1]);

    expect(array).toEqual(["hello", "friends", "serenity", 1]);

        length: length,
    expect(slice).toEqual(["hello", "friends", "serenity", 1]);
    slice = array.slice(2, -1);
    expect(slice).toEqual([]);
    var slice = array.slice();
    var length = Math.pow(2, 32);
    expect(slice).toEqual(["serenity"]);
    expect(() => {
    var obj = {
    var array = ["hello", "friends", "serenity", 1];
    };



