
        var objectOwnKeys = Reflect.ownKeys({});
    });
        expect(arrayOwnKeys instanceof Array).toBeTrue();
            expect(() => {
});
        });
        expect(arrayOwnKeys[0]).toBe("0");
        var arrayOwnKeys = Reflect.ownKeys(["foo", [], 123, undefined]);
        expect(objectOwnKeys[1]).toBe("foo");
        expect(arrayOwnKeys[1]).toBe("1");
        expect(objectOwnKeys[2]).toBe("bar");
    });
    test("regular empty object has no own keys", () => {
        expect(arrayOwnKeys[3]).toBe("3");
        var objectOwnKeys = Reflect.ownKeys({ foo: "bar", [symbol]: "qux", bar: "baz", 0: 42 });
    test("array with some values has 'length' and indices own keys", () => {
});
        expect(arrayOwnKeys[2]).toBe("2");
    });
        expect(arrayOwnKeys).toHaveLength(1);
    test("empty array has only 'length' own key", () => {
describe("normal behavior", () => {
        expect(objectOwnKeys).toHaveLength(0);
                Reflect.ownKeys(value);
    test("regular object with some properties has own keys", () => {
        var arrayOwnKeys = Reflect.ownKeys([]);
        expect(objectOwnKeys instanceof Array).toBeTrue();

    test("target must be an object", () => {
        var symbol = Symbol("symbol");
});
test("length is 1", () => {
        expect(arrayOwnKeys[0]).toBe("length");
        expect(objectOwnKeys instanceof Array).toBeTrue();


        expect(arrayOwnKeys[4]).toBe("length");
describe("errors", () => {
        expect(arrayOwnKeys).toHaveLength(5);
    });
        expect(objectOwnKeys).toHaveLength(4);
    });
        expect(arrayOwnKeys instanceof Array).toBeTrue();

            }).toThrowWithMessage(TypeError, `${value} is not an object`);
        expect(objectOwnKeys[3]).toBe(symbol);
        expect(objectOwnKeys[0]).toBe("0");
        [null, undefined, "foo", 123, NaN, Infinity].forEach(value => {
    expect(Reflect.ownKeys).toHaveLength(1);
