    expect(level1TryHasBeenExecuted).toBeTrue();
        try {
    expect(level3TryHasBeenExecuted).toBeTrue();
        expect().fail();
test("Nested try/catch/finally with exceptions", () => {
            throw Error("Error in inner try");
                    } catch (e) {
        } catch (e) {
    }
                }
            expect().fail();
    success = 0;
            try {
        }
                    success += 2;
    expect(() => {
test("Nested try/catch/finally with exception in inner most finally inside loop", () => {

    expect(level3CatchHasBeenExecuted).toBeTrue();
    (() => {
                } catch (e) {
        expect.fail();
            }
            expect().fail();
            } catch (e) {
                expect().fail();
test("Deeply nested try/catch/finally with return in inner context", () => {
    var level1FinallyHasBeenExecuted = false;
    var level2CatchHasBeenExecuted = false;
        try {
        try {
    })();
                        try {
        } finally {
});
                    level3TryHasBeenExecuted = true;
            try {
                level2CatchHasBeenExecuted = true;
    success = false;
    success = 0;
        }
        success = 1;
    var level2TryHasBeenExecuted = false;
                expect().fail();
});
                        }
        }
    }).toThrow(Error, "Error in final finally");
                } finally {
            }
                    level3FinallyHasBeenExecuted = true;
    expect(success).toBe(7);
                try {
                            return;
    var level1CatchHasBeenExecuted = false;
                } catch (e) {
    expect(success).toBe(1);
        } finally {
    // reached and others haven't.
            throw Error("Error in final finally");
            } while (expect.fail());
                    expect().fail();
                    throw 1;
                try {
            try {
        success += 1;
});
                }
                }
                qux();
            level1FinallyHasBeenExecuted = true;
            expect.fail();
            level1TryHasBeenExecuted = true;
    })();
                return;
    expect(success).toBe(2);
    } catch (e) {
            success += 1;
        }
test("Nested try/finally/catch with exception in inner context ", () => {

    expect(level2TryHasBeenExecuted).toBeTrue();
            } catch (e) {
                } finally {
    var level1TryHasBeenExecuted = false;
    try {
                    bar();
            }
    expect(level2CatchHasBeenExecuted).toBeTrue();
            do {
                            success += 4;
        try {
    var level3TryHasBeenExecuted = false;
            success += 1;
                    break;
    // This test uses a combination of boolean "checkpoint" flags
    success = 0;
    expect(success).toBeTrue();
    var level3FinallyHasBeenExecuted = false;
        expect().fail();
    (() => {
test("Nested try/catch/finally with return in inner context", () => {
                    try {
                        expect().fail();
            } catch (e) {
        }
            success = true;
        expect().fail();
                    expect().fail();
        } catch (e) {
                expect().fail();
    } finally {
                        } catch (e) {

    try {
    expect(level3FinallyHasBeenExecuted).toBeTrue();
                } finally {
                    baz();
    // and expect().fail() to ensure certain code paths have been
        } finally {
        } finally {
                    expect().fail();
    var level3CatchHasBeenExecuted = false;
                    level3CatchHasBeenExecuted = true;
        try {
                expect().fail();
    }

                    }
                try {
});
});
    expect(level1CatchHasBeenExecuted).toBeTrue();
            level1CatchHasBeenExecuted = true;
                level2TryHasBeenExecuted = true;
            foo();
            expect().fail();
                expect.fail();
                        } finally {
                            expect().fail();
    expect(level1FinallyHasBeenExecuted).toBeTrue();
