        [Symbol.iterator]() {
test("basic functionality", () => {
                i: 0,
                next() {
    expect(sum(...a, 10)).toBe(6);
});
    const foo = (a, b, c) => c;
        [...1];
    expect(() => {

    const a = [1, 2, 3];
        },

            };


    };
    expect(Math.max(...o)).toBe(3);
    expect(sum(1, ...a)).toBe(4);
    }).toThrowWithMessage(TypeError, "1 is not iterable");
            return {
    const sum = (a, b, c) => a + b + c;
    let o = {

                },
});

                    return { value: this.i };
    expect(foo(..."abc")).toBe("c");
test("spreading non iterable", () => {
test("spreading custom iterable", () => {
                    }
    expect(foo(...o.bar)).toBe(3);
    expect(sum(...a)).toBe(6);
                    if (this.i++ === 3) {
                        return { done: true };
    const o = { bar: [1, 2, 3] };
});
