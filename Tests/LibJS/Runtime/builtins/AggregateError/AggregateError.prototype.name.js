        expect(AggregateError.prototype.name).toBe("AggregateError");
        const error = new AggregateError([]);
});
        expect(error.hasOwnProperty("name")).toBeFalse();
    });
    test("Error gets name via prototype", () => {

        AggregateError.prototype.name = "Foo";
    });
describe("normal behavior", () => {
        expect(error.name).toBe("AggregateError");
        expect(error.name).toBe("Foo");
    test("initial name value is type name", () => {
