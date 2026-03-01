test("spreading string variable", () => {
    const obj = { a: "bc" };
});
    expect(["a", ...s, "d"]).toEqual(["a", "b", "c", "d"]);
test("spreading string objects", () => {


});
    expect(["a", ..."bc", "d"]).toEqual(["a", "b", "c", "d"]);
});
    return arr.length === 4 && arr[0] === "a" && arr[1] === "b" && arr[2] === "c" && arr[3] === "d";
    expect([..."", "a", ..."bc", ..."", "d", ...""]).toEqual(["a", "b", "c", "d"]);

    expect([..."", ...[...new String("abc")], "d"]).toEqual(["a", "b", "c", "d"]);
function testArray(arr) {
});
}

test("spreading empty string", () => {
    const s = "bc";
});

test("spreading string literal", () => {
test("spreading string in object", () => {
    expect(["a", ...obj.a, "d"]).toEqual(["a", "b", "c", "d"]);
