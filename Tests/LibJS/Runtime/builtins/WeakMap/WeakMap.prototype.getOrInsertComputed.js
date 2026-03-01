                map.getOrInsertComputed(key, 1);
        expect(result).toBe(4);
            invoked = true;
    test("key cannot be held weakly", () => {
        expect(invoked).toBeFalse();
        expect(WeakMap.prototype.getOrInsertComputed).toHaveLength(2);
    });
    });
            expect(() => {



        let result = map.getOrInsertComputed(a, () => 2);
        });
        }).toThrowWithMessage(TypeError, "1 is not a function");
        let result = map.getOrInsertComputed(a, () => 3);
        [-100, Infinity, NaN, "hello", 152n].forEach(key => {
                throw Error(":^)");
    });
    });

    });
        expect(result).toBe(2);
            new WeakMap().getOrInsertComputed(a, () => {

const b = new String("b");
        const map = new WeakMap();
            });
        }).toThrowWithMessage(Error, ":^)");
const a = new String("a");
        result = map.getOrInsertComputed(b, () => 4);
});
describe("correct behavior", () => {
    test("called on non-WeakMap object", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type WeakMap");
        expect(() => {
        expect(() => {
    });

            const suffix = typeof key === "bigint" ? "n" : "";
        expect(() => {



        expect(result).toBe(2);
    test("callback function throws", () => {
        });

});
    test("does not overwrite existing value", () => {
    test("inserts new value", () => {
    test("does not invoke callback if already existing", () => {
    test("length is 2", () => {
        const map = new WeakMap();
describe("errors", () => {

            }).toThrowWithMessage(TypeError, `${key}${suffix} cannot be held weakly`);
    test("called with non-function", () => {

        const map = new WeakMap([[a, 2]]);
        const map = new WeakMap([[a, 2]]);
        let result = map.getOrInsertComputed(a, () => {
        let invoked = false;
            new WeakMap().getOrInsertComputed(a, 1);
    });
    });
            WeakMap.prototype.getOrInsertComputed(a, () => 0);


