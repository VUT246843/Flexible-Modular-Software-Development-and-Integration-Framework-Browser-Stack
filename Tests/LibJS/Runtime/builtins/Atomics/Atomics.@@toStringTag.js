    expect(Atomics.toString()).toBe("[object Atomics]");
});
test("basic functionality", () => {
    expect(Atomics[Symbol.toStringTag]).toBe("Atomics");
