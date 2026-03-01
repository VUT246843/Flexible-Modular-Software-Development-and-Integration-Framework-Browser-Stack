        expect().fail();
        try {
    expect(finallyHasBeenExecuted).toBeTrue();
    expect(catchHasBeenExecuted).toBeTrue();
        // ...or this step
            expect().fail();
            catchHasBeenExecuted = true;
    var tryHasBeenExecuted = false;
    var finallyHasBeenExecuted = false;
    expect(tryHasBeenExecuted).toBeTrue();
            finallyHasBeenExecuted = true;
test("Issue #3437, exception thrown in catch {} block", () => {
        } finally {
    }).toThrow(ReferenceError, "'bar' is not defined");
        } catch (e) {
    expect(() => {
            foo();
            // execution must not reach this step
            tryHasBeenExecuted = true;
            expect().fail();
});
            bar();
    var catchHasBeenExecuted = false;
        }
            // ...also not this step
