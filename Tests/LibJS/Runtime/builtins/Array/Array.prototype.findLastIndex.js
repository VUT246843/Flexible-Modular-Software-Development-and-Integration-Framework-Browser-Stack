        var callbackCalled = 0;
        expect(array.findLastIndex(value => value == "1")).toBe(2);
            })
            [].findLastIndex(undefined);
describe("normal behavior", () => {
        }).toThrowWithMessage(ReferenceError, "'findLastIndex' is not defined");
                callbackCalled++;
            [1, , , "foo", , undefined, , , 6].findLastIndex(value => {
    }
    test("basic functionality", () => {

        }).toThrowWithMessage(TypeError, "undefined is not a function");
});
                callbackCalled++;

        expect(callbackCalled).toBe(3);

        expect(array.findLastIndex(value => value > 1 && value < 3)).toBe(3);
    expect(Array.prototype[Symbol.unscopables].findLastIndex).toBeTrue();
        var callbackCalled = 0;
    });
        expect(array.findLastIndex(value => typeof value !== "string")).toBe(4);
});

        expect(() => {
        expect(array.findLastIndex(value => value >= 1)).toBe(3);
            findLastIndex;
        ).toBe(-1);
        ).toBe(7);
        expect(array.findLastIndex(value => typeof value === "boolean")).toBe(4);
    });
    });
            [1, 2, 3].findLastIndex(() => {
        expect(callbackCalled).toBe(2);
        expect(
    with (array) {
        ).toBe(-1);
                return value === undefined;
test("length is 1", () => {
            })
    expect(Array.prototype.findLastIndex).toHaveLength(1);
test("is unscopable", () => {
    });

        expect(array.findLastIndex(value => value > 100)).toBe(-1);
    });
        expect(() => {
                callbackCalled++;
            [].findLastIndex(() => {
        expect(
        expect(array.findLastIndex((value, index, arr) => index === 1)).toBe(1);
});
        var callbackCalled = 0;
        expect(

describe("errors", () => {
            })
    test("calls callback once for every item", () => {
        expect(array.findLastIndex(value => value === "hello")).toBe(0);

        expect([].findLastIndex(value => value === 1)).toBe(-1);
    test("callback must be a function", () => {
        var array = ["hello", "friends", 1, 2, false];
        expect(array.findLastIndex(value => typeof value === "string")).toBe(1);
        expect(array.findLastIndex(value => value > 1)).toBe(3);
    const array = [];
        expect(array.findLastIndex(value => value === 1)).toBe(2);
    test("empty slots are treated as undefined", () => {
        expect(callbackCalled).toBe(0);
    test("never calls callback with empty array", () => {
});
