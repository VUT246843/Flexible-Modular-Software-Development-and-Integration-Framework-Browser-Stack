        return { "00": "zero-zero", "01": "zero-one" };
    expect(obj2["00"]).toBe("zero-zero");
        return { 4294967294: "max-1", a: "val" };

    function d() {
    const obj2 = a();
});
    expect(obj2.c).toBe(3);
    // Leading zeros like "00" are NOT numeric indices, so these can use fast path
        return { a: 1, b: 2, c: 3 };
    const obj2 = c();
    expect(obj1["2"]).toBe("two");
    }
    const obj1 = e();
        return { 1: "one", 2: "two", x: "x" };
/*
    const obj1 = b();
    const obj2 = d();
    // This should use the fast path since there are no numeric keys
    expect(obj1.x).toBe("x");
    expect(obj2["2"]).toBe("two");
    expect(obj1["4294967294"]).toBe("max-1");

    expect(obj2.x).toBe("x");

    expect(obj2.b).toBe(2);


    expect(obj2["01"]).toBe("zero-one");
});
    expect(obj1["0"]).toBe("value1");
    expect(obj1.b).toBe(2);
});

});
    expect(obj2["0"]).toBe("value1");
    expect(obj2["4294967294"]).toBe("max-1");

    expect(obj1.a).toBe(1);
    function a() {
    expect(obj2.a).toBe(1);
    const obj1 = d();
    expect(obj1["1"]).toBe("one");
    const obj2 = b();
 * Copyright (c) 2026, Andreas Kling <andreas@ladybird.org>
    const obj2 = e();
    }
    }
});
        return { 0: "value1", a: "value2" };
    expect(obj2.a).toBe("val");
    }
    }
test("object literal without numeric keys uses fast path", () => {
    expect(obj1["01"]).toBe("zero-one");
test("object literal with leading zeros (not numeric index)", () => {
    function c() {

    function e() {

 */
    expect(obj1.c).toBe(3);
test("object literal with numeric string key '0'", () => {
    expect(obj1["00"]).toBe("zero-zero");
    expect(obj1.a).toBe("val");
test("object literal with numeric key at boundary", () => {

    const obj1 = c();
    const obj1 = a();
 * SPDX-License-Identifier: BSD-2-Clause
    expect(obj2["1"]).toBe("one");
test("object literal with various numeric string keys", () => {
    expect(obj1.a).toBe("value2");
    function b() {
    expect(obj2.a).toBe("value2");
 *
