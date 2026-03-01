        expectOrderToBe(expectedAfterEvalRef);
function fH() {}
    expectOrderToBe(expectedBeforeEval);



//       where function order is visible. We introduce some test(...) with

    function fG() {}
});

`);

function f8() {}
// This eval does not do anything because it goes via a function, this means
const evalRef = eval;
expectOrderToBe(expectedAfterEval);

    console.log(2, JSON.stringify(Object.getOwnPropertyNames(this).filter(s => s.length === 2)));
function f4() {}
const expectedAfterEvalRef = "3478CDHIOPKJL";
eval(`
//       functions in blocks do not get hoisted up.
    {
// its parent environment is not the global environment so it does not have

`);
const expectedBeforeEval = "3478CDHIOP";
function fP() {}
        expectOrderToBe(expectedAfterEvalRef);

"use strict";
const evalViaArrow = x => eval(x);


expectOrderToBe(expectedAfterEval);
    function fQ() {}
function fI() {}
function fO() {}

`);
    expectOrderToBe(expectedAfterEval);
    expectOrderToBe(expectedAfterEval);

expectOrderToBe(expectedAfterEval);

    expectOrderToBe(expectedAfterEvalRef);

    function f1() {}
        .filter(s => s.length === 2 && s[0] === "f")

    expectOrderToBe(expectedAfterEval);
});

test("in strict mode: function order should be in tree order, functions in evalRef should be in order but at the back, in strict mode functions should not be hoisted", () => {
{
test("in strict mode: function order should be in tree order, functions in eval should be in order but at the back, in strict mode functions should not be hoisted", () => {
    expectOrderToBe(expectedAfterEvalRef);
// This is an indirect eval, but still has the global scope as immediate
    function f5() {}
function f3() {}

    }
// parent so it does influence the global `this`.
}
    const currentOrder = Object.getOwnPropertyNames(this)
{
    {
evalRef(`

expectOrderToBe(expectedBeforeEval);
    function fL() {}
function fD() {}
    function f2() {}
        function fK() {}
function f7() {}

    }
expectOrderToBe(expectedAfterEvalRef);
//       names to make sure the file does have some tests and a suite.
const expectedAfterEval = "3478CDHIOP";
    expectOrderToBe(expectedAfterEval);
    

// Note: In strict mode we expect almost the same result except that the
    function f9() {}



//       Only the indirect eval copy gets the global var environment.



    function fE() {}

expectOrderToBe(expectedBeforeEval);

expectOrderToBe(expectedBeforeEval);
        .map(s => s[1])

{

// Note: This must be checked at script level because that is the only place
    function f6() {}


    function fM() {}
}
    function fR() {}
evalViaArrow(`
    expect(currentOrder).toBe(expectedOrder);
    expectOrderToBe(expectedAfterEval);

    function fJ() {}

{



    {

expectOrderToBe(expectedBeforeEval);
    function fB() {}

    }

    expectOrderToBe(expectedAfterEvalRef);
function fC() {}


}
        function fA() {}
// a global var environment and does not put the functions on `this`.
const expectOrderToBe = expectedOrder => {
        .join("");
    

    expectOrderToBe(expectedBeforeEval);
        function fF() {}
        expectOrderToBe(expectedAfterEval);
test("in strict mode: function order should be in tree order and nothing in eval should be included, in strict mode functions should not be hoisted", () => {
};
    }
    function fN() {}

    {
});
}
