    expect(removed).toEqual([1]);
    var length = Math.pow(2, 32);
    expect(array).toEqual(["hello", "friends", "serenity"]);
    array = ["serenity"];
    removed = array.splice(0, 123);
    array = ["hello", "friends", "serenity", 1, 2];

    expect(array).toEqual(["foo", "bar", "baz"]);
    expect(removed).toEqual([1, 2]);
test("Invalid lengths", () => {
});
    expect(removed).toEqual(["goodbye"]);
});
    removed = array.splice();
    expect(Array.prototype.splice).toHaveLength(2);


    expect(() => {
    expect(array).toEqual([]);
    expect(array).toEqual(["hello", "friends", "serenity"]);
    expect(removed).toEqual(["foo", "bar", "baz"]);

    var removed = array.splice(3);
    removed = array.splice(-2);
    removed = array.splice(0, 1, "hello");

    expect(array).toEqual([]);

    array = ["foo", "bar", "baz"];

    removed = array.splice(1, 1, "baz");
    expect(removed).toEqual([]);
    expect(removed).toEqual([]);



    expect(array).toEqual(["foo", "baz"]);
    }).toThrowWithMessage(RangeError, "Invalid array length");
    expect(removed).toEqual(["bar"]);
    expect(array).toEqual(["hello", "friends", "serenity"]);
    array = ["hello", "friends", "serenity", 1, 2];
    removed = array.splice(0, 0, "hello", "friends");
    removed = array.splice(-123, 123);
test("basic functionality", () => {
    array = ["foo", "bar"];

    array = ["foo", "bar", "baz"];
});
    expect(removed).toEqual(["foo", "bar", "baz"]);
    removed = array.splice(123, 123);
    expect(removed).toEqual([1, 2]);
    var array = ["hello", "friends", "serenity", 1, 2];
    var obj = {
test("length is 2", () => {
        Array.prototype.splice.call(obj, 0);
        length: length,

    expect(array).toEqual(["foo", "bar", "baz"]);
    expect(removed).toEqual([]);
    removed = array.splice(-2, 1);
    array = ["foo", "bar", "baz"];

    expect(array).toEqual(["hello", "friends", "serenity", 2]);
    };
    array = ["goodbye", "friends", "serenity"];
    expect(array).toEqual(["hello", "friends", "serenity"]);
