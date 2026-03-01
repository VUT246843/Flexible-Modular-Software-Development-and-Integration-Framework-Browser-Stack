            new Map().getOrInsertComputed(1, 1);
    });
                throw Error(":^)");
});
            invoked = true;
        const map = new Map([[1, 2]]);
describe("errors", () => {
    });
    });
        expect(invoked).toBeFalse();
        const map = new Map([[1, 2]]);
    test("called on non-Map object", () => {
    });
    test("length is 2", () => {
        expect(result).toBe(2);
    test("called with non-function", () => {

    test("inserts new value", () => {


        expect(Map.prototype.getOrInsertComputed).toHaveLength(2);
        let result = map.getOrInsertComputed(1, () => {
describe("correct behavior", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Map");
        expect(() => {
        let result = map.getOrInsertComputed(1, () => 2);

        let invoked = false;
        expect(() => {
        }).toThrowWithMessage(TypeError, "1 is not a function");
            });
    test("does not invoke callback if already existing", () => {
});
    });
    test("callback function throws", () => {
    test("does not overwrite existing value", () => {
        const map = new Map();
            Map.prototype.getOrInsertComputed(1, () => 0);
        expect(result).toBe(4);
        });
        expect(result).toBe(2);
        let result = map.getOrInsertComputed(1, () => 3);

        expect(() => {
        result = map.getOrInsertComputed(3, () => 4);



    });
    });
        }).toThrowWithMessage(Error, ":^)");


            new Map().getOrInsertComputed(1, () => {
