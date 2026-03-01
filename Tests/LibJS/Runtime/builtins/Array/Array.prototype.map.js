        expect([undefined, null, true, "foo", 42, {}].map((value, index) => "" + index + " -> " + value)).toEqual([
        }).toThrowWithMessage(TypeError, "undefined is not a function");

test("length is 1", () => {
    expect(Array.prototype.map).toHaveLength(1);
            "5 -> [object Object]",
});
    test("can map based on callback return value", () => {
                callbackCalled++;
            [1, 2, 3].map(() => {
        expect(squaredNumbers).toEqual([0, 1, 4, 9, 16]);
        ).toEqual([]);
    });
            "1 -> null",
        expect(() => {

    test("callback must be a function", () => {
        expect(callbackCalled).toBe(3);

    test("calls callback once for every item", () => {
                callbackCalled++;
            [].map(() => {
        ]);
            "2 -> true",
    });
    });
        expect(

            [].map(undefined);
        expect(
            "3 -> foo",
            "0 -> undefined",
    test("never calls callback with empty array", () => {
            "4 -> 42",
    });
        var callbackCalled = 0;

            })
        ).toEqual([undefined, undefined, undefined]);
        var callbackCalled = 0;
});
        expect(callbackCalled).toBe(0);
describe("errors", () => {
describe("normal behavior", () => {
            })
        var squaredNumbers = [0, 1, 2, 3, 4].map(x => x ** 2);
});
