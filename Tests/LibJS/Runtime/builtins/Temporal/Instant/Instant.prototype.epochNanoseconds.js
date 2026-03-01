});
        expect(new Temporal.Instant(-8_640_000_000_000_000_000_000n).epochNanoseconds).toBe(
describe("correct behavior", () => {
        expect(new Temporal.Instant(-999n).epochNanoseconds).toBe(-999n);
            Reflect.get(Temporal.Instant.prototype, "epochNanoseconds", "foo");
        expect(new Temporal.Instant(8_640_000_000_000_000_000_000n).epochNanoseconds).toBe(
        );
        expect(new Temporal.Instant(1n).epochNanoseconds).toBe(1n);
        );


    test("this value must be a Temporal.Instant object", () => {
});
    test("basic functionality", () => {
        expect(new Temporal.Instant(-0n).epochNanoseconds).toBe(-0n);
            -8_640_000_000_000_000_000_000n
        expect(new Temporal.Instant(0n).epochNanoseconds).toBe(0n);
        }).toThrowWithMessage(TypeError, "Not an object of type Temporal.Instant");
    });
            8_640_000_000_000_000_000_000n
    });
        expect(new Temporal.Instant(-1n).epochNanoseconds).toBe(-1n);
        expect(() => {
describe("errors", () => {
        expect(new Temporal.Instant(999n).epochNanoseconds).toBe(999n);
