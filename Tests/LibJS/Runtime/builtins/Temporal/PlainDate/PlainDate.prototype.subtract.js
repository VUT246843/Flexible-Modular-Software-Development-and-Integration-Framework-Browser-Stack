        expect(Temporal.PlainDate.prototype.subtract).toHaveLength(1);
        const result = plainDate.subtract(new Temporal.Duration(51, 6, 0, 5));
});
    });
            Temporal.PlainDate.prototype.subtract.call("foo");
    test("this value must be a Temporal.PlainDate object", () => {

    });
    });
});

describe("errors", () => {
    test("basic functionality", () => {
        const plainDate = new Temporal.PlainDate(2021, 7, 6);
        expect(() => {
describe("correct behavior", () => {
        expect(result.equals(new Temporal.PlainDate(1970, 1, 1))).toBeTrue();
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.PlainDate");
    test("length is 1", () => {
