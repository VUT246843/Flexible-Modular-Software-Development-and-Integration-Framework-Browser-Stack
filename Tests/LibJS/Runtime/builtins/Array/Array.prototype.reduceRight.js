        expect([1, 2, 3].reduceRight(callback)).toBe(true);
        result = ["foo", 1, true].reduceRight((a, v, i) => {
        }, "foo");
        indices = [];
            indices.push(i);
        expect(() => {


});
            return a;

        var callbackCalled = 0;
        expect(indices[1]).toBe(0);
    });

            return "" + accum + elem;
            a.prop = v;
    expect(Array.prototype.reduceRight).toHaveLength(1);
describe("errors", () => {
        expect(() => {
        expect(indices.length).toBe(2);
        expect(result).toBeUndefined();
        result = ["foo", 1, true].reduceRight((a, v, i) => {

        callbackCalled = 0;
        var mutable = { prop: 0 };
        };
        }).toThrowWithMessage(TypeError, "undefined is not a function");

    test("reduce of array with only empty slots and no initial value", () => {

            "use strict";

        }).toThrowWithMessage(TypeError, "Reduce of empty array with no initial value");
            return true;

        callbackCalled = 0;
        }, mutable);
        expect(callbackCalled).toBe(2);

        expect(callbackCalled).toBe(2);
describe("normal behavior", () => {

        var a1 = [1, 2];
        var constantlySad = () => ":^(";
        var a2 = null;
        expect(() => {
        result = [6, 5, 4, 3, 2, 1].reduceRight((accum, elem) => {
        a1.reduceRight((a, v, i, t) => {
            a2 = t;

            expect(this).toBeUndefined();
        }, 100);
        expect(result).toBe(mutable);
    test("callback must be a function", () => {
        expect(result).toBe("12345");
    });
        [1, 2].reduceRight(function () {
    test("basic functionality", () => {
        expect([, , , 1, , , 10, , 100, , ,].reduceRight(callback)).toBe(true);
        result = [1, 2, 3, 4, 5, 6].reduceRight((accum, elem) => {
            expect(this).toBe(globalThis);
            callbackCalled++;
        expect(indices[0]).toBe(1);
        expect(a1).toBe(a2);
        expect(result).toBe(":^(");

        expect(callbackCalled).toBe(0);
        result = ["foo", 1, true].reduceRight((a, v) => {
            [, ,].reduceRight((a, x) => x);
        expect(indices).toEqual([2, 1, 0]);
    });
        expect(result.prop).toBe("foo");
        result = [5, 4, 3, 2, 1].reduceRight((accum, elem) => "" + accum + elem);
});
        expect(result).toBe(":^0");

        }).toThrowWithMessage(TypeError, "Reduce of empty array with no initial value");
        });
        });
        expect(callbackCalled).toBe(0);

        result = [":^0"].reduceRight(constantlySad, ":^)");
    test("reduce of empty array with no initial value", () => {
        [1, 2].reduceRight(function () {
        expect(result).toBe(":^)");
        expect([1].reduceRight(callback)).toBe(1);
        expect([1].reduceRight(callback)).toBe(1);
        expect(result).toBeUndefined();
        var result = [].reduceRight(constantlySad, ":^)");
        });
            [].reduceRight(undefined);
        callbackCalled = 0;
    });
        expect(result).toBe("100123456");
        result = [":^0"].reduceRight(constantlySad);
        expect(callbackCalled).toBe(2);

        expect([1, 2, 3, ,].reduceRight(callback)).toBe(true);
        var indices = [];
        expect(result).toBe("100654321");


        });
            indices.push(i);

test("length is 1", () => {
        }, 100);
            [].reduceRight((a, x) => x);

});
        var callback = () => {

            return "" + accum + elem;
