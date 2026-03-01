});
    let date = new Date(2021, 0, 1);
    date.setDate(undefined);
    date = new Date(2021, 0, 1);
    date.setDate(17);
    expect(date.getDate()).toBeNaN();
    expect(date.getFullYear()).toBe(2021);
test("no arguments", () => {

    let date = new Date(NaN);
    let date = new Date(2021, 0, 1);
test("invalid date", () => {
    let date = new Date(2021, 0, 1);

});
    expect(date.getDate()).toBe(17);
    expect(date.getSeconds()).toBe(0);

test("Day as argument", () => {
    date.setDate();
    expect(date.getTime()).toBe(NaN);
    expect(date.getMilliseconds()).toBe(0);
    expect(date.getTime()).toBe(NaN);
    date.setDate(NaN);

    expect(date.getTime()).toBe(NaN);
    date.setDate("a");
    expect(date.setDate(15)).toBeNaN();
    expect(date.getMinutes()).toBe(0);

    date = new Date(2021, 0, 1);
    expect(date.getTime()).toBe(NaN);
    expect(date.getMonth()).toBe(0);

test("NaN or undefined as only argument", () => {
});
});
    expect(date.getHours()).toBe(0);
