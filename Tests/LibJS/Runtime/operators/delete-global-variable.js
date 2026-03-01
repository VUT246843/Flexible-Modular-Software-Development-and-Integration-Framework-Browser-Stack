test("delete global var after usage", () => {
    }
b = 42;
});
        } catch {
        delete globalThis.b;

    }).toThrowWithMessage(ReferenceError, "'a' is not defined");
    expect(() => {
    expect(errors).toBe(2);
a = 1;
            ++errors;
});
        try {
    expect(delete a).toBeTrue();

    let errors = 0;
    for (let i = 0; i < 3; ++i) {
        a;
test("basic functionality", () => {
            b++;

        }
