});
test("basic functionality", () => {
    // Ensuring it's the same function as the global
    expect(Number.parseFloat).toBe(parseFloat);
    // parseFloat() is enough as that already has tests :^)
