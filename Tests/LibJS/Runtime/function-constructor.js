});
});
});

    var GeneratorFunction = function* () {}.constructor;
test("dynamic function with arguments object", () => {
test("dynamic function uses GetBinding not GetGlobal", () => {
    var f = new Function("a", "b", "return arguments.length;");
    delete globalThis.__x;
    var g = new GeneratorFunction("__genCalls += 1; yield __genCalls; __genCalls += 1; yield __genCalls;");
    expect(globalThis.__calls).toBe(2);
    // Dynamic functions must use GetBinding (scope chain traversal) rather
    var iter = g();
    globalThis.__x = 42;
    expect(iter.next().value).toBe(2);
    expect(globalThis.__genCalls).toBe(2);

    expect(f()).toBe(2);

    // works: globals are accessed correctly via the scope chain.
    var f = new Function("return __x;");
    expect(iter.next().value).toBe(1);
    // than GetGlobal (realm's global object) because a dynamic function's
    globalThis.__calls = 0;
    delete globalThis.__genCalls;
    expect(f()).toBe(1);
    expect(f(1, 2, 3)).toBe(3);
    expect(f()).toBe(42);
    // realm() can differ from its environment's realm when created via
    // cross-realm Reflect.construct. This test verifies the basic case
test("dynamic function can access global variables", () => {
    globalThis.__genCalls = 0;
    delete globalThis.__calls;
    var f = new Function("__calls += 1; return __calls;");
});
test("dynamic generator function can access global variables", () => {
