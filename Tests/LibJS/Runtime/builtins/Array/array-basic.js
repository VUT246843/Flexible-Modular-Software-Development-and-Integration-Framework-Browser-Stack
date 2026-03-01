    expect(a[1]).toBe(5);

test("assigning array expression with destination referenced in array expression", () => {
    a = [1, , 2, , , 3];
    expect(a.toString()).toBe("1,,2,,,3");
    expect(a.toString()).toBe("");
    expect(a).toHaveLength(6);
    expect(a[0]).toBe(1);
    expect(a[1]).toBeUndefined();

    function go(i) {

    a[1] = 20;
    a[1] = 5;

    expect(a[0]).toBeUndefined();
    expect(a[3]).toBe(7);
    a = [1, , 2, , , 3];

    expect(a).toHaveLength(6);
    expect(a.getterSetterValue).toBe(20);
        },
    expect(a[1]).toBeUndefined();
    expect(a[0]).toBe(1);
    expect(a[2]).toBe(2);
    expect(a[3]).toBeUndefined();
    });
            return this.getterSetterValue;

    expect(go("foo")).toEqual(["foo"]);

    expect(a).toHaveLength(1);
    expect(a).toHaveLength(3);
    expect(typeof a).toBe("object");
    expect(a).toHaveLength(4);
    expect(a[1]).toBe(2);
    expect(a).toHaveLength(6);
test("basic functionality", () => {
    a = [, , , ,];
        var i = [i];

    expect(a.getterSetterValue).toBeUndefined();
    expect(a.toString()).toBe("1,,2,,,3");
    }
    a.push(7);
});
    Object.defineProperty(a, 1, {
    expect(a).toHaveLength(3);
        },
    expect(a[5]).toBe(3);
        return i;
            this.getterSetterValue = value;
    expect(a[0]).toBeUndefined();
    var a = [1, 2, 3];
    expect(a).toHaveLength(4);
    a = [,];
    expect(a.toString()).toBe("1,20,2,,,3");
        get() {
    expect(a[2]).toBeUndefined();
    expect(a.toString()).toBe(",,,");
        set(value) {
    expect(a[4]).toBeUndefined();
});
    expect(a[3]).toBeUndefined();
    expect(a[2]).toBe(3);
