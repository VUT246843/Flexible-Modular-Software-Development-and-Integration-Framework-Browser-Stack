
    expect(date.getMilliseconds()).toBe(0);
    expect(date.getDate()).toBe(1);

    let date = new Date(NaN);



    let date = new Date(2021, 0, 1);
    expect(date.getTime()).toBe(NaN);
    date = new Date(2021, 0, 1);
    expect(date.getFullYear()).toBe(2021);

test("Only month as argument", () => {
    date.setMonth();
    date.setMonth(NaN, 3);

    expect(date.getHours()).toBe(0);
    expect(date.getSeconds()).toBe(0);
    date = new Date(2021, 0, 1);
    expect(date.getMinutes()).toBe(0);
    date = new Date(2021, 0, 1);
    expect(date.getMonth()).toBe(7);
    date.setMonth(undefined);
    expect(date.getDate()).toBe(3);
    expect(date.getTime()).toBe(NaN);

});
    let date = new Date(2021, 0, 1);
    date.setMonth(7);
    expect(date.getTime()).toBe(NaN);
    expect(date.getMilliseconds()).toBe(0);
    let date = new Date(2021, 0, 1);
    date = new Date(2021, 0, 1);
    date.setMonth(undefined, 3);
    date.setMonth(2021, undefined);
    expect(date.getTime()).toBe(NaN);
test("NaN or undefined in any arguments", () => {
    expect(date.getSeconds()).toBe(0);
test("Month and date as arguments", () => {



    expect(date.getTime()).toBe(NaN);

    date.setMonth(7, 3);
    expect(date.getTime()).toBe(NaN);
    expect(date.getTime()).toBe(NaN);
    date.setMonth(2021, NaN);
    expect(date.getTime()).toBe(NaN);
    let date = new Date(2021, 0, 1);
    date = new Date(2021, 0, 1);
    date.setMonth(NaN);
    expect(date.getMinutes()).toBe(0);
    expect(date.getMonth()).toBeNaN();
});
test("invalid date", () => {
    let date = new Date(2021, 0, 1);
});
    expect(date.getMonth()).toBe(7);
    expect(date.getHours()).toBe(0);
    date.setMonth("a");
});
    expect(date.setMonth(2)).toBeNaN();
});
});
    expect(date.getFullYear()).toBe(2021);
test("no arguments", () => {
test("NaN or undefined as only argument", () => {
