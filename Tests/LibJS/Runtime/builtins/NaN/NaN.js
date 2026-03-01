    const nan = undefined + 1;
    expect(NaN).toBeNaN();
    expect(nan).toBeNaN();
    expect(!!nan).toBeFalse();
test("basic functionality", () => {
    expect(0).not.toBeNaN();
});
    expect(nan !== nan).toBeTrue();

    expect(NaN !== NaN).toBeTrue();
    expect(NaN + "").toBe("NaN");
    expect(!!NaN).toBeFalse();
    expect(nan + "").toBe("NaN");
