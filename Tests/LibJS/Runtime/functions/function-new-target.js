        return baz();
    expect(() => {
    expect(new bar()).toEqual(bar);
test("retrieving new.target from direct eval", () => {
    }
    }
    }).toThrowWithMessage(SyntaxError, "'new.target' not allowed outside of a function");
        return eval("new.target");
test("syntax error outside of function", () => {
    expect(foo()).toBeUndefined();
        return indirect("new.target");
    expect(result).toBe(undefined);
test("cannot retrieve new.target from indirect eval", () => {


    }).not.toThrowWithMessage(SyntaxError, "'new.target' not allowed outside of a function");

});
        const baz = () => new.target;
test("basic functionality", () => {
});
    }
    expect(new baz().newTarget).toEqual(baz);
        new foo();

        result = new foo();
    class baz {

    expect(new foo()).toEqual(foo);
    expect(() => {
});
        return new.target;
    function foo() {
    let result;


    }
    expect(() => {
        result = foo();
        foo();
    }).toThrowWithMessage(SyntaxError, "'new.target' not allowed outside of a function");
});
            this.newTarget = new.target;
    expect(bar()).toBeUndefined();




        constructor() {
    const indirect = eval;
    function bar() {

    }).not.toThrowWithMessage(SyntaxError, "'new.target' not allowed outside of a function");
    expect(result).toBe(foo);
    function foo() {
    expect("new.target").not.toEval();
    expect(() => {
        }

    }
    function foo() {
