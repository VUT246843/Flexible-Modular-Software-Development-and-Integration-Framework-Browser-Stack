
        expect(Array.prototype.toSorted).toHaveLength(1);
        }
    });
        const b = a.toSorted();
        const b = a.toSorted(() => 0);
        }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
        expect(() => {


            Array.prototype.toSorted.call(null);
        expect(b).toEqual([1, 2, 3, 4, 5]);
    });
        expect(() => {
        expect(a).not.toBe(b);
        const a = [2, 4, 1, 3, 5];
    test("custom compare function", () => {
            expect(() => {
            Array.prototype.toSorted.call();
});
    test("length is 1", () => {
describe("normal behavior", () => {
            [].toSorted("foo");
        expect(a).toEqual([2, 4, 1, 3, 5]);

describe("errors", () => {

    test("invalid compare function", () => {
        expect(a).toEqual([2, 4, 1, 3, 5]);
});

        }).toThrowWithMessage(TypeError, "foo is not a function");
        }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
    test("null or undefined this value", () => {
            }).toThrowWithMessage(ReferenceError, "'toSorted' is not defined");
        expect(a).not.toBe(b);
        expect(Array.prototype[Symbol.unscopables].toSorted).toBeTrue();
        }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
    test("is unscopable", () => {
    });
        const array = [];
        expect(() => {

        expect(() => {
    });
                toSorted;
    });
        with (array) {
    });
    test("basic functionality", () => {
        expect(b).toEqual([2, 4, 1, 3, 5]);
        const a = [2, 4, 1, 3, 5];
            Array.prototype.toSorted.call(undefined);
