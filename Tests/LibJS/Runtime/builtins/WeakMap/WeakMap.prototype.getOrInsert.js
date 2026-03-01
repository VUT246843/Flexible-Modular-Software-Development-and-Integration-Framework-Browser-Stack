    test("length is 2", () => {
            WeakMap.prototype.getOrInsert(a, 1);

        });

    });
    test("called on non-WeakMap object", () => {
const a = new String("a");


        result = map.getOrInsert(b, 4);
    test("does not overwrite existing value", () => {
        expect(result).toBe(2);
                map.getOrInsert(key, 1);
    });
            }).toThrowWithMessage(TypeError, `${key}${suffix} cannot be held weakly`);



        expect(() => {
            expect(() => {
        expect(result).toBe(2);

        }).toThrowWithMessage(TypeError, "Not an object of type WeakMap");
        expect(WeakMap.prototype.getOrInsert).toHaveLength(2);
describe("errors", () => {
        let result = map.getOrInsert(a, 3);
});
        const map = new WeakMap();
    });
    test("inserts new value", () => {
    test("key cannot be held weakly", () => {
describe("correct behavior", () => {
        [-100, Infinity, NaN, "hello", 152n].forEach(key => {
        const map = new WeakMap([[a, 2]]);

        const map = new WeakMap();
    });

const b = new String("b");
            const suffix = typeof key === "bigint" ? "n" : "";
        expect(result).toBe(4);
});
        let result = map.getOrInsert(a, 2);
    });
