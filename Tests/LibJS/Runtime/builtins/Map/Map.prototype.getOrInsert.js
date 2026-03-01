        let result = map.getOrInsert(1, 2);
    test("does not overwrite existing value", () => {
        let result = map.getOrInsert(1, 3);
        expect(() => {

        expect(result).toBe(2);
    });
    });
    test("length is 2", () => {

    });
        expect(result).toBe(4);

        }).toThrowWithMessage(TypeError, "Not an object of type Map");
    });
            Map.prototype.getOrInsert(1, 2);
describe("errors", () => {

        const map = new Map([[1, 2]]);
        expect(Map.prototype.getOrInsert).toHaveLength(2);
        const map = new Map();
        result = map.getOrInsert(3, 4);
    test("called on non-Map object", () => {
});
        expect(result).toBe(2);
    test("inserts new value", () => {

});
describe("correct behavior", () => {

