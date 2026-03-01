        expect(
            expect(a).toEqual(array);
        expect(t).toEqual([1, 2, 3]);
        expect(callbackCalled).toBe(3);
        a.forEach((value, index) => {

        expect(callbackCalled).toBe(0);
    expect(Array.prototype.forEach).toHaveLength(1);
            expect(value).toBe(a[index]);
});
        a.forEach((_, __, array) => {
        ).toBeUndefined();
                callbackCalled++;

    test("calls callback once for every item", () => {

        }, t);
describe("normal behavior", () => {
    test("callback must be a function", () => {
    test("never calls callback with empty array", () => {
        expect(a).toEqual([1, 2, 3, "test", "test", "test"]);
test("length is 1", () => {
            this.push(value);
    });
});
});
        var a = [1, 2, 3];
    test("this value can be modified", () => {
            expect(index).toBe(a[index] - 1);
        });
            callbackCalled++;
            [1, 2, 3].forEach(() => {
            a.push("test");
    });
        var callbackCalled = 0;
                callbackCalled++;
            })
        var callbackCalled = 0;
    });

        var a = [1, 2, 3];
        ).toBeUndefined();
describe("errors", () => {
        expect(callbackCalled).toBe(3);
        [1, 2, 3].forEach(function (value) {
        expect(() => {
        var callbackCalled = 0;
    });
        }).toThrowWithMessage(TypeError, "undefined is not a function");
            })
    test("callback receives array", () => {
            [].forEach(() => {
        var t = [];

    });

        });
            [].forEach(undefined);
    });
    test("callback receives value and index", () => {
        expect(
