    var heldValue2 = {};
    var target3 = Symbol("target");
    var target1 = {};
test("length is 2", () => {
    expect(() => {
    }).toThrowWithMessage(TypeError, "Target and held value must not be the same");
});
});

    var registry = new FinalizationRegistry(() => {});


    registry.register(target1, heldValue1);

    var token2 = Symbol("token");
    var heldValue3 = {};
test("basic functionality", () => {

        registry.register(5, {});
    expect(() => {
        registry.register({}, {}, 5);
});
    var heldValue1 = {};
    }).toThrowWithMessage(TypeError, "cannot be held weakly");
        var a = {};
test("errors", () => {
    var token1 = {};
        registry.register(a, a);
        registry.register(a, a);

        var a = Symbol();
    expect(FinalizationRegistry.prototype.register).toHaveLength(2);
    registry.register(target2, heldValue2, token1);
    var registry = new FinalizationRegistry(() => {});

    }).toThrowWithMessage(TypeError, "Target and held value must not be the same");

    var target2 = {};
    }).toThrowWithMessage(TypeError, "cannot be held weakly");

    expect(() => {
    registry.register(target3, heldValue3, token2);



    expect(() => {
