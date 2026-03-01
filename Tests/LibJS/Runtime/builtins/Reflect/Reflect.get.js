
    test("native getter function", () => {

                Reflect.get(value);
    });

        expect(Reflect.get([1, 2, 3], 4)).toBeUndefined();
        expect(foo.getPropCalled).toBeTrue();
    expect(Reflect.get).toHaveLength(2);
});
    });
        });
        expect(Reflect.get(Uint8Array.prototype, "length", typedArray)).toBe(3);

    test("array", () => {

        expect(Reflect.get([1, 2, 3], 1)).toBe(2);
        expect(Reflect.get({ undefined: 1 })).toBe(1);
            get prop() {
        expect(Reflect.get(new String())).toBeUndefined();
        expect(foo.getPropCalled).toBeUndefined();
        expect(Reflect.get([1, 2, 3], 2)).toBe(3);
        expect(Reflect.get(new String("foo"), "0")).toBe("f");

        const bar = {};
        expect(Reflect.get(new String("foo"), 2)).toBe("o");
        };
        [null, undefined, "foo", 123, NaN, Infinity].forEach(value => {
        expect(Reflect.get({ foo: 1 })).toBeUndefined();

    });
describe("errors", () => {
        Object.setPrototypeOf(bar, foo);
        expect(bar.getPropCalled).toBeTrue();
        expect(Reflect.get(new String("foo"), 3)).toBeUndefined();
        expect(bar.getPropCalled).toBeUndefined();
            }).toThrowWithMessage(TypeError, `${value} is not an object`);
            },
        Reflect.get(bar, "prop");
        expect(bar.getPropCalled).toBeTrue();
        expect(Reflect.get([])).toBeUndefined();
        expect(Reflect.get({ foo: 1 }, "foo")).toBe(1);
        const typedArray = new Uint8Array(3);
        expect(Reflect.get(new String("foo"), 1)).toBe("o");
        expect(Reflect.get(new String(), 0)).toBeUndefined();
test("length is 2", () => {
                this.getPropCalled = true;
});
        expect(Reflect.get([1, 2, 3])).toBeUndefined();
            expect(() => {

    });
        expect(Reflect.get([1, 2, 3], 0)).toBe(1);

    test("regular object", () => {
    test("string object", () => {
describe("normal behavior", () => {
        Reflect.get(bar, "prop", foo);
        const foo = {
        expect(Reflect.get({})).toBeUndefined();
    test("getter function", () => {
    });
});
    test("target must be an object", () => {
    });
        expect(foo.getPropCalled).toBeUndefined();
        expect(Reflect.get([1, 2, 3], "0")).toBe(1);
        expect(Reflect.get(new String("foo"), 0)).toBe("f");
