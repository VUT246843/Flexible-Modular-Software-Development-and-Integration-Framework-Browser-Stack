        })();

    let finallyExecuted = false;
    let catchExecuted = false;
test("reassignment to const in try with catch", () => {
        expect(constantValue).toBe(2);
    } catch {
                finallyExecuted = true;
        };
            try {
});
        const constantValue = {

            } finally {
    }).toThrowWithMessage(TypeError, "Invalid assignment to const variable");
    }).toThrowWithMessage(TypeError, "Invalid assignment to const variable");
test("const creation in inner scope", () => {
                valueOfExecuted = true;
    } while (false);
        constantValue++;
            constantValue = 2;
    }).toThrowWithMessage(TypeError, "Invalid assignment to const variable");
});
    expect(constantValue).toBe(1);
});


});
            }
    const constantValue = 1;
    }).toThrowWithMessage(TypeError, "Invalid assignment to const variable");
    }).toThrowWithMessage(TypeError, "Invalid assignment to const variable");
test("reassignment to const", () => {
test("reassignment to const in arrow function with initialization outside", () => {
            const constantValue = 1;
    expect(() => {
    expect(() => {
});
});
    let valueOfExecuted = false;
        })();
    expect(constantValue).toBe(1);
    expect(() => {
        })();
test("reassignment to const should run valueOf", () => {
    expect(constantValue).toBe(1);
        const constantValue = 2;
});
    expect(() => {

        catchExecuted = true;
    do {
    const constantValue = 1;

        for (const i = 0; i < 2; i++) {}
        (() => {
                constantValue = 2;
    expect(valueOfExecuted).toBeTrue();
        constantValue = 2;
test("reassignment to const in next expression of for loop", () => {
            valueOf() {
    expect(catchExecuted).toBeTrue();
        constantValue = 2;
});
    const constantValue = 1;
    expect(constantValue).toBe(1);
            },
            constantValue = 2;
    expect(() => {
        (() => {
test("reassignment to const in try with finally", () => {
test("reassignment to const in arrow function with initialization inside", () => {

            const constantValue = 1;
    try {
    }).toThrowWithMessage(TypeError, "Invalid assignment to const variable");
    const constantValue = 1;
        (() => {
    expect(finallyExecuted).toBeTrue();
                return 1;
    }
    expect(() => {
