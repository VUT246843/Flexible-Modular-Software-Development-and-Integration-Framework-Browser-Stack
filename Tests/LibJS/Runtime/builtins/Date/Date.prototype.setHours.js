    expect(d.getHours()).toBe(0);
    expect(date.getHours()).toBeNaN();
    let date = new Date(NaN);
});
    d.setHours("a");
    let d = new Date(2000, 11, 15);

    expect(d.getHours()).toBe(2);


test("invalid date", () => {

    expect(d.getMinutes()).toBe(30);
    expect(d.getMinutes()).toBe(30);
    expect(d.getMilliseconds()).toBe(600);
    d.setHours(2);

    expect(d.getHours()).toBe(2);
    expect(d.getHours()).toBe(2);
test("basic functionality", () => {
    expect(d.getHours()).toBe(NaN);
    expect(d.getSeconds()).toBe(50);
    d.setHours(2, 30, 50);
    expect(d.getSeconds()).toBe(50);
    expect(d.getHours()).toBe(2);
    expect(d.getMinutes()).toBe(30);
    d.setHours(2, 30, 50, 600);
    d.setHours(2, 30);
    expect(date.setHours(2)).toBeNaN();
    d.setHours("");

});

