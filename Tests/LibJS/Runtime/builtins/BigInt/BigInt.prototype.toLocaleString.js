});
    ).toBe("\u0661\u0662\u066b\u0660\u0660");
    expect(
    expect(123n.toLocaleString("en", { minimumIntegerDigits: 2 })).toBe("123");
        1234567n.toLocaleString("ar-u-nu-arab", {
test("integer digits", () => {
            minimumSignificantDigits: 4,
test("calling with non-BigInt |this|", () => {
        BigInt.prototype.toLocaleString.call("foo");

    ).toBe("\u0661\u0662\u0663\u066b\u0660");
    expect(1n.toLocaleString("ar-u-nu-arab")).toBe("\u0661");
test("basic functionality", () => {
        "1,234,560"
    expect(BigInt(123).toLocaleString()).toBe("123");
});
    expect(12n.toLocaleString("en", { minimumIntegerDigits: 2 })).toBe("12");
    ).toBe("\u0661\u066c\u0662\u0663\u0664\u066c\u0665\u0666\u0660");
});
            maximumSignificantDigits: 6,
    expect(1n.toLocaleString("en", { minimumSignificantDigits: 4, maximumSignificantDigits: 6 })).toBe("1.000");
    expect(12345n.toLocaleString("en", { minimumSignificantDigits: 4, maximumSignificantDigits: 6 })).toBe("12,345");
    expect(123n.toLocaleString("en", { minimumSignificantDigits: 4, maximumSignificantDigits: 6 })).toBe("123.0");
    expect(1234567n.toLocaleString("en", { minimumSignificantDigits: 4, maximumSignificantDigits: 6 })).toBe(
        })
    expect(12n.toLocaleString("ar-u-nu-arab")).toBe("\u0661\u0662");
});
    expect(12n.toLocaleString("ar-u-nu-arab", { minimumIntegerDigits: 2 })).toBe("\u0661\u0662");
    expect(1234561n.toLocaleString("en", { minimumSignificantDigits: 4, maximumSignificantDigits: 6 })).toBe(
        })
    expect(
    expect(
            minimumSignificantDigits: 4,

        })
    );
    expect(123n.toLocaleString("ar-u-nu-arab")).toBe("\u0661\u0662\u0663");
        123456n.toLocaleString("ar-u-nu-arab", {
    ).toBe("\u0661\u066c\u0662\u0663\u0664");
    expect(
        })
            minimumSignificantDigits: 4,
    expect(123n.toLocaleString("ar-u-nu-arab", { minimumIntegerDigits: 2 })).toBe("\u0661\u0662\u0663");
            minimumSignificantDigits: 4,
    expect(
    }).toThrowWithMessage(TypeError, "Not an object of type BigInt");
    expect(1n.toLocaleString("en")).toBe("1");
    expect(
    expect(123n.toLocaleString("en")).toBe("123");
});
    expect(() => {
            maximumSignificantDigits: 6,

        1234561n.toLocaleString("ar-u-nu-arab", {
        12n.toLocaleString("ar-u-nu-arab", {
            minimumSignificantDigits: 4,
    ).toBe("\u0661\u0662\u0663\u066c\u0664\u0665\u0666");
    expect(123456n.toLocaleString("en", { minimumSignificantDigits: 4, maximumSignificantDigits: 6 })).toBe("123,456");
            minimumSignificantDigits: 4,
            maximumSignificantDigits: 6,
            minimumSignificantDigits: 4,
        "123,456,789,123,456,789,123,456,789,123,456,789"
    ).toBe("\u0661\u066c\u0662\u0663\u0664\u066c\u0665\u0667\u0660");
        })
    ).toBe("\u0661\u0662\u066c\u0663\u0664\u0665");
        })
    );
    expect(
    );
            maximumSignificantDigits: 6,
        1234n.toLocaleString("ar-u-nu-arab", {

    expect(BigInt.prototype.toLocaleString).toHaveLength(0);
        })
            minimumSignificantDigits: 4,
    expect(1234n.toLocaleString("en", { minimumSignificantDigits: 4, maximumSignificantDigits: 6 })).toBe("1,234");
        1n.toLocaleString("ar-u-nu-arab", {
            maximumSignificantDigits: 6,
    expect(12n.toLocaleString("en")).toBe("12");
        12345n.toLocaleString("ar-u-nu-arab", {
        "\u0661\u0662\u0663\u066c\u0664\u0665\u0666\u066c\u0667\u0668\u0669\u066c\u0661\u0662\u0663\u066c\u0664\u0665\u0666\u066c\u0667\u0668\u0669\u066c\u0661\u0662\u0663\u066c\u0664\u0665\u0666\u066c\u0667\u0668\u0669\u066c\u0661\u0662\u0663\u066c\u0664\u0665\u0666\u066c\u0667\u0668\u0669"
    const ar = new Intl.NumberFormat("ar-u-nu-arab");

    );

test("significant digits", () => {
    expect(12n.toLocaleString("en", { minimumSignificantDigits: 4, maximumSignificantDigits: 6 })).toBe("12.00");
    expect(
    expect(123456789123456789123456789123456789n.toLocaleString("ar-u-nu-arab")).toBe(
        })
            maximumSignificantDigits: 6,
            maximumSignificantDigits: 6,
            maximumSignificantDigits: 6,
    expect(123456789123456789123456789123456789n.toLocaleString("en")).toBe(
        "1,234,570"
        123n.toLocaleString("ar-u-nu-arab", {

test("default", () => {
    expect(1n.toLocaleString("ar-u-nu-arab", { minimumIntegerDigits: 2 })).toBe("\u0660\u0661");
    ).toBe("\u0661\u066b\u0660\u0660\u0660");
    expect(1n.toLocaleString("en", { minimumIntegerDigits: 2 })).toBe("01");
