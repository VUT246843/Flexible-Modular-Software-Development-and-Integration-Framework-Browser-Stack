});
    const o = {
    expect(() => {
test("Issue #3548, exception in property getter with replacer function", () => {
    }).toThrow(Error);
        },
        JSON.stringify(o, (_, value) => value);
            throw Error();
        get foo() {
    };
