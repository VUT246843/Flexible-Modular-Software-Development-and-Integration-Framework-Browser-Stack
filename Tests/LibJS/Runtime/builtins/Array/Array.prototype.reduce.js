            [].reduce(undefined);
        var callback = () => {
        expect(result).toBe(":^0");
        }, 100);
            expect(this).toBe(globalThis);
        a1.reduce((a, v, i, t) => {
        }).toThrowWithMessage(TypeError, "Reduce of empty array with no initial value");

    });
        expect(() => {
        expect(result).toBe(121);
    });
            return accum + elem;
        }).toThrowWithMessage(TypeError, "undefined is not a function");



        [1, 2].reduce(function () {
        expect(indices[1]).toBe(2);
test("length is 1", () => {
        var mutable = { prop: 0 };
        expect(indices.length).toBe(2);
        indices = [];
            a.prop = v;
        result = ["foo", 1, true].reduce((a, v) => {
        }).toThrowWithMessage(TypeError, "Reduce of empty array with no initial value");

        result = ["foo", 1, true].reduce((a, v, i) => {

        expect(a1).toBe(a2);

        result = [5, 4, 3, 2, 1].reduce((accum, elem) => accum + elem);
        var constantlySad = () => ":^(";
    expect(Array.prototype.reduce).toHaveLength(1);
        expect(result).toBe(15);
    });

        expect(indices[0]).toBe(1);
        });
        result = [6, 5, 4, 3, 2, 1].reduce((accum, elem) => {



});

        expect(result).toBe(":^(");
        expect(indices).toEqual([0, 1, 2]);
        };
        }, "foo");
            indices.push(i);
    });
            "use strict";
        result = ["foo", 1, true].reduce((a, v, i) => {

        var result = [].reduce(constantlySad, ":^)");
        expect(callbackCalled).toBe(2);
    test("reduce of array with only empty slots and no initial value", () => {
            return true;
});
        expect(callbackCalled).toBe(2);
        var a1 = [1, 2];
        callbackCalled = 0;
        expect([1, , , 10, , 100, , ,].reduce(callback)).toBeTrue();
        expect(() => {
        });
        expect([1].reduce(callback)).toBe(1);
        expect([, , 1, 2, 3].reduce(callback)).toBeTrue();
    test("reduce of empty array with no initial value", () => {
        });
        expect(result).toBeUndefined();

        result = [":^0"].reduce(constantlySad, ":^)");

        expect([1, 2, 3].reduce(callback)).toBeTrue();
        expect(result.prop).toBeTrue();
        result = [1, 2, 3, 4, 5, 6].reduce((accum, elem) => accum + elem, 100);

            [, ,].reduce((a, x) => x);
        expect([, 1].reduce(callback)).toBe(1);
        var a2 = null;
            return a;
        callbackCalled = 0;
    test("basic functionality", () => {
            a2 = t;
            [].reduce((a, x) => x);

        callbackCalled = 0;
});

        expect(callbackCalled).toBe(0);
        }, mutable);

        expect(result).toBe(":^)");
        expect(callbackCalled).toBe(0);
describe("normal behavior", () => {
    test("callback must be a function", () => {
            indices.push(i);
        expect(result).toBe(mutable);
            expect(this).toBeUndefined();
        });
        expect(() => {
            callbackCalled++;
        result = [":^0"].reduce(constantlySad);
        [1, 2].reduce(function () {
        var callbackCalled = 0;
        expect(result).toBe(121);
        expect(callbackCalled).toBe(2);

        expect(result).toBeUndefined();
        var indices = [];
describe("errors", () => {

