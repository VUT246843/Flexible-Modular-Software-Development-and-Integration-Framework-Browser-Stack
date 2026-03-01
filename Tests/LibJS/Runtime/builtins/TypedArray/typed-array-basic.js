    expect(a[0]).toBe(-0x80000000);
    expect(a instanceof Uint8Array).toBe(true);
test("basic Int8Array", () => {
test("basic Uint32Array", () => {
    var a = new Uint8Array(1);
    a[0] -= 2;
    a[0] = 1;
    a[0] -= 2;

    expect(a[0]).toBe(0);
    ++a[0];
    ++a[0];
    var a = new Uint32Array(1);
    a[0] -= 2;
    expect(a.length).toBe(1);
    a[0] -= 2;
    expect(a[0]).toBe(1);
});
    expect(a[0]).toBe(1);
    var a = new Uint16Array(1);
});
});
    a[0] -= 2;
    expect(a[0]).toBe(0);
    expect(typeof a).toBe("object");
    expect(a instanceof Uint32Array).toBe(true);
    expect(typeof a).toBe("object");
    a[0]++;
    ++a[0];
    ++a[0];
test("basic Int32Array", () => {
test("basic Uint8Array", () => {
    expect(a.length).toBe(1);

    a[0] = 1;
    expect(a[0]).toBe(1);
    expect(a.length).toBe(1);
    ++a[0];
    a[0] = 1;
    a[0] = 1;
    expect(a.length).toBe(1);
    expect(a instanceof Int8Array).toBe(true);
    a[0] = 32767;
});
    expect(typeof a).toBe("object");
    expect(a[0]).toBe(-128);
    expect(a[0]).toBe(0);
    expect(a[0]).toBe(1);
    expect(a[0]).toBe(-1);
    expect(a instanceof Int16Array).toBe(true);
    expect(typeof a).toBe("object");
    expect(a[0]).toBe(1);

    expect(a.length).toBe(1);
    expect(a instanceof Int32Array).toBe(true);
    a[0] = 127;
    expect(a[0]).toBe(0);
    a[0]++;
    expect(a[0]).toBe(0xffff);
    expect(a[0]).toBe(0xff);
    expect(typeof a).toBe("object");
test("basic Uint16Array", () => {

test("basic Int16Array", () => {
});
    expect(a[0]).toBe(-1);
});
    ++a[0];
    expect(a.length).toBe(1);
    var a = new Int8Array(1);
    var a = new Int32Array(1);
    expect(typeof a).toBe("object");
    expect(a[0]).toBe(0);
    a[0] = 1;

    a[0]++;
    expect(a instanceof Uint16Array).toBe(true);
    expect(a[0]).toBe(0xffffffff);
    expect(a[0]).toBe(1);
    a[0] = 0x7fffffff;
    var a = new Int16Array(1);
    expect(a[0]).toBe(-32768);
    expect(a[0]).toBe(-1);
    a[0] -= 2;
    expect(a[0]).toBe(0);
    a[0] = 1;
