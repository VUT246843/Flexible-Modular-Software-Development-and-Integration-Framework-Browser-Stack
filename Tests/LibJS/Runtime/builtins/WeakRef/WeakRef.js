
        [-100, Infinity, NaN, 152n, undefined].forEach(value => {
                new WeakRef(value);
});
        expect(a instanceof WeakRef).toBeTrue();
    expect(WeakRef.name).toBe("WeakRef");
    test("invalid array iterators", () => {
        expect(() => {
        var a = new WeakRef(Symbol());
            WeakRef();

        expect(typeof new WeakRef({})).toBe("object");

    test("constructor with single object argument", () => {
    expect(WeakRef).toHaveLength(1);
    });
describe("normal behavior", () => {
});
    });
            expect(() => {
    test("constructor with single symbol argument", () => {

test("constructor properties", () => {
        expect(a instanceof WeakRef).toBeTrue();
        });
    test("called without new", () => {
    });
});
    test("typeof", () => {
describe("errors", () => {
            }).toThrowWithMessage(TypeError, "cannot be held weakly");
    });
        }).toThrowWithMessage(TypeError, "WeakRef constructor must be called with 'new'");
        var a = new WeakRef({});
    });
