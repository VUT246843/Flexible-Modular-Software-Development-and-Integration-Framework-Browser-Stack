    eval(source);
    const start = Date.now();
    const names = Array.from({ length: count }, (_, i) => `v${i}`);
    expect(Date.now() - start).toBeLessThan(5000);
    const count = 50000;
test("var statement with many declarators does not hang", () => {
});
    const source = `var ${names.join(",")};`;
