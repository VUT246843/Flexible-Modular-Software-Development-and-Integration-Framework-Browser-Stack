
    test("called without new", () => {
        ]);
            Map();
describe("errors", () => {
test("constructor properties", () => {
            ["c", 2],
        });
        expect(a).toHaveSize(3);
});
        [-100, Infinity, NaN, {}, 152n].forEach(value => {

describe("normal behavior", () => {
    });
    });
    expect(Map.name).toBe("Map");
    expect(Map).toHaveLength(0);
        });
        var seen = [false, false, false];
        a.forEach(v => {
    test("typeof", () => {
    test("invalid iterator entries", () => {
    test("invalid array iterators", () => {
            new Map([1, 2, 3]);
        }).toThrowWithMessage(TypeError, "Iterator value 1 is not an object");
        }).toThrowWithMessage(TypeError, "Map constructor must be called with 'new'");
            ["a", 0],
                new Map(value);
    test("constructor with single entries array argument", () => {
    });
        expect(() => {
            ["b", 1],
    });
            expect(() => {
            }).toThrowWithMessage(TypeError, "is not iterable");
            seen[v] = true;
        expect(() => {
});
        var a = new Map([
        expect(typeof new Map()).toBe("object");
});
        expect(a instanceof Map).toBeTrue();

        expect(seen[0] && seen[1] && seen[2]);
    });
