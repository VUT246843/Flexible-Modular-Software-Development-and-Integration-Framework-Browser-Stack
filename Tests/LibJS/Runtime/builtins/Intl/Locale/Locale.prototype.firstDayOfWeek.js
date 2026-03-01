        });
    test("invalid options", () => {
        [100, Infinity, NaN, "hello", 152n, true].forEach(value => {
describe("normal behavior", () => {
            expect(new Intl.Locale("en", { firstDayOfWeek: index }).firstDayOfWeek).toBe(day);
    });
    test("called on non-Locale object", () => {
});
        expect(() => {
describe("errors", () => {

    });
    test("standard options", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Intl.Locale");
            expect(new Intl.Locale("en", { firstDayOfWeek: value }).firstDayOfWeek).toBe(value.toString());
        expect(new Intl.Locale("en").firstDayOfWeek).toBeUndefined();

            expect(new Intl.Locale(`en-u-fw-${day}`).firstDayOfWeek).toBe(day);
            expect(() => {
        });
    });
        });

});
                new Intl.Locale("en", { firstDayOfWeek: value }).firstDayOfWeek;
        ["sun", "mon", "tue", "wed", "thu", "fri", "sat", "sun"].forEach((day, index) => {
            }).toThrowWithMessage(RangeError, `${value} is not a valid value for option firstDayOfWeek`);

    test("non-standard options", () => {
            Intl.Locale.prototype.firstDayOfWeek;
            expect(new Intl.Locale("en", { firstDayOfWeek: day }).firstDayOfWeek).toBe(day);
        [123456789, "a", "longerthan8chars"].forEach(value => {
    });
            expect(new Intl.Locale("en-u-fw-mon", { firstDayOfWeek: day }).firstDayOfWeek).toBe(day);
            expect(new Intl.Locale("en-u-fw-mon", { firstDayOfWeek: index }).firstDayOfWeek).toBe(day);


