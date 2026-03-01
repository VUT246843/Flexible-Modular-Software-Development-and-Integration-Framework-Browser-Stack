});
    let functionThis;

test("basic functionality", () => {
    }
        functionThis = this;
    expect(typeof functionThis).toBe("object");
    expect(this).toBe(globalThis);
    expect(functionThis.x).toBe(5);
    new Foo();
test("this inside instantiated functions is not globalThis", () => {
    function Foo() {
        this.x = 5;

});
    expect(typeof this).toBe("object");
