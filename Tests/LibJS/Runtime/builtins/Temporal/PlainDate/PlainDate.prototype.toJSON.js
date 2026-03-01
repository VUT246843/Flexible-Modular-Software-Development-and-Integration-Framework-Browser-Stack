    test("this value must be a Temporal.PlainDate object", () => {

    test("length is 0", () => {
        expect(() => {
});
});
describe("correct behavior", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDate");
            Temporal.PlainDate.prototype.toJSON.call("foo");

        expect(Temporal.PlainDate.prototype.toJSON).toHaveLength(0);
describe("errors", () => {

        plainDate = new Temporal.PlainDate(2021, 7, 6);
    });
    });
        plainDate = new Temporal.PlainDate(2021, 7, 6, "gregory");
        expect(plainDate.toJSON()).toBe("2021-07-06");
        let plainDate;
        expect(plainDate.toJSON()).toBe("2021-07-06[u-ca=gregory]");

    });
    test("basic functionality", () => {
