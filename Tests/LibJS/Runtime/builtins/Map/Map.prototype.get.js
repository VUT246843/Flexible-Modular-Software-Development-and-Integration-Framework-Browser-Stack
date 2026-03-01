test("basic functionality", () => {
test("NaN differentiation", () => {
    const map = new Map();

    expect(map.get(0 * Infinity)).toBe("a");
    expect(map.get(0 / 0)).toBe("a");
});
});

    expect(map.get("a")).toBe(0);
    ]);
    expect(Map.prototype.get).toHaveLength(1);
        ["c", 2],
    map.set(NaN, "a");
    expect(map.get("d")).toBe(undefined);
        ["a", 0],
        ["b", 1],
    const map = new Map([
    expect(map.get(Infinity - Infinity)).toBe("a");

