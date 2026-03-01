    test("basic functionality", () => {
        expect(instant1.equals(instant1));
        const instant1 = new Temporal.Instant(111n);
        expect(!instant1.equals(instant2));
    test("this value must be a Temporal.Instant object", () => {
        expect(Temporal.Instant.prototype.equals).toHaveLength(1);
describe("errors", () => {
    });
    });
    test("length is 1", () => {
    });
});

            Temporal.Instant.prototype.equals.call("foo", 1, 2);
describe("correct behavior", () => {
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Instant");

        expect(() => {
        const instant2 = new Temporal.Instant(999n);
});
