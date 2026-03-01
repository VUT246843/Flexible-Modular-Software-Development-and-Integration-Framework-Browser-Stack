    expect(d.getMinutes()).toBe(30);
});


    expect(date.setMinutes(2)).toBeNaN();
    expect(d.getMinutes()).toBe(NaN);
    d.setMinutes(30, 50, 600);
    expect(date.getMinutes()).toBeNaN();
    expect(d.getMinutes()).toBe(0);
test("basic functionality", () => {
    expect(d.getSeconds()).toBe(50);
    d.setMinutes("");
    let d = new Date(2000, 2, 1);
    expect(d.getSeconds()).toBe(50);


    expect(d.getMinutes()).toBe(30);
    d.setMinutes(30);
    let date = new Date(NaN);
    expect(d.getMilliseconds()).toBe(600);

    expect(d.getMinutes()).toBe(30);
    d.setMinutes("a");
    d.setMinutes(30, 50);

test("invalid date", () => {
});
