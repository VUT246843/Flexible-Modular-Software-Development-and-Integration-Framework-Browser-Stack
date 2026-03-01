    expect(Array.name).toBe("Array");
            }).toThrowWithMessage(RangeError, "Invalid array length");
        expect(a instanceof Array).toBeTrue();
    });
    test("constructor with single array argument", () => {
    test("constructor with multiple numeric arguments", () => {
test("constructor properties", () => {
});
    });
        expect(a[1]).toBe(2);
describe("normal behavior", () => {
        expect(a).toHaveLength(3);
        var a = new Array("5");

        expect(a[0][0]).toBe(1);
        expect(a[0]).toBe(1);
        expect(a[0][2]).toBe(3);
        expect(typeof Array()).toBe("object");
            expect(() => {
    test("typeof", () => {
        expect(a[2]).toBe(3);
    test("invalid array length", () => {

    test("constructor with single numeric argument", () => {
    });
    });
});
        var a = new Array(1, 2, 3);
        expect(a[0][1]).toBe(2);
    });
    expect(Array).toHaveLength(1);
        expect(a instanceof Array).toBeTrue();
        expect(a instanceof Array).toBeTrue();
        var a = new Array([1, 2, 3]);
    test("constructor with single non-numeric argument", () => {
describe("errors", () => {
        expect(a).toHaveLength(1);

        [-1, -100, -0.1, 0.1, 1.23, Infinity, -Infinity, NaN].forEach(value => {

        expect(a).toHaveLength(1);

        expect(typeof new Array()).toBe("object");
        expect(a[0]).toBe("5");
        expect(a).toHaveLength(5);
        });
    expect(Array.prototype.length).toBe(0);
        var a = new Array(5);
        expect(a instanceof Array).toBeTrue();

});
                new Array(value);
    });
