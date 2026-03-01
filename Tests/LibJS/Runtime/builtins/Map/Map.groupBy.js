describe("normal behavior", () => {

            Map.groupBy(undefined);
            visited.push(value);
            return index < array.length / 2 ? trueObject : falseObject;
        const visited = [];
        expect(() => {
        expect(result).toBeInstanceOf(Map);
        var callbackCalled = 0;
        expect(result.size).toBe(0);
        });
    test("basic functionality", () => {
        const result = Map.groupBy([], () => {
        expect(firstResult).toBeInstanceOf(Map);
    });
            return value % 2 === 0 ? trueObject : falseObject;


        expect(() => {
        }).toThrowWithMessage(TypeError, "undefined cannot be converted to an object");
        const result = Map.groupBy([1, 2, 3], () => {
        const firstResult = Map.groupBy(array, value => {
            return value % 2 === 0;
describe("errors", () => {
        const falseObject = { false: false };


    });
    });
            Map.groupBy();
        expect(result.get(false)).toEqual([1]);
        expect(secondResult.get(falseObject)).toEqual([4, 5, 6]);
        });
            Map.groupBy([], undefined);
        const trueObject = { true: true };
        var callbackCalled = 0;


        expect(callbackCalled).toBe(0);
        expect(() => {
        const mapGroupBy = Map.groupBy;
        }).toThrowWithMessage(TypeError, "undefined cannot be converted to an object");
    });
        expect(firstResult.get(falseObject)).toEqual([1, 3, 5]);
        expect(visited).toEqual([1, 2, 3, 4, 5, 6]);
        const secondResult = Map.groupBy(array, (_, index) => {
        expect(secondResult.get(trueObject)).toEqual([1, 2, 3]);
        expect(secondResult.size).toBe(2);
        expect(result.get(true)).toEqual([2]);
            Map.groupBy(null);
    test("calls callback once for every item", () => {
        });
        });
    test("still returns a Map even if the global Map constructor was changed", () => {
    });
});

        expect(result.size).toBe(2);
test("length is 2", () => {
            callbackCalled++;
        const array = [1, 2, 3, 4, 5, 6];
        expect(callbackCalled).toBe(3);
    test("never calls callback with empty array", () => {
            callbackCalled++;

        }).toThrowWithMessage(TypeError, "undefined is not a function");
    test("callback must be a function", () => {
        expect(result.size).toBe(1);
        expect(secondResult).toBeInstanceOf(Map);
    test("null or undefined items value", () => {
        expect(firstResult.size).toBe(2);

        globalThis.Map = null;
        expect(result).toBeInstanceOf(Map);
    });
});
    expect(Map.groupBy).toHaveLength(2);
        });
        }).toThrowWithMessage(TypeError, "null cannot be converted to an object");
        expect(result.get(undefined)).toEqual([1, 2, 3]);

});
        expect(() => {

        const result = mapGroupBy([1, 2], value => {
        expect(firstResult.get(trueObject)).toEqual([2, 4, 6]);
