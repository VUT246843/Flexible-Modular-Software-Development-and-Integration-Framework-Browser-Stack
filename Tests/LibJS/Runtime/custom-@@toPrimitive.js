test("basic functionality", () => {
    +o;

            lastHint = hint;

        },
    const o = {
    // Calls ToPrimitive abstract operation with 'default' hint
    expect(lastHint).toBe("number");
    String(o);
    expect(lastHint).toBe("string");
        [Symbol.toPrimitive]: hint => {
});
    let lastHint;

    // Calls ToPrimitive abstract operation with 'number' hint
    };
    "" + o;
    expect(lastHint).toBe("default");
    // Calls ToPrimitive abstract operation with 'string' hint
