            case "foobar":
        expect("switch () { case 1: break doesnotexist; }").not.toEval();
        }
    test("string case does not match number target", () => {
            case 1:
                case 1:
    });
            case 5:
        var a = "foo";
                case 2:
                    result += 2;
                    expect().fail();
    });
        }
        expect("label: switch () { case 1: continue label; }").not.toEval();
        switch (100) {
                    expect().fail();
            expect().fail();
        function foo(value) {
        expect().fail();
                    return "return from 'default'";
                    break;
        expect(foo(43)).toBe("return from 'default'");
                    result += 8;

        expect().fail();
        function switchTest(i) {
                    result += 4;
        expect(i).toBe(5);
        expect("switch (foo) { bar }").not.toEval();
                break;

                break;
        expect(switchTest(2)).toBe(14);
                case 42:
    test("syntax errors", () => {
        for (; i < 5; ++i) {
            case 3:
                    expect().fail();
        expect(switchTest(4)).toBe(12);
    test("default branch is not taken if more exact branch exists", () => {
describe("errors", () => {
        expect(foo(42)).toBe("return from 'case 42'");

    });
        let i = 0;
        expect(switchTest(1)).toBe(1);
                return;
                    expect().fail();
    test("string concatenation in target", () => {
                    continue;
            switch (i) {
            let result = 0;
    });
                case 1:
    });
                case 0:

                default:
        expect("switch (foo) { default: default: }").not.toEval();
                expect().fail();
            case "3":
                    expect().fail();
            }

                    continue;
        expect(switchTest(3)).toBe(8);
            }
                    break;
            default:

        }

        switch (1 + 2) {
});
            case 1:
                default:
describe("basic switch tests", () => {
                return;
                case 2:

            case 2:
                expect().fail();
            switch (value) {
                default:
                    result += 1;
    });
    test("continue from switch statement", () => {
            }
                    return "return from 'case 42'";
                case 3:
        }
        expect().fail();
        }
    test("return from switch statement", () => {
        expect("switch () { case 1: continue; }").not.toEval();

        }
        expect("switch () {}").not.toEval();
});
                case 0:
                return;
        switch (a + "bar") {
    });
        expect("label: switch () { case 1: break not_the_right_label; }").not.toEval();

            default:
            return result;
            switch (i) {
    test("default", () => {
