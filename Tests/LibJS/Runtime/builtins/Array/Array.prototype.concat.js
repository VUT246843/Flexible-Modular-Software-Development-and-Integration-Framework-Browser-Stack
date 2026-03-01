        expect(array).toHaveLength(1);
        var proxy = new Proxy([9, 8], {});
        expect(concatenated).toHaveLength(6);
        expect(concatenated).toHaveLength(2);
test("length is 1", () => {
        expect(concatenated[0]).toBe("hello");

    test("single array argument", () => {
});
        var concatenated = array.concat(false, "serenity", { name: "libjs" }, [1, [2, 3]]);
        expect(concatenated).toHaveLength(1);
    test("single argument", () => {
        expect(concatenated[1]).toBe("friends");
    test("multiple arguments", () => {
        expect(array).toHaveLength(1);
    test("no arguments", () => {

        expect(concatenated[1]).toBeFalse();
    expect(Array.prototype.concat).toHaveLength(1);
    });
        expect(concatenated[4]).toBe(1);
        expect(concatenated[2]).toBe(8);
        expect(concatenated[0]).toBe("hello");
        var concatenated = array.concat([1, 2, 3]);
    var array = ["hello"];
    });
        expect(array).toHaveLength(1);

        expect(concatenated[3]).toEqual({ name: "libjs" });
        var concatenated = array.concat();
        expect(concatenated[2]).toBe(2);

        expect(array).toHaveLength(1);
describe("normal behavior", () => {
        expect(concatenated[5]).toEqual([2, 3]);


    test("Proxy is concatenated as array", () => {
        expect(concatenated[0]).toBe("hello");
});
        expect(concatenated).toHaveLength(4);
        expect(concatenated[2]).toBe("serenity");
        expect(concatenated[1]).toBe(9);
        expect(array).toHaveLength(1);
        var concatenated = array.concat("friends");
        expect(concatenated).toHaveLength(3);
    });
        expect(concatenated[1]).toBe(1);
        expect(concatenated[0]).toBe("hello");
        expect(concatenated[3]).toBe(3);
    });
        var concatenated = array.concat(proxy);
    });
