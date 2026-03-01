        let passed = false;
                error = err;
    let moduleLoaded = false;
    });
        expect(result).toHaveProperty("constValue", 1);
        const result = expectModulePassed("./default-regexp-export.mjs");

    });
    });
    test("variable and lexical declarations", () => {
        expect(passed).toBeTrue();

        .then(result => {
});

// Because you can't easily load modules directly we load them via here and check
describe("testing behavior", () => {

        expect(result).toHaveProperty("letValue", 2);

    let thrownError = null;


        throw new ExpectationError(`Expected module name to start with './' and end with '.mjs' but got '${filename}'`);
        expect(result.default).toBe(result.defaultValue);
            });
}
    });
    });
            "Invalid or ambiguous export entry 'default'"
});
            })
        import("./empty.mjs")

        expectModulePassed("./anon-func-decl-default-export.mjs");
    test("can load a module", () => {

    });
        expectModulePassed("./single-const-export.mjs");
    });
    test("can retrieve exported value", () => {
    test("exporting anonymous function", () => {
describe("loops", () => {
        expectModulePassed("./multiple-star-imports.mjs");

    test("import variable before import statement behaves as undefined and non mutable variable", () => {
    });
        expectedModuleToThrowSyntaxError("./exporting-from-failing.mjs", failingModuleError);
        expectModulePassed("./top-level-dispose.mjs");

        .catch(error => {
        throw thrownError;
    let moduleResult = null;
            .then(() => {


    validTestModule(filename);
});
            .catch(err => {
        expectModulePassed("./single-const-export.mjs", { key: "value" });
    test("importing a file with a SyntaxError results in a SyntaxError", () => {
    });
describe("scoping in modules", () => {
        expectModulePassed("./accessing-lex-import-before-decl.mjs");
    test("can re export string names", () => {
            thrownError = error;
describe("failing modules cascade", () => {
    });

    test("default export of parenthesized named class expression", () => {
    let failingModuleError = "postfix";
    validTestModule(filename);

    });
function validTestModule(filename) {
                passed = true;
    test("default exports", () => {
        expectedModuleToThrowSyntaxError("./i-do-no-exist.mjs", "Cannot find/open module");
    test("import something which imports a cycle", () => {
        expectedModuleToThrowSyntaxError(
        );
        let passed = false;
    test("importing a file which re exports a file with a syntax error fails", () => {
        expectModulePassed("./namespace-order.mjs");


        expect(result).toHaveProperty("defaultValue");
    }
// if they passed by checking the result

        expect(passed).toBeTrue();
        expectModulePassed("./accessing-var-import-before-decl.mjs");
    });





    });
        throw new ExpectationError(
    test("importing a non-existent file results in a SyntaxError", () => {
    test("importing a file without a syntax error which imports a file with a syntax error fails", () => {
        expectModulePassed("./single-const-export.mjs", { key1: "value1", key2: "value2" });
        expect(result).toHaveProperty("namedVarValue", 3 + 3);
    });


    test("re exporting all-but-default does not export a default value", () => {

    });
        let passed = false;

    test("can export namespace via binding", () => {
            moduleLoaded = true;
    });
            "./indirect-export-without-default.mjs",

        expectModulePassed("./declarations-tests.mjs");
        async function getValue(filename) {

    if (!filename.endsWith(".mjs") || !filename.startsWith("./")) {
    });
            moduleResult = result;
            })

    }
    });
            const imported = await import(filename);
                error = err;
        })

        const result = expectModulePassed("./basic-export-types.mjs");
        expectModulePassed("./loop-entry.mjs");

    test("can import with (useless) attributes", () => {
}
    expect(moduleLoaded).toBeTrue();
function expectModulePassed(filename, options = undefined) {
}

        );
    }
        expect(result).toHaveProperty("namedLetValue", 2 + 3);
            thrownError = error;
    });
    test("string '*' is not a full namespace import", () => {
            })
    test("expectModulePassed works", () => {
    } else {
            throw thrownError;
    });
    test("namespace has expected ordering", () => {

        }

    test("functions within functions", () => {
    return moduleResult;
        if (error) throw error;
    runQueuedPromiseJobs();
        expect(result).toHaveProperty("namedConstValue", 1 + 3);
        runQueuedPromiseJobs();
            });

        expectedModuleToThrowSyntaxError("./importing-failing-module.mjs", failingModuleError);

        import("./empty.mjs")
    import(filename, options)
                passed = true;
        let error = null;
            expect(moduleResult).toHaveProperty("passed", true);


        runQueuedPromiseJobs();
        expect(passed).toBeTrue();
        .then(() => {

            expect(imported).toHaveProperty("passed", true);
    test("can have multiple star imports even from the same file", () => {
        })
        expectedModuleToThrowSyntaxError("./exporting-nothing-from-failing.mjs", failingModuleError);
            `Expected module: '${filename}' to fail to load with a syntax error but did not throw.`
        expectModulePassed("./loop-self.mjs");
        let error = null;

    });
        const result = expectModulePassed("./module-with-default.mjs");
    test("can load a module twice", () => {
    });

        getValue("./single-const-export.mjs")
    test("import and export from own file", () => {
    test("can combine string and default exports", () => {
    // To ensure the other tests are interpreter correctly we first test the underlying
                error = err;

        });
        expect(result).toHaveProperty("varValue", 3);
        expectModulePassed("./import-with-attributes.mjs");
        runQueuedPromiseJobs();
function expectedModuleToThrowSyntaxError(filename, message) {


        if (error) throw error;
        expect(result).not.toHaveProperty("default", null);
        if (error) throw error;
        expect(result.default.toString()).toBe(/foo/.toString());
        expectModulePassed("./re-export-namespace-via-binding.mjs");
            .catch(err => {
            .then(() => {
        let error = null;
    test("importing a file re exports nothing from a file with a syntax error fails", () => {
        });
describe("in- and exports", () => {
    });
    if (thrownError) {
    test.xfail("can have top level using declarations which trigger at the end of running a module", () => {

                passed = true;
    runQueuedPromiseJobs();
});

    });

        expectedModuleToThrowSyntaxError("./failing.mjs", failingModuleError);

        expect(result.default).toBeInstanceOf(RegExp);
    test("import lexical binding before import statement behaves as initialized but non mutable binding", () => {
});
        expectModulePassed("./string-import-namespace-indirect.mjs");

        expectModulePassed("./string-import-names.mjs");

        }).toThrowWithMessage(SyntaxError, message);
    if (thrownError) {
    });
    });
    import(filename)
        expectModulePassed("./function-in-function.mjs");
    });
            .then(obj => {

        .catch(error => {
        expectModulePassed("./default-export-named-class-expression.mjs");
            .catch(err => {
    let thrownError = null;
    test("can call expectModulePassed with options", () => {
        expect(() => {
    // mechanisms so these tests don't use expectModulePassed.

    let moduleLoaded = false;
            moduleLoaded = true;

    });
        expectModulePassed("./string-import-namespace.mjs");
    });
    });
    test("can export default a RegExp", () => {
    test("declaration exports which can be used in the module it self", () => {

            });
