describe("errors", () => {
            [].find(() => {

        expect(array.find(value => value === 1)).toBe(1);
        var array = ["hello", "friends", 1, 2, false];
        expect(
        ).toBeUndefined();
    test("basic functionality", () => {
        expect(() => {
    });
    expect(Array.prototype.find).toHaveLength(1);
test("length is 1", () => {
                callbackCalled++;
describe("normal behavior", () => {
test("is unscopable", () => {
        expect(array.find(value => value > 1 && value < 3)).toBe(2);

            [1, , , "foo", , undefined, , ,].find(value => {

            [].find(undefined);
        expect(callbackCalled).toBe(2);
    test("empty slots are treated as undefined", () => {
        var callbackCalled = 0;

});
    });
                callbackCalled++;
        expect(callbackCalled).toBe(3);
    const array = [];

        var callbackCalled = 0;
});
        expect(
            find;
        expect(() => {

        expect(array.find(value => value > 100)).toBeUndefined();
        }).toThrowWithMessage(TypeError, "undefined is not a function");

        expect(callbackCalled).toBe(0);
        expect([].find(value => value === 1)).toBeUndefined();
            })
                return value === undefined;
        }).toThrowWithMessage(ReferenceError, "'find' is not defined");
    });
    with (array) {
        expect(array.find(value => typeof value === "boolean")).toBeFalse();
    });
            })
        expect(array.find(value => value == "1")).toBe(1);
    }
        ).toBeUndefined();
});
        var callbackCalled = 0;
    test("calls callback once for every item", () => {
    test("callback must be a function", () => {
            })
        expect(array.find(value => value > 1)).toBe(2);
});
    test("never calls callback with empty array", () => {
        expect(array.find(value => typeof value !== "string")).toBe(1);
        expect(array.find(value => value === "hello")).toBe("hello");
            [1, 2, 3].find(() => {
        ).toBeUndefined();
        expect(
    });
                callbackCalled++;
    expect(Array.prototype[Symbol.unscopables].find).toBeTrue();
        expect(array.find((value, index, arr) => index === 1)).toBe("friends");
