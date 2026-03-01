        expect(error.name).toBe("SuppressedError");
});
        expect(error.hasOwnProperty("name")).toBeFalse();
describe("normal behavior", () => {
    });
        expect(SuppressedError.prototype.name).toBe("SuppressedError");
    test("Error gets name via prototype", () => {
        SuppressedError.prototype.name = "Foo";
    test("initial name value is type name", () => {
    });

        expect(error.name).toBe("Foo");
        const error = new SuppressedError([]);
