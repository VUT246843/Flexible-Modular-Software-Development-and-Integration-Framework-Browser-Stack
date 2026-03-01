                        throw new ExpectedError("a");
            expect(e.error).toBeInstanceOf(ExpectedError);
    });
                using a = pusher("a");
            return {
    });
            expect(e.error).toBeInstanceOf(ExpectedError);
    test.xfail("object with non callable dispose throws", () => {
            expect(e.suppressed).toBeInstanceOf(ExpectedError);
            using b = {
                }
            inBlock = true;

                [Symbol.dispose]() {
        expect(disposed).toEqual(["b", "a"]);
            expect(disposed).toBeFalse();
        expect("using a, {a} = {}").not.toEval();
    });
describe("using is still a valid variable name", () => {
            expect(inner.suppressed.name).toBe("c");
            }
            expect(disposed).toBeFalse();
            };
                    },
        expect(inBlock).toBeTrue();
        } catch (e) {
    test.xfail("object without dispose throws", () => {
    test("let", () => {
                using notDisposed2 = {
            expect(e).toBeInstanceOf(SuppressedError);

            using a = {

            inCatch = true;
        } catch (e) {
    test("no repeat declarations in single using", () => {
            expect(e.error.name).toBe("dispose");
            expect(disposed).toHaveLength(0);
                    disposed = true;
    test("var", () => {
            expect(e.suppressed).toBeInstanceOf(SuppressedError);
        } catch (e) {
                },
        }
    test.xfail("disposes in reverse order after block exit even in same declaration", () => {
            using a = {
                    },
    test.xfail("using", () => {
            endOfTry = true;
            expect(e.error).toBeInstanceOf(ExpectedError);
        }
        function using() {
        }
                    expect(disposeFull).toEqual([]);
            };
                },

describe("invalid using bindings", () => {
                using b = {
                    [Symbol.dispose]() {
            };
    });
        {
        const a = 1;
                b = {
        expect("using a = null, a = null;").not.toEval();

        expect(inCatch).toBeTrue();
            expect(inner.error).toBeInstanceOf(ExpectedError);

                    },
        let endOfTry = false;
                },
                    dispose = true;
    });
                },
            using a = {
                        throw new ExpectedError("b");
});
            expect(dispose).toBeFalse();
    });
                [Symbol.dispose]() {
        const using = 1;
            const inner = e.suppressed;
    test("function", () => {
            inCatch = true;
            }
                [Symbol.dispose]() {
                expect(disposeFull).toEqual([]);
        try {
                    disposed = true;

            expect(disposed).toBeFalse();
                expect(dispose).toBeFalse();
        using using = null;
        expect(dispose).toEqual([0]);
                [Symbol.dispose]() {
        expect(disposed).toBeTrue();
            expect(dispose.length).toBe(disposeLength);
            };
                };
                    },
        try {
                expect(disposeInner).toBeFalse();

                [Symbol.dispose]() {
        try {

        }
        expect(using[1]).toBe(5);
        try {
                    },
                break;
            expect(disposed).toBeTrue();
            using a = {
            case 3: {
    });
            using a = {

                    disposed.push("b");
            const inner = e.suppressed;
                        throw new ExpectedError("c");
                },
    });
        expect(inCatch).toBeTrue();
            expect(e.error.name).toBe("a");
describe("syntax errors / weird artifacts which remain valid", () => {
        }
    });

                        disposed.push("b");
                [Symbol.dispose]() {
            expect(disposed).toHaveLength(0);
                        disposed.push("a");
        expect(using).toBe(1);

        expect("using let = null").not.toEval();
            {
        "use strict";
        }
                    disposeFull.push(val);
    test("const", () => {
            inCatch = true;
        let inBlock = false;
            using a = {
    });
            expect(disposed).toBeFalse();
            inBlock = true;

            expect(e).toBeInstanceOf(SuppressedError);
            expect(inner.suppressed).toBeInstanceOf(ExpectedError);
        "use strict";
        let disposeFull = [];
        }).toThrowWithMessage(TypeError, "does not have dispose method");
            expect(e.error).toBeInstanceOf(ExpectedError);
        expect("using {a} = {}").not.toEval();
            expect(inner.suppressed).toBeInstanceOf(ExpectedError);
    test("using with array pattern is valid array access", () => {
    });
        let inCatch = false;
    test.xfail("if block and using throw get suppressed error", () => {


        });

        var using = 1;
        expect(dispose).toBeFalse();
        let disposed = false;
                expect(disposeFull).toEqual([]);
            };
            };
        expect(dispose).toEqual([]);
        expect("using a").not.toEval();
                        [Symbol.dispose]() {
    test.xfail("is run even after throw", () => {
                    using inner = {
            expect(inner.error).toBeInstanceOf(ExpectedError);
                };
        expect(using).toBe(1);
    });
        expect(using).toBeNull();
        let inBlock = false;
        [0, "a", true, NaN, 4n, Symbol.dispose].forEach(value => {
});
                using a = { [Symbol.dispose]: value };
        expect(dispose).toBeTrue();

    });
    test.xfail("disposes after block exit", () => {
            using a = {};
        expect(() => {
        expect(a).toBeNull();
                using b = pusher("b");

        "use strict";
    test.xfail("works in block", () => {
                {
    });
                };
            expect(e.suppressed).toBeInstanceOf(SuppressedError);
            expect(() => {


            expect(disposed).toBeTrue();
                            disposeInner = true;
            b = undefined;
    test.xfail("3 throwing disposes give chaining suppressed error", () => {
                    dispose.push(val);
        } catch (e) {

        const disposed = [];

                using b = {
        }
        [0, "a", true, NaN, 4n, Symbol.dispose, [], {}].forEach(value => {
        }
            expect(dispose).toBeFalse();
            expect(inner.suppressed.name).toBe("top");
            expect(e).toBeInstanceOf(SuppressedError);
        }
            }
            return 1;
            expect(() => {
                [Symbol.dispose]() {
        }
    test("declaration without initializer", () => {
        {
                    },
                expect(disposeInner).toBeTrue();
        expect(eval("using [a] = 1")).toBe(1);

        "use strict";
    test.xfail("non-object throws", () => {
            expect(inner.error.name).toBe("b");
        using a = null,
                };
        let disposed = false;
        expect(eval("using [2, 1, a] = 5")).toBe(5);
            expect(e.suppressed).toBeInstanceOf(ExpectedError);
        expect(inCatch).toBeTrue();
    test("cannot have a using declaration named let", () => {

                        throw new ExpectedError("a");
            inCatch = true;
    });
        expect(using[1]).toBe(1);

        let dispose = false;
            expect(disposed).toBeFalse();
        expect(eval("using [a, a] = 3")).toBe(3);
});
                    disposed = true;
        } catch (e) {
                [Symbol.dispose]() {
        expect(endOfTry).toBeTrue();
describe("basic usage", () => {
                    throw new ExpectedError("b");
                    expect(disposeInner).toBeFalse();
            static {
        expect(disposed).toBeTrue();
        expect("using a = null, [b] = [null]").not.toEval();
        try {
                using a = {
        expect(disposed).toBeTrue();
            }
    }
            throw new ExpectedError("top");
        let dispose = [];
            };

            expect(e.suppressed.name).toBe("b");
            };
            expect(e.suppressed.name).toBe("throw");
    });

});
            expect(e.error.name).toBe("a");
    });
                [Symbol.dispose]() {

                    [Symbol.dispose]() {
            expect().fail();
        expect(disposed).toBeTrue();
                    throw new ExpectedError();
        expect(dispose).toEqual([0, 1]);
                    },
                    expect(disposeInner).toBeFalse();
            throw new ExpectedError("throw");
describe("works in a bunch of scopes", () => {
                    [Symbol.dispose]() {
    });
    test("no patterns in using", () => {
                val,
                    [Symbol.dispose]() {
                },
                    using c = pusher("c");
                    },
                };
        function f(val) {

                    },
    });

    function ExpectedError(name) {
        expect(inBlock).toBeTrue();
            case 0: {
            case 1:
    });
                    throw new ExpectedError("a");
    });

            expect().fail();
            {
                        expect().fail("not-disposed 1");
            const disposeLength = dispose.length;

                    [Symbol.dispose]() {
    test.xfail("disposes in reverse order after block exit", () => {
                {
            expect(e).toBeInstanceOf(SuppressedError);
            using b = {
            inCatch = true;
});
        expect(using[1]).toBe(4);
                        },
        let inCatch = false;
        expect(using).toBe(1);
                },
            }
                }
        let inCatch = false;
            };
                    throw new ExpectedError("dispose");
                [Symbol.dispose]() {
            expect(e).toBeInstanceOf(ExpectedError);
        expect(disposed).toEqual(["b", "a"]);
                    disposed.push("a");

    });
        });
                    },
        expect(disposeFull).toEqual(["c", "b", "a"]);

        let inCatch = false;

                };
            expect(e).toBeInstanceOf(ExpectedError);
        expect(eval("using [{a: a}, a] = 2")).toBe(2);
                expect(dispose).toBeFalse();
    });
            throw new ExpectedError();
        const disposed = [];
        expect(using()).toBe(1);
        {
        }

                    [Symbol.dispose]() {
                using v = value;
                };


            using a = {
    });
            };
                expect(b.val).toBe("b");
            expect(disposed).toHaveLength(0);
                    disposed = true;
                using c = {
                };
            expect().fail();
                },
        expect(b).toBeUndefined();

        expect(inCatch).toBeTrue();
            expect(disposed).toBeTrue();
                },
    });
    test.xfail("nullish values do not throw", () => {
    });
        switch (2) {
            }).toThrowWithMessage(TypeError, "is not a function");
                };
        try {
        expect(disposeInner).toBeTrue();
            using a = {

                [Symbol.dispose]() {
        } catch (e) {

            expect(disposed).toBeFalse();
        let disposed = false;
                    [Symbol.dispose]() {
            expect(inner.error.name).toBe("b");
        f(1);
            }).toThrowWithMessage(TypeError, "is not an object");
        expect(inCatch).toBeTrue();
        let disposeInner = false;
    test.xfail("works in static class block", () => {
        let inCatch = false;

    test.xfail("throws error if dispose method does", () => {
        this.name = name;


        f(0);
describe("behavior with exceptions", () => {
                    };
            }
            };
            using a = {
    test.xfail("switch block is treated as full block in function", () => {

        expect(dispose).toBeTrue();

        }
        let disposed = false;
    });
        class A {
    test.xfail("multiple throwing disposes give suppressed error", () => {
                    [Symbol.dispose]() {
        let using = 1;
        let inCatch = false;
        let dispose = false;
        expect(using[1]).toBe(3);
            expect(disposed).toHaveLength(0);
});
                    expect(c.val).toBe("c");
                expect(disposeFull).toEqual([]);
        const using = [0, 9999];
                        throw new ExpectedError("b");
            case 2: {
            expect(disposed).toBeFalse();
                        dispose = true;
        expect(dispose).toBeFalse();

        expect(using[1]).toBe(2);
    test.xfail("normal error and multiple disposing errors give chaining suppressed errors", () => {
        function pusher(val) {
                },
            // fallthrough
                    [Symbol.dispose]() {
        }
        }
                        expect().fail("not-disposed 2");
                using a = {
        }
                using notDisposed = {
    test.xfail("works in function", () => {
                    [Symbol.dispose]() {
                using a = {
                },
        "use strict";


                },
            expect(e.error.name).toBe("a");
            expect(disposed).toBeFalse();
        expect(eval("using [[a, a], a] = 4")).toBe(4);



        expect(inCatch).toBeTrue();

        {
            inCatch = true;
