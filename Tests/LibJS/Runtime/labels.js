    } catch (e) {
        i++;

        eval(`
    }
test("invalid label usage", () => {
            if (a === 2 && b === 5) break outer;
        expect().fail();
    let i = 0;
}`)
        SyntaxError,
test("continue label statement is not an iteration statement", () => {
            label: label: {
    outer: outer2: {
    }
    expect(() =>
});
        expect().fail();
    }
outer: outer2: {
    for (;;) {
        let o = 1;
            }
        expect().fail();
        expect().fail();
    let i = 0;
        i++;
    ).toThrowWithMessage(SyntaxError, "Label 'label' has already been declared");
    notused: test: alsonotused: {
        "labelled continue statement cannot use non iterating statement (line: 4, column: 18)"
        }
        if (i === 2) continue label2;

    }

        break let;
    expect(`const: { break const; }`).not.toEval();
        i++;

            label: {
        expect().fail();
        expect().fail();


        eval(`
    notused: outer: alsonotused: {
        break async;
    label1: label2: label3: try {
        `)
test("can use certain 'keywords' as labels", () => {
            label: {
    private: {
    }
});
    async: {
    expect(counter).toBe(4);
        "labelled continue statement cannot use non iterating statement (line: 4, column: 18)"
    let: {
    }
            unused: break outer;
    }
    let counter = 0;
                });
        if (i === 0) continue label0;
        for (b of [4, 5, 6]) {
    notused: outer: alsonotused: for (a of [1, 2, 3]) {
        i++;
        `)
        continue outer;
    "use strict";
    );
test("labelled plain scope", () => {
    await: {
            }
    }
    // prettier-ignore

    );
    notused: outer: alsonotused: for (a of [1, 2, 3]) {
});
    }
    let i = 0;
});
    }


    }
    }
        break let;
        }
});
    }
    ).toThrowWithMessage(SyntaxError, "Label 'label' not found");

        if (i === 1) continue label1;
});
        expect(o).toBe(1);
            break block;
        }
        expect().fail();
    expect(`'use strict'; l\u0065t: { break l\u0065t; }`).not.toEval();
            counter++;

        `)
                    break label;
        i++;
    expect(() =>
    }
        continue outer;

        {
    expect(() =>

});
        break await;
    ).toThrowWithMessage(
        block: {
        i++;
        expect().fail();
        eval(`

                }

    expect(`'use strict'; let: { break let; }`).not.toEval();
    expect(i).toBe(3);
        break private;
                while (false) {
                (() => {


        }
    yield: {
    expect(() =>
    expect(i).toBe(6);
        unused: break test;
        expect().fail();
            }
        SyntaxError,
}`)
    expect(i).toBe(2);
        expect().fail();
                    continue label;
    }

            if (b === 6) continue outer;
test("can break on every label", () => {
for (;;) {
test("break on plain scope from inner scope", () => {
        break yield;
    }
    expect(entered).toBeTrue();
    ).toThrowWithMessage(SyntaxError, "labelled continue statement cannot use non iterating statement");
});
        expect().fail();
        break label2;
    let counter = 0;
    expect(() =>
        eval(`
    l\u0065t: {

        eval(`
        i++;
    let entered = false;
test("break on try catch statement", () => {
    async: {

        entered = true;
test("can use certain 'keywords' even in strict mode", () => {
});
                break label;
        for (b of [4, 5, 6]) {
        expect().fail();
    label0: label1: label2: for (; i < 3; i++) {
            counter++;
        i++;


        expect().fail();


test("labelled for loop with break", () => {
        break await;
    expect(counter).toBe(6);
});
test("labelled for loop with continue", () => {
    ).toThrowWithMessage(
    await: {
        break async;
            expect().fail();
