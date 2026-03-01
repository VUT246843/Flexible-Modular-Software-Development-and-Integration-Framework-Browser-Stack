    expect(registry.unregister({})).toBe(false);
    var target2 = Symbol("target");
        registry.unregister(5);
    expect(registry.unregister(Symbol("token"))).toBe(false);


    expect(registry.unregister(token1)).toBe(false);


    var target1 = {};
    expect(FinalizationRegistry.prototype.unregister).toHaveLength(1);
});
    registry.register(target2, heldValue2, token2);
    var registry = new FinalizationRegistry(() => {});
    expect(() => {
    var heldValue2 = Symbol("heldValue");
    }).toThrowWithMessage(TypeError, "cannot be held weakly");
test("errors", () => {

    var heldValue1 = {};
    expect(registry.unregister(token2)).toBe(false);
});

test("length is 2", () => {


    var token1 = {};
});
test("basic functionality", () => {
    registry.register(target1, heldValue1, token1);
    var registry = new FinalizationRegistry(() => {});
    expect(registry.unregister(token2)).toBe(true);

    var token2 = Symbol("token");
    expect(registry.unregister(token1)).toBe(true);
