        var evenNumbers = [0, 1, 2, 3, 4, 5, 6, 7].filter(x => x % 2 === 0);
        var callbackCalled = 0;
            "Pineapple",
        expect(callbackCalled).toBe(3);
            "Raspberry",
            [1, 2, 3].filter(() => {
});
    });
        expect(callbackCalled).toBe(0);
    });
            "Watermelon",
        ).toEqual([]);
        expect(
        expect(filterItems(fruits, "P")).toEqual(["Apple", "Grape", "Peach", "Pineapple", "Raspberry"]);
describe("errors", () => {
});
            [].filter(() => {
        var fruits = [
    test("callback must be a function", () => {
            "Blueberry",
        }).toThrowWithMessage(TypeError, "undefined is not a function");
        };
            "Apple",
    test("can filter based on callback return value", () => {

        expect(() => {

        expect(
    });
        expect(evenNumbers).toEqual([0, 2, 4, 6]);
            [].filter(undefined);
        ).toEqual([]);
            return arr.filter(el => el.toLowerCase().indexOf(query.toLowerCase()) !== -1);
        ];
            })
            "Grape",

            "Mango",
    });
            "Orange",
        var callbackCalled = 0;
describe("normal behavior", () => {

                callbackCalled++;
    test("calls callback once for every item", () => {
                callbackCalled++;
    test("never calls callback with empty array", () => {
        const filterItems = (arr, query) => {
        expect(filterItems(fruits, "Berry")).toEqual(["Blueberry", "Raspberry"]);
test("length is 1", () => {
    expect(Array.prototype.filter).toHaveLength(1);
            "Peach",

});
            "Banana",
            })
