    expect(d.getSeconds()).toBe(NaN);
    d.setSeconds(50);
    expect(date.setSeconds(2)).toBeNaN();
    d.setSeconds(50, 600);
    let d = new Date(2000, 2, 1);
    d.setSeconds("");
    d.setSeconds("a");
});
    let date = new Date(NaN);
    expect(d.getSeconds()).toBe(50);
    expect(d.getSeconds()).toBe(50);

test("invalid date", () => {

test("basic functionality", () => {

    expect(d.getMilliseconds()).toBe(600);


});
    expect(date.getSeconds()).toBeNaN();
    expect(d.getSeconds()).toBe(0);
