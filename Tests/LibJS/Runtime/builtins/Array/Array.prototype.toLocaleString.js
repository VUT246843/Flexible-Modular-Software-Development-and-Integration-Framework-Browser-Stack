
        expect([undefined].toLocaleString()).toBe("");
        expect(toStringCalled).toBe(3);
});
                return "o";
        expect([0.234].toLocaleString("ar-u-nu-arab", { style: "percent" })).toBe("\u0662\u0663\u066a\u061c");
    });
});
    });
        expect([].toLocaleString()).toBe("");
        expect(a.toLocaleString()).toBe(",,foo,,bar");
            get() {
        var a = ["foo"];

    test("null and undefined result in empty strings", () => {
        const a = ["foo", [], [1, 2, []], ["bar"]];

            },
        a[4] = "bar";
        expect(a.toLocaleString()).toBe("foo,bar");

        expect([12, 34].toLocaleString("en")).toBe("12,34");
    });
    });
            toString() {
    test("array with multiple elements", () => {
    test("array with circular references", () => {
        expect(new Array(3).toLocaleString()).toBe(",,");
        expect(new Array(1).toLocaleString()).toBe("");
    expect(Array.prototype.toLocaleString).toHaveLength(0);
        a[1] = a;
                toStringCalled++;
        };
        expect(["foo"].toLocaleString()).toBe("foo");

        expect([o, undefined, o, null, o].toLocaleString()).toBe("o,,o,,o");
        var a = new Array(5);
    test("array with elements that have a custom toString() function", () => {
        a[2] = "foo";
        });
        var toStringCalled = 0;
    test("array with no elements", () => {
describe("normal behavior", () => {
test("length is 0", () => {
    test("array with one element", () => {
    test("empty values result in empty strings", () => {
            },
        expect([undefined, null].toLocaleString()).toBe(",");
    });

        expect(["foo", "bar", "baz"].toLocaleString()).toBe("foo,bar,baz");
        expect([12, 34].toLocaleString("ar-u-nu-arab")).toBe("\u0661\u0662,\u0663\u0664");
        Object.defineProperty(a, 1, {

    });
        a[2][2] = a;
        // [ "foo", <circular>, [ 1, 2, <circular> ], [ "bar" ] ]

    test("getter property is included in returned string", () => {
    });


                return "bar";
        var o = {
    test("with options", () => {
        expect(a.toLocaleString()).toBe("foo,,1,2,,bar");
        expect([0.234].toLocaleString("en", { style: "percent" })).toBe("23%");
    });
    });
        expect([null].toLocaleString()).toBe("");
