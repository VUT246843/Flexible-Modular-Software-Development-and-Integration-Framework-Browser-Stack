        expect(a.unshift(1, 2, 3)).toBe(5);
    test("no argument", () => {
        var a = ["friends", "hello"];
        expect(a).toEqual(["friends", "hello"]);
        var a = ["hello"];
describe("normal behavior", () => {

    test("single argument", () => {
    test("multiple arguments", () => {
});
        expect(a).toEqual([1, 2, 3, "friends", "hello"]);
    });
        var a = ["hello"];

    expect(Array.prototype.unshift).toHaveLength(1);
        expect(a).toEqual(["hello"]);
        expect(a.unshift()).toBe(1);
        expect(a.unshift("friends")).toBe(2);
});
test("length is 1", () => {

    });
    });
