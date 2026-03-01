    test("typeof", () => {
});
    });
        expect(seen[0] && seen[1] && seen[2]);
        var seen = [false, false, false];
});
describe("normal behavior", () => {
            }).toThrowWithMessage(TypeError, "is not iterable");
            expect(() => {
    test("called without new", () => {
        }).toThrowWithMessage(TypeError, "Set constructor must be called with 'new'");
    });
        a.forEach(x => {
        });
        [-100, Infinity, NaN, {}, 152n].forEach(value => {
    expect(Set.name).toBe("Set");
    test("invalid array iterators", () => {
        expect(() => {

});
        expect(a instanceof Set).toBeTrue();
    test("constructor with single array argument", () => {
        expect(a).toHaveSize(3);
    });
        });
test("constructor properties", () => {
            Set();
            seen[x] = true;

describe("errors", () => {
    expect(Set).toHaveLength(0);
    });

        expect(typeof new Set()).toBe("object");
                new Set(value);
        var a = new Set([0, 1, 2]);
