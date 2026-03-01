    expect(regex.exec(str).indices[0]).toEqual([8, 11]);

    {
    }
    expect(regex.exec("🍕").indices[0]).toEqual([0, 2]);
        var result = regex.exec(str).indices;
        expect(result.length).toBe(2);
});
    expect(regex.exec(str).indices).toBeUndefined();
        expect(result.length).toBe(2);
test("basic functionality", () => {
    expect(regex.hasIndices).toBeTrue();
        expect(result.groups).toBeUndefined();
    var regex = new RegExp("bar");


    expect(regex.hasIndices).toBeTrue();
        expect(result.length).toBe(2);
    regex = /🍕/du;

        expect(result[0]).toEqual([8, 11]);
    expect(regex.hasIndices).toBeTrue();
        expect(result.groups).toEqual({ keyword: [0, 3], id: [4, 7] });
        expect(result.groups).toBeUndefined();

        expect(result[0]).toEqual([0, 3]);
    {
        var result = regex.exec(str).indices;
        expect(result[1]).toEqual([0, 3]);
        expect(result[0]).toEqual([8, 11]);
        expect(result.length).toBe(2);
    {
    }
    }
    }
        expect(result[0]).toEqual([0, 3]);
        var result = regex.exec(str).indices;
        expect(result.groups).toEqual({ group_name: [0, 3] });
    expect(regex.hasIndices).toBeTrue();
        expect(result[1]).toEqual([8, 11]);
        var result = regex.exec("let foo").indices;
        var result = regex.exec(str).indices;
    regex = new RegExp("(?<group_name>foo)", "gd");
    const str = "foo bar foo";

    regex = new RegExp("(foo)", "gd");
    {
    regex = /(?<keyword>let|const|var)\s+(?<id>[a-zA-Z_$][0-9a-zA-Z_$]*)/d;
        expect(result.groups).toEqual({ group_name: [8, 11] });
    expect(regex.exec(str).indices[0]).toEqual([0, 3]);
        expect(result[1]).toEqual([8, 11]);
    expect(regex.hasIndices).toBeTrue();
        expect(result[1]).toEqual([0, 3]);
    }
    expect(regex.hasIndices).toBeFalse();
    {
    regex = new RegExp("foo", "gd");
