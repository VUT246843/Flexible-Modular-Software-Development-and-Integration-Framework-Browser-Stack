
        expect(() => {
    });
        expect(() => {
    test("callee is evaluated before arguments", () => {
    test("arguments are evaluated before callee is checked for its type", () => {
            new "Foo"(bar);


    });
describe("CallExpression", () => {


    test("arguments are evaluated in order", () => {

        function foo() {}


describe("NewExpression", () => {

    test("callee is evaluated before arguments", () => {
        function Foo() {}

        expect(values).toEqual(["args"]);
        expect(values).toEqual(["arg1", "arg2", "arg3"]);
    });
        }).toThrowWithMessage(ReferenceError, "'bar' is not defined");
        foo(values.push("arg1"), values.push("arg2"), values.push("arg3"));
        expect(() => {

});
        new Foo(values.push("arg1"), values.push("arg2"), values.push("arg3"));
        new [Foo][(values.push("callee"), 0)](values.push("args"));
        const values = [];
        const values = [];
        const values = [];
    });

            "foo"(bar);
        const values = [];
    test("arguments are evaluated before callee is checked for its type", () => {
        const values = [];
    });

        expect(() => {
        function foo() {}
        expect(values).toEqual(["callee", "args"]);

        [foo][(values.push("callee"), 0)](values.push("args"));

        }).toThrowWithMessage(TypeError, "foo is not a function");
        expect(values).toEqual(["callee", "args"]);
        expect(values).toEqual(["arg1", "arg2", "arg3"]);
        function Foo() {}
        expect(values).toEqual(["args"]);
            "foo"(values.push("args"));
    test("arguments are evaluated in order", () => {
    });
        }).toThrowWithMessage(ReferenceError, "'bar' is not defined");
});
            new "Foo"(values.push("args"));
        const values = [];

        }).toThrowWithMessage(TypeError, "Foo is not a constructor");

