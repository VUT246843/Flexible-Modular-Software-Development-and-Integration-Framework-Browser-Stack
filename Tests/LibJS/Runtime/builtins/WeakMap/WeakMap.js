            new WeakMap([{}]);
});
    expect(WeakMap).toHaveLength(0);
    test("missing key/value properties on iterable entry", () => {
    test("constructor with single array of entries argument", () => {
        });
        expect(() => {
        ]);
    test("typeof", () => {

    });
        [-100, Infinity, NaN, {}, 152n].forEach(value => {
});
            }).toThrowWithMessage(TypeError, "is not iterable");
describe("regressions", () => {
    });
});
        }).toThrowWithMessage(TypeError, "undefined cannot be held weakly");
    });
describe("errors", () => {
    });

    expect(WeakMap.name).toBe("WeakMap");
            [{ a: 2 }, 2],
        }).toThrowWithMessage(TypeError, "WeakMap constructor must be called with 'new'");
    test("called without new", () => {
                new WeakMap(value);
describe("normal behavior", () => {
});
        expect(() => {
        expect(a instanceof WeakMap).toBeTrue();
    });
            [{ a: 1 }, 1],
            expect(() => {
test("constructor properties", () => {
            [{ a: 3 }, 3],
    test("invalid array iterators", () => {
        expect(typeof new WeakMap()).toBe("object");
            WeakMap();


        var a = new WeakMap([
