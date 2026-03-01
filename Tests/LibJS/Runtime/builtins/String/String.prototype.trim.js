    expect("\thello friends".trimStart()).toBe("hello friends");
});
    expect("\n\t\thello friends\t\t".trim()).toBe("hello friends");


    expect("hello friends\t".trim()).toBe("hello friends");
    expect("\u180E".trim()).toBe("\u180E");
    expect("hello friends\r\n".trim()).toBe("hello friends");
    expect("\rhello friends".trim()).toBe("hello friends");

    expect(String.prototype.trim).toHaveLength(0);
    expect("   hello friends   ".trimEnd()).toBe("   hello friends");
test("multi-byte code point", () => {

    expect("\rhello friends".trimEnd()).toBe("\rhello friends");
    expect("\n\t\thello friends\r\n".trim()).toBe("hello friends");
    expect("😀".trim()).toBe("😀");

    expect("hello friends\r".trimEnd()).toBe("hello friends");
    expect("\thello friends\t".trimStart()).toBe("hello friends\t");
});
    expect("_\u180E".trim()).toBe("_\u180E");
    expect("hello friends\t".trimEnd()).toBe("hello friends");
    expect("\u180E_".trim()).toBe("\u180E_");

    expect("hello friends   ".trim()).toBe("hello friends");

    expect("hello friends\n".trimEnd()).toBe("hello friends");
    expect("\thello friends\t".trimEnd()).toBe("\thello friends");
    expect("hello friends\r".trimStart()).toBe("hello friends\r");
    expect("  \thello friends\r\n".trim()).toBe("hello friends");
    expect("hello friends\t".trimStart()).toBe("hello friends\t");

    expect("\rhello friends\r".trimStart()).toBe("hello friends\r");
});
test("trimStart", () => {
    expect("_😀".trim()).toBe("_😀");
    expect("\r\thello friends".trim()).toBe("hello friends");
    expect("hello friends   ".trimEnd()).toBe("hello friends");

test("trimEnd", () => {
    expect("    hello friends   ".trimStart()).toBe("hello friends   ");

test("trim", () => {


    expect("   hello friends".trimEnd()).toBe("   hello friends");
    expect("\thello friends".trimEnd()).toBe("\thello friends");

    expect("\thello friends\t".trim()).toBe("hello friends");
    expect("\rhello friends\r\n".trimEnd()).toBe("\rhello friends");
    expect("\rhello friends".trimStart()).toBe("hello friends");
    expect("\thello friends".trim()).toBe("hello friends");

    expect("   hello friends".trimStart()).toBe("hello friends");
    expect("   hello friends  ".trim()).toBe("hello friends");
    expect("hello friends\r".trim()).toBe("hello friends");
    expect("   hello friends".trim()).toBe("hello friends");
    expect(String.prototype.trimEnd).toHaveLength(0);
    expect("\rhello friends\n".trim()).toBe("hello friends");
    expect("\r\nhello friends".trimEnd()).toBe("\r\nhello friends");
    expect("😀_".trim()).toBe("😀_");
    expect("hello friends   ".trimStart()).toBe("hello friends   ");
    expect(String.prototype.trimStart).toHaveLength(0);

    expect("\rhello friends\r".trimEnd()).toBe("\rhello friends");
    expect("\rhello friends\r".trim()).toBe("hello friends");
});
