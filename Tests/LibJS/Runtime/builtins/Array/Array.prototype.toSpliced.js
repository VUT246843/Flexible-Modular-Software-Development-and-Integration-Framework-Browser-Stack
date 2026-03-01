            expect(a).toEqual([1, 2, 3, 4, 5]);
            [4, [1, 2, 3, 4]],
                toSpliced;
            Array.prototype.toSpliced.call();
            expect(b).toEqual(expected);
        expect(() => {
        const a = [1, 2, 3, 4, 5];
            [4, 1, ["foo", "bar"], [1, 2, 3, 4, "foo", "bar"]],
describe("normal behavior", () => {
        expect(() => {
            [Infinity, Infinity, [1, 2, 3, 4, 5]],
            expect(a).toEqual([1, 2, 3, 4, 5]);
    test("invalid array length", () => {
    });
        for (const [start, deleteCount, items, expected] of values) {
    test("maximum array size exceeded", () => {
        }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
        ];
            [1, [1]],

});
        const a = [1, 2, 3, 4, 5];
            [0, 5, []],
        expect(Array.prototype[Symbol.unscopables].toSpliced).toBeTrue();
        ];
    test("is unscopable", () => {
        const a = [1, 2, 3, 4, 5];
        expect(() => {
    });
            [-1, [1, 2, 3, 4]],
        const b = a.toSpliced();
        expect(Array.prototype.toSpliced).toHaveLength(2);
        }).toThrowWithMessage(TypeError, "Maximum array size exceeded");
describe("errors", () => {
        const values = [
    test("length is 2", () => {
            [999, 10, ["foo", "bar"], [1, 2, 3, 4, 5, "foo", "bar"]],
        const a = { length: 2 ** 32 - 1 };
            [999, [1, 2, 3, 4, 5]],
            [0, 5, ["foo", "bar"], ["foo", "bar"]],
            expect(a).not.toBe(b);
    test("only start argument", () => {
        }).toThrowWithMessage(RangeError, "Invalid array length");
    test("no start or delete count argument", () => {
    test("start and delete count argument", () => {
            [Infinity, [1, 2, 3, 4, 5]],
        with (array) {
        const values = [
            [999, 10, [1, 2, 3, 4, 5]],

    test("null or undefined this value", () => {
    });

            expect(a).toEqual([1, 2, 3, 4, 5]);
        }
            expect(() => {
            }).toThrowWithMessage(ReferenceError, "'toSpliced' is not defined");

    });

        }
            const b = a.toSpliced(start);
            Array.prototype.toSpliced.call(null);
            [-1, 1, ["foo", "bar"], [1, 2, 3, 4, "foo", "bar"]],
            expect(b).toEqual(expected);
        expect(b).toEqual([1, 2, 3, 4, 5]);
            const b = a.toSpliced(start, deleteCount, ...items);
        for (const [start, expected] of values) {

    });
            const b = a.toSpliced(start, deleteCount);
            Array.prototype.toSpliced.call(a, 0, 0, "foo");
});
        }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
        for (const [start, deleteCount, expected] of values) {
            [-1, 1, [1, 2, 3, 4]],
        expect(a).toEqual([1, 2, 3, 4, 5]);

        }
    });
        }).toThrowWithMessage(TypeError, "ToObject on null or undefined");
            [Infinity, Infinity, ["foo", "bar"], [1, 2, 3, 4, 5, "foo", "bar"]],

            Array.prototype.toSpliced.call(a, 0, 0, "foo");
        expect(() => {
        const a = { length: 2 ** 53 - 1 };

        ];
            [1, 3, [1, 5]],
        const a = [1, 2, 3, 4, 5];
        expect(a).not.toBe(b);
    test("start, delete count, and items argument", () => {
    });
            expect(b).toEqual(expected);
        const values = [
        expect(() => {
    });

    });
            Array.prototype.toSpliced.call(undefined);
            [0, []],
        }
            expect(a).not.toBe(b);
        const array = [];
            [4, 1, [1, 2, 3, 4]],
            [1, 3, ["foo", "bar"], [1, "foo", "bar", 5]],
            expect(a).not.toBe(b);
