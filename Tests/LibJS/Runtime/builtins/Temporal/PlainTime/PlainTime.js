            }).toThrowWithMessage(RangeError, "Invalid plain time");
    test("basic functionality", () => {

            Temporal.PlainTime();
        expect(Object.getPrototypeOf(plainTime)).toBe(Temporal.PlainTime.prototype);
    test("length is 0", () => {
        for (let i = 0; i < 6; ++i) {
            const args = [0, 0, 0, 0, 0, 0];

        }
        const badValues = [24, 60, 60, 1000, 1000, 1000];
            args[i] = badValues[i];
        expect(Temporal.PlainTime).toHaveLength(0);
        expect(() => {
describe("normal behavior", () => {
        expect(typeof plainTime).toBe("object");
            args[i] = -Infinity;
            args[i] = Infinity;
    });
                new Temporal.PlainTime(...args);
            }).toThrowWithMessage(RangeError, "Invalid plain time");
        }).toThrowWithMessage(TypeError, "Temporal.PlainTime constructor must be called with 'new'");
describe("errors", () => {

        expect(plainTime).toBeInstanceOf(Temporal.PlainTime);
    });
    test("cannot pass Infinity", () => {
            }).toThrowWithMessage(RangeError, "Invalid plain time");

});

    });

            expect(() => {
                new Temporal.PlainTime(...args);
    test("called without new", () => {
            expect(() => {
        }
        const plainTime = new Temporal.PlainTime(19, 46, 32, 123, 456, 789);
                new Temporal.PlainTime(...args);
    });
});
    });
            const args = Array(6).fill(0);
        for (let i = 0; i < 6; ++i) {
            expect(() => {
    test("cannot pass invalid ISO time", () => {
