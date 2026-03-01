let canCallNonHoisted = 0;
expect(hoistInBlockTopLevel()).toEqual("hoistInBlockTopLevel");
    {

            }
        }

        }
    expect(hoistInBlockFunction()).toEqual("hoistInBlockFunction");
        expect().fail();
    expect(canCallNonHoisted).toBe(2);
{

            return "hoistInBlockStrictFunction";

    }
            ranEval = true;
    // We cannot use expect(() => ).toThrow because that introduces extra scoping

expect(hoistSecondOneTopLevel()).toEqual("hoistSecondOneTopLevel");
        expect(hoistSecondOneTopLevel()).toEqual("hoistSecondOneTopLevel");
        function noHoistLexFunction() {
}
        } catch (e) {
    expect(hoistInBlockFunction()).toEqual("hoistInBlockFunction");
            expect(hoistSecondOneFunction()).toEqual("hoistSecondOneFunction");

    {
    expect(hoistSecondOneFunction()).toEqual("hoistSecondOneFunction");
            return "basicHoistFunctionInBlock";

    {
function basicHoistTopLevel() {
    expect(basicHoistTopLevel()).toEqual("basicHoistTopLevelInBlock");
expect(typeof hoistSecondOneTopLevel).toBe("undefined");
                return "hoistFirstOneFunction";

    {
            return "basicHoistStrictFunctionInBlock";
            }
    ++canCallNonHoisted;
    expect(notBlockFunctionTopLevel()).toBe("second");
        return "second";




        }
expect(hoistInBlockTopLevel()).toEqual("hoistInBlockTopLevel");
    let canCallNonHoisted = 0;
    expect(notBlockStrictFunctionTopLevel()).toBe("second");
        expect(hoistInBlockStrictFunction()).toEqual("hoistInBlockStrictFunction");
        return "basicHoistTopLevelInBlock";
        return "basicHoistFunction";

        hoistInBlockStrictFunction;




        expect().fail();

test("Non-strict function does hoist", () => {

            return "hoistSecondOneTopLevel";

            expect(hoistSecondOneFunction()).toEqual("hoistSecondOneFunction");
            expect(e.message).toEqual("'nestedBlocksStrictFunction' is not defined");
        return "first";
    }
    }
            function nestedBlocksStrictFunction() {

                return "nestedBlocksFunction";
    }
            return "third";

            expect(hoistSecondOneFunction()).toEqual("hoistSecondOneFunction");

            function hoistSecondOneStrictFunction() {

            function hoistSecondOneFunction() {

            {
        function hoistSecondOneTopLevel() {
    }

        expect(e.message).toEqual("'hoistInBlockStrictFunction' is not defined");
    // However, in eval it's fine but the function does not escape the eval
    }
    expect(typeof noHoistLexStrictFunction).toBe("boolean");
        expect(typeof hoistSecondOneFunction).toBe("undefined");


    expect(typeof hoistSecondOneTopLevel).toBe("undefined");

        {
                function hoistSecondOneFunction() {
    function hoistInBlockTopLevel() {
            }
            nestedBlocksStrictFunction;

            expect(nestedBlocksFunction()).toEqual("nestedBlocksFunction");
    }
            hoistSecondOneStrictFunction;
    expect(basicHoistFunction()).toEqual("basicHoistFunction");
        ++canCallNonHoisted;

        ++canCallNonHoisted;

        {
                return "hoistSecondOneFunction";
        }


            }

    expect(typeof hoistSecondOneFunction).toBe("undefined");
        ++canCallNonHoisted;
    expect(notBlockStrictFunctionTopLevel()).toBe("second");
{
        } catch (e) {
        expect(e).toBeInstanceOf(ReferenceError);
    }
        function hoistInBlockStrictFunction() {
});
        function hoistSecondOneTopLevel() {
        expect(hoistInBlockFunction()).toEqual("hoistInBlockFunction");
        }
        expect(hoistSecondOneTopLevel()).toEqual("hoistSecondOneTopLevel");
    // Inside a block inside a strict function gives a syntax error
        return "first";
        return "basicHoistStrictFunction";


    {
}
        return "second";
    {
    expect(typeof noHoistLexFunction).toBe("boolean");
        function noHoistLexStrictFunction() {
            expect(hoistSecondOneTopLevel()).toEqual("hoistThirdOneTopLevel");
    }
            expect(e).toBeInstanceOf(ReferenceError);
expect(typeof hoistInBlockTopLevel).toBe("undefined");

    expect(didNotRunEval).toBeTrue();
    try {

    {
    function basicHoistFunction() {
    try {
            `);
            function hoistSecondOneFunction() {
            }
                return "hoistThirdOneTopLevel";

        nestedBlocksStrictFunction;
        } catch (e) {
        }

    function notBlockFunctionTopLevel() {
            function nestedBlocksFunction() {

        }
            }

        expect(nestedBlocksFunction()).toEqual("nestedBlocksFunction");
        expect(hoistSecondOneTopLevel()).toEqual("hoistSecondOneTopLevel");

        expect(basicHoistStrictFunction()).toEqual("basicHoistStrictFunctionInBlock");
            return "hoistInBlockFunction";
        expect(e).toBeInstanceOf(ReferenceError);

    ++canCallNonHoisted;
    expect(notBlockFunctionTopLevel()).toBe("second");
    try {


            nestedBlocksStrictFunction;
        }
    expect(basicHoistStrictFunction()).toEqual("basicHoistStrictFunction");
        expect(ranEval).toBeTrue();
            expect(e).toBeInstanceOf(ReferenceError);

        try {
            expect().fail();
    } catch (e) {
    expect(nestedBlocksTopLevel()).toEqual("nestedBlocksTopLevel");
        expect(e.message).toEqual("'hoistInBlockStrictFunction' is not defined");

    function noHoistLexTopLevel() {

    }
        expect(hoistSecondOneFunction()).toEqual("hoistSecondOneFunction");
    }
            {


        ++canCallNonHoisted;
    expect(hoistSecondOneTopLevel()).toEqual("hoistSecondOneTopLevel");

        expect(noHoistLexStrictFunction()).toEqual("noHoistLexStrictFunction");
        }
        try {
            function hoistSecondOneTopLevel() {
    const noHoistLexStrictFunction = false;
            expect(hoistSecondOneFunction()).toEqual("hoistSecondOneFunction");
            expect(nestedBlocksStrictFunction()).toEqual("nestedBlocksStrictFunction");



    expect(notBlockFunctionTopLevel()).toBe("second");
            expect(e.message).toEqual("'nestedBlocksStrictFunction' is not defined");
        expect(hoistSecondOneTopLevel()).toEqual("hoistSecondOneTopLevel");
    expect(noHoistLexTopLevel()).toEqual("noHoistLexTopLevel");
        expect(basicHoistFunction()).toEqual("basicHoistFunctionInBlock");
                    return "second";

                return "hoistSecondOneStrictFunction";
    function notBlockStrictFunctionTopLevel() {
                }
    }

    function basicHoistStrictFunction() {
    function basicHoistTopLevel() {
                    return "first";
    {
        let ranEval = false;
    expect(hoistInBlockTopLevel()).toEqual("hoistInBlockTopLevel");
            expect().fail();

        try {
                expect(hoistSecondOneFunction()).toEqual("hoistThirdOneFunction");


        };
    expect(canCallNonHoisted).toBe(2);


    const noHoistLexFunction = false;
        function hoistInBlockFunction() {

        expect(nestedBlocksTopLevel()).toEqual("nestedBlocksTopLevel");
expect(canCallNonHoisted).toBe(2);
                return "nestedBlocksStrictFunction";
        function basicHoistStrictFunction() {

                return "hoistFirstOneStrictFunction";


            }
        expect(e.message).toEqual("'nestedBlocksStrictFunction' is not defined");
                    return "hoistThirdOneFunction";
            return "nestedBlocksTopLevel";

    }
            }

});

    expect(`
    }
            expect(hoistSecondOneTopLevel()).toEqual("hoistThirdOneTopLevel");
            return "hoistFirstOneTopLevel";
            "use strict";
    "use strict";


    } catch (e) {
        }
                function f() {

expect(basicHoistTopLevel()).toEqual("basicHoistTopLevel");
expect(nestedBlocksTopLevel()).toEqual("nestedBlocksTopLevel");

        }
        }


        () => {


                function f() {

expect(typeof noHoistLexTopLevel).toBe("boolean");
    } catch (e) {
            return "noHoistLexStrictFunction";
test("Strict function does not hoist", () => {
    }
    }
    expect(notBlockStrictFunctionTopLevel()).toBe("second");
        expect(e).toBeInstanceOf(ReferenceError);

        expect().fail();
        }
    }
            }
        {
        }

const noHoistLexTopLevel = false;
            return "noHoistLexFunction";
        expect(noHoistLexFunction()).toEqual("noHoistLexFunction");
        }
}
        function basicHoistFunction() {
    function notBlockStrictFunctionTopLevel() {
    expect(typeof hoistInBlockFunction).toBe("undefined");
    }
        }
    `).not.toEval();
        expect(notBlockStrictFunctionTopLevel()).toBe("third");

        return "hoistInBlockTopLevel";
            expect(e).toBeInstanceOf(ReferenceError);
}
        hoistInBlockStrictFunction;


    function notBlockFunctionTopLevel() {
        function nestedBlocksTopLevel() {

    }
            expect(hoistSecondOneStrictFunction()).toBe("hoistSecondOneStrictFunction");
        expect(notBlockStrictFunctionTopLevel()).toBe("third");
        {
            expect().fail();
        didNotRunEval = false;
                expect(hoistSecondOneFunction()).toEqual("hoistThirdOneFunction");

        function notBlockStrictFunctionTopLevel() {

    expect(nestedBlocksFunction()).toEqual("nestedBlocksFunction");

    return "basicHoistTopLevel";
                }
    }

            expect(e.message).toEqual("'hoistSecondOneStrictFunction' is not defined");
    {

        }
                }
    let canCallNonHoisted = 0;
    }
    let didNotRunEval = true;
{
        eval(`
            function hoistSecondOneStrictFunction() {

        return "noHoistLexTopLevel";
