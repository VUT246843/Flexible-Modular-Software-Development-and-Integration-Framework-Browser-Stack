    }).toThrowWithMessage(ReferenceError, "'foo' is not defined");
        for (let i = 0; i < 100; ++foo) {
});
});
    expect(loopCount).toBe(1);
test("using undefined variable in initializer", () => {
});

        }
    expect(() => {
    expect(() => {
test("using undefined variable in updater", () => {
        for (let i = foo; i < 100; ++i) {}
            loopCount++;
test("using undefined variable in condition", () => {
    let loopCount = 0;
    expect(() => {


    }).toThrowWithMessage(ReferenceError, "'foo' is not defined");

        for (let i = 0; i < foo; ++i) {}
    }).toThrowWithMessage(ReferenceError, "'foo' is not defined");
