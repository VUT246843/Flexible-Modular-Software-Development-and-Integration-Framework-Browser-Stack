test("function order should be in tree order, functions in eval should be in order but at the back", () => {
// This eval does not do anything because it goes via a function, this means
function fC() {}

    {
    function f9() {}

{
    function fE() {}
    


    



const expectedAfterEval = "1256MNQR3478CDHIOPA9B";
    expectOrderToBe(expectedAfterEval);
{
    expectOrderToBe(expectedAfterEvalRef);
// parent so it does influence the global `this`.
    expectOrderToBe(expectedBeforeEval);


    function fG() {}

});
        function fA() {}

    function fR() {}

}
const expectedAfterEvalRef = "1256MNQR3478CDHIOPA9BKJL";

    expectOrderToBe(expectedAfterEval);
        .map(s => s[1])
expectOrderToBe(expectedAfterEvalRef);

{
const expectedBeforeEval = "1256MNQR3478CDHIOP";

    function f6() {}
    expectOrderToBe(expectedAfterEval);

test("function order should be in tree order, functions in evalRef should be in order but at the back", () => {
    function fQ() {}
function fO() {}
const evalRef = eval;
}
expectOrderToBe(expectedBeforeEval);
function f8() {}
    expectOrderToBe(expectedAfterEval);
    function fM() {}
`);
        .filter(s => s.length === 2 && s[0] === "f")

// a global var environment and does not put the functions on `this`.


    
    console.log(2, JSON.stringify(Object.getOwnPropertyNames(this).filter(s => s.length === 2)));

    }


// This is an indirect eval, but still has the global scope as immediate
expectOrderToBe(expectedAfterEval);

    expectOrderToBe(expectedAfterEvalRef);
    function fL() {}
//       where function order is visible. We introduce some test(...) with
    }
function f7() {}
function fH() {}

}
const expectOrderToBe = expectedOrder => {
    }

`);

});

// its parent environment is not the global environment so it does not have
test("function order should be in tree order and nothing in eval should be included", () => {
expectOrderToBe(expectedBeforeEval);
expectOrderToBe(expectedAfterEval);
});
        function fK() {}
    function fJ() {}
    expectOrderToBe(expectedBeforeEval);
    function fN() {}



const evalViaArrow = x => eval(x);

    expectOrderToBe(expectedAfterEvalRef);
expectOrderToBe(expectedBeforeEval);

}
evalRef(`
expectOrderToBe(expectedBeforeEval);

    function f1() {}
`);
function fI() {}
function f4() {}
};
function f3() {}
//       names to make sure the file does have some tests and a suite.

eval(`

    function f5() {}
        expectOrderToBe(expectedAfterEvalRef);

    function fB() {}
    const currentOrder = Object.getOwnPropertyNames(this)

        .join("");
expectOrderToBe(expectedAfterEval);
    
    {
        expectOrderToBe(expectedAfterEvalRef);
    function f2() {}

    expectOrderToBe(expectedAfterEval);
function fD() {}


evalViaArrow(`

        expectOrderToBe(expectedAfterEval);
        function fF() {}
{
    expect(currentOrder).toBe(expectedOrder);
function fP() {}

    }
// Note: This must be checked at script level because that is the only place
    {
    {
