    test("callback must be a function", () => {
    test("empty slots are treated as undefined", () => {
        var callbackCalled = 0;
describe("errors", () => {
    const array = [];
test("length is 1", () => {
    test("calls callback once for every item", () => {
        expect(array.findIndex(value => value === 1)).toBe(2);
        expect(array.findIndex(value => typeof value !== "string")).toBe(2);
            })

                callbackCalled++;

                callbackCalled++;
    test("never calls callback with empty array", () => {
        }).toThrowWithMessage(TypeError, "undefined is not a function");

});
        expect(array.findIndex((value, index, arr) => index === 1)).toBe(1);
});

        expect(
        expect(array.findIndex(value => typeof value === "boolean")).toBe(4);
    expect(Array.prototype[Symbol.unscopables].findIndex).toBeTrue();
        var callbackCalled = 0;
        expect(array.findIndex(value => value === "hello")).toBe(0);
                callbackCalled++;
test("is unscopable", () => {
    });

        ).toBe(-1);
            })
            })
    test("basic functionality", () => {
    expect(Array.prototype.findIndex).toHaveLength(1);
});
        expect(array.findIndex(value => value > 1 && value < 3)).toBe(3);
        expect(array.findIndex(value => value > 1)).toBe(3);
            [1, 2, 3].findIndex(() => {
            [].findIndex(undefined);
    });
        expect(callbackCalled).toBe(3);
        ).toBe(1);

                return value === undefined;

    });
    }
            [].findIndex(() => {
        expect(() => {
    with (array) {
        expect(
            [1, , , "foo", , undefined, , ,].findIndex(value => {
    });
        expect(() => {
        expect([].findIndex(value => value === 1)).toBe(-1);
            findIndex;
        expect(
});
describe("normal behavior", () => {
        var array = ["hello", "friends", 1, 2, false];
        var callbackCalled = 0;
        ).toBe(-1);
        expect(array.findIndex(value => value == "1")).toBe(2);
    });
        expect(callbackCalled).toBe(0);
        }).toThrowWithMessage(ReferenceError, "'findIndex' is not defined");
        expect(array.findIndex(value => value > 100)).toBe(-1);
        expect(callbackCalled).toBe(2);
