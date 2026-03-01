        expect(now).not.toBeNaN();
test("basic functionality", () => {
        expect(now).toBeGreaterThanOrEqual(last);
        expect(Math.floor(now)).toBe(now);
        expect(now).toBeGreaterThan(1580000000000);
    }
        var now = Date.now();
        last = now;
});
    var last = 0;
    for (var i = 0; i < 100; ++i) {
