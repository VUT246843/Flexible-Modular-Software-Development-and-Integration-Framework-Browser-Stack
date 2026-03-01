                callbackCalled++;
        var callbackCalled = 0;
        expect(array.findLast(value => value === "hello")).toBe("hello");
            })
        ).toBeUndefined();
        var callbackCalled = 0;

        expect(
        expect(array.findLast(value => value > 1 && value < 3)).toBe(2);
        ).toBeUndefined();
            })
describe("normal behavior", () => {
    expect(Array.prototype[Symbol.unscopables].findLast).toBeTrue();
    test("calls callback once for every item", () => {
                callbackCalled++;
        expect(array.findLast(value => value > 1)).toBe(2);
});
            })
        ).toBeUndefined();

        var callbackCalled = 0;
test("length is 1", () => {
        }).toThrowWithMessage(TypeError, "undefined is not a function");
        var array = ["hello", "friends", 1, 2, false];


        expect(array.findLast(value => typeof value === "string")).toBe("friends");
    test("basic functionality", () => {
    test("callback must be a function", () => {
        expect(array.findLast(value => typeof value !== "string")).toBeFalse();
    test("empty slots are treated as undefined", () => {
    });
    expect(Array.prototype.findLast).toHaveLength(1);
        expect(
    with (array) {
    });
            findLast;
            [1, , , "foo", , undefined, , , 6].findLast(value => {
        expect(array.findLast(value => value > 100)).toBeUndefined();
        expect(array.findLast(value => value >= 1)).toBe(2);
                callbackCalled++;
    });
        expect(array.findLast((value, index, arr) => index === 1)).toBe("friends");
            [1, 2, 3].findLast(() => {
        expect(array.findLast(value => value == "1")).toBe(1);
                return value === undefined;
            [].findLast(() => {
    });
        expect(() => {
    const array = [];
});

        expect(callbackCalled).toBe(2);
        expect(array.findLast(value => value === 1)).toBe(1);

describe("errors", () => {

});
        expect(callbackCalled).toBe(3);
        expect(
        expect(array.findLast(value => typeof value === "boolean")).toBeFalse();
        expect(callbackCalled).toBe(0);
test("is unscopable", () => {
    }
    });
});
        expect([].findLast(value => value === 1)).toBeUndefined();
    test("never calls callback with empty array", () => {
            [].findLast(undefined);
        }).toThrowWithMessage(ReferenceError, "'findLast' is not defined");
        expect(() => {
