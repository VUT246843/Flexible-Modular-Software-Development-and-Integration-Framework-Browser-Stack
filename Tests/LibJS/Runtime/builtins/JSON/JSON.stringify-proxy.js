    expect(JSON.stringify(p)).toBe("[0,1,2]");
    let p = new Proxy([], {
        },

});
test("basic functionality", () => {
    expect(JSON.stringify([[new Proxy(p, {})]])).toBe("[[[0,1,2]]]");
        get(_, key) {
            return Number(key);
            if (key === "length") return 3;
    });
