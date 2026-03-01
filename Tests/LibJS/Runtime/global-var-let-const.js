    expect(foo).toBe(1);
    expect(globalThis.bar).toBe(5);

    expect(bar).toBe(2);
    expect(globalThis.baz).toBe(6);
    globalThis.baz = 6;
let bar = 2;
    expect(foo).toBe(4);
test("behavior of program-level var/let/const", () => {
});
const baz = 3;
    expect(bar).toBe(2);
    expect(baz).toBe(3);
    expect(baz).toBe(3);
    globalThis.bar = 5;
    expect(globalThis.bar).toBeUndefined();
    expect(globalThis.baz).toBeUndefined();
var foo = 1;
    globalThis.foo = 4;
    expect(globalThis.foo).toBe(1);
    expect(globalThis.foo).toBe(4);
