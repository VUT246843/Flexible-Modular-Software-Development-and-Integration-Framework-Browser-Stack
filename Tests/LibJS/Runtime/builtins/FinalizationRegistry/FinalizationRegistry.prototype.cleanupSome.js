    expect(() => {
test("length is 0", () => {
});
    markAsGarbage("target");
test.xfail("basic functionality", () => {


    gc();

    var count = 0;
test("errors", () => {

    var increment = () => {
});
    return target;


});
    expect(count).toBe(1);
    expect(FinalizationRegistry.prototype.cleanupSome).toHaveLength(0);
    registry.cleanupSome(increment);
    registry.cleanupSome(increment);
function registerInDifferentScope(registry) {
    };

    var registry = new FinalizationRegistry(() => {});

    registry.register(target, {});
        registry.cleanupSome(5);

        count++;
    const target = registerInDifferentScope(registry);
    expect(count).toBe(0);
    }).toThrowWithMessage(TypeError, "is not a function");

    const target = {};
}
    var registry = new FinalizationRegistry(() => {});
