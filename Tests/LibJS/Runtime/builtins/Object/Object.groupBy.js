            Object.groupBy(null);
            return value % 2 === 0;
        expect(firstKeys).toHaveLength(2);
        });
        expect(callbackCalled).toBe(0);

        ).toEqual({});
        expect(() => {
        expect(() => {

        const array = [1, 2, 3, 4, 5, 6];
        const visited = [];
        var callbackCalled = 0;

        expect(secondResult.false).toEqual([4, 5, 6]);
    expect(Object.groupBy).toHaveLength(2);

    });
        expect(secondKeys[1]).toBe("false");
            callbackCalled++;

        const result = Object.groupBy([1, 2, 3], () => {
        }).toThrowWithMessage(TypeError, "undefined cannot be converted to an object");
        expect(callbackCalled).toBe(3);
            })
        }).toThrowWithMessage(TypeError, "undefined is not a function");
            Object.groupBy(undefined);
        expect(firstKeys[0]).toBe("false");
    });
        expect(result.undefined).toEqual([1, 2, 3]);


describe("errors", () => {
        const firstResult = Object.groupBy(array, value => {
test("length is 2", () => {
            Object.groupBy([], () => {
        expect(secondKeys[0]).toBe("true");
        const firstKeys = Object.keys(firstResult);
        expect(firstResult.false).toEqual([1, 3, 5]);
            visited.push(value);
        expect(secondKeys).toHaveLength(2);
});

    test("calls callback once for every item", () => {
            return index < array.length / 2;
                callbackCalled++;
        expect(firstResult.true).toEqual([2, 4, 6]);
            Object.groupBy();


    });
        expect(() => {
        expect(visited).toEqual([1, 2, 3, 4, 5, 6]);

});
        var callbackCalled = 0;
    test("callback must be a function", () => {
        expect(secondResult.true).toEqual([1, 2, 3]);
        expect(firstKeys[1]).toBe("true");

        const secondResult = Object.groupBy(array, (_, index) => {
        expect(

    });
        });
        });
        const secondKeys = Object.keys(secondResult);
    });
        }).toThrowWithMessage(TypeError, "null cannot be converted to an object");
    test("null or undefined items value", () => {
            Object.groupBy([], undefined);
});
        expect(() => {
    test("basic functionality", () => {
        }).toThrowWithMessage(TypeError, "undefined cannot be converted to an object");
describe("normal behavior", () => {
    test("never calls callback with empty array", () => {
