
                },
            {
        },
    });
    string = JSON.stringify(o, ["var1", "var1", "var2", "obj", "subarr"]);
    };
                },
                get x() {
});
    string = JSON.stringify(o, ["var1", "var1", "var2", "obj"]);
            1,
    expect(string).toBe('{"var1":"foo","var2":42,"arr":[1,2,{"nested":{},"x":20}],"obj":{"subarr":[3,4,5]}}');
        return value;
        var1: "foo",
    expect(string).toBe('{"var1":"foo","var2":42,"obj":{"subarr":[3]}}');
        var2: 42,
    let o = {
                nested: {
        if (key === "hello") return undefined;

                    return 10;
        if (key === "subarr") return [3, 4, 5];
        ],
            subarr: [3],
test("basic functionality", () => {
    let string = JSON.stringify(o, (key, value) => {
                    hello: "world",
        if (value === 10) return 20;
    expect(string).toBe('{"var1":"foo","var2":42,"obj":{}}');
            2,


            },
        obj: {
        arr: [
