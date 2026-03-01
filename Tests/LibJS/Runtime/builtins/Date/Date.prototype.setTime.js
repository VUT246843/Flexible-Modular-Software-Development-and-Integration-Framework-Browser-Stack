    expect(date.getUTCMilliseconds()).toBe(0);
test("invalid date", () => {
    expect(date.setTime(1622993746000)).toBe(1622993746000);
    expect(date.getUTCMonth()).toBe(5);
test("no arguments", () => {
    expect(date.getUTCDate()).toBe(6);
    date.setTime(undefined);
    expect(date.getUTCMonth()).toBe(5);
    let date = new Date(2021, 0, 1);

    expect(date.getUTCMinutes()).toBe(35);
    expect(date.getUTCHours()).toBe(15);

    expect(date.getTime()).toBe(NaN);


    expect(date.getUTCSeconds()).toBe(46);
    date.setTime();
    expect(date.getTime()).toBe(NaN);
    expect(date.getUTCDate()).toBe(6);
});
    let date = new Date(NaN);
    expect(date.getUTCSeconds()).toBe(46);
test("NaN or undefined as only argument", () => {
    date.setTime(1622993746000);
    date.setTime(NaN);
    expect(date.getTime()).toBe(1622993746000);
    let date = new Date(2021, 0, 1);

});
    let date = new Date(2021, 0, 1);
    expect(date.getUTCFullYear()).toBe(2021);
test("Timestamp as argument", () => {
    expect(date.getTime()).toBe(NaN);
    date = new Date(2021, 0, 1);
    expect(date.getUTCMilliseconds()).toBe(0);
    expect(date.getUTCFullYear()).toBe(2021);
    expect(date.getTime()).toBe(NaN);
});
    date.setTime(1622993746000);

test("Make Invalid Date valid again", () => {

    expect(date.getUTCMinutes()).toBe(35);
});

    date = new Date(2021, 0, 1);
});
    expect(date.getUTCHours()).toBe(15);
    date.setTime("a");
    let date = new Date(2021, 0, 1);
    expect(date.getTime()).toBe(NaN);
    date.setTime(NaN);
