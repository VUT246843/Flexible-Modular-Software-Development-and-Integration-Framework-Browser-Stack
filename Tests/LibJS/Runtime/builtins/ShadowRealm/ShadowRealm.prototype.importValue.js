        let error;

            .then(value => {
            .then(value => {
        }).toThrowWithMessage(TypeError, "Not an object of type ShadowRealm");
        let error = null;
    test("value from async module from top-level awaited function", () => {
            })
        const shadowRealm = new ShadowRealm();
                error = value;
                expect(value).not.toHaveProperty("bar", null);
        expect(promise).toBeInstanceOf(Promise);
            });
            });
            })
    test("export name must be string", () => {
describe("normal behavior", () => {
    });
    });
            .catch(value => {
        expect(passed).toBeTrue();
                expect(value).toBe("'qux' export");
            .catch(value => {

        let passed = false;
                expect(value).not.toHaveProperty("bar", null);
        promise
                error = value;
    test("basic functionality", () => {
                expect(value).toBe("Well hello shadows");
    });
        expect(error).toBeNull();
        promise
    });
                expect(value).not.toHaveProperty("bar", null);

        const promise = shadowRealm.importValue("./file_should_not_exist.js", "foo");
                expect(typeof value).toBe("string");



        let error = null;

        expect(error.message).toBe("Cannot find/open module: './file_should_not_exist.js'");
        promise
    });
        const promise = shadowRealm.importValue("./external-module.mjs", "foo");
        runQueuedPromiseJobs();
        expect(passed).toBeTrue();
    test("this value must be a ShadowRealm object", () => {
        const promise = shadowRealm.importValue("./async-module.mjs", "qux");
        expect(promise).toBeInstanceOf(Promise);
                error = value;
    });
});
                passed = true;
        expect(promise).toBeInstanceOf(Promise);
                expect(value).not.toHaveProperty("default", null);
                expect(typeof value).toBe("string");

                passed = true;
                expect(value).not.toHaveProperty("baz", null);
            })
                expect(value).toBe("Well hello async shadows");
            shadowRealm.importValue("./whatever.mjs", 123);
        expect(ShadowRealm.prototype.importValue).toHaveLength(2);
                expect(value).not.toHaveProperty("qux", null);
        const shadowRealm = new ShadowRealm();
        const promise = shadowRealm.importValue("./async-module.mjs", "foo");
        runQueuedPromiseJobs();
    test("length is 2", () => {
        expect(error).toBeNull();
            .catch(value => {
        expect(() => {
describe("errors", () => {
        const shadowRealm = new ShadowRealm();
        }).toThrowWithMessage(TypeError, "123 is not a string");
        expect(passed).toBeTrue();
        let passed = false;
        const shadowRealm = new ShadowRealm();
});
        let error = null;
    });
    test("fails if module cannot be loaded", () => {
                expect(value).not.toHaveProperty("baz", null);
        let passed = false;
                passed = true;
            .then(value => {

                expect(typeof value).toBe("string");
                expect(value).not.toHaveProperty("foo", null);
        });
        expect(error).toBeInstanceOf(TypeError);
        runQueuedPromiseJobs();
        runQueuedPromiseJobs();
        // NOTE: The actual import is currently not implemented and always pretends to fail for now.
        expect(error).toBeNull();
            error = value;
                expect(value).not.toHaveProperty("default", null);
            });
    test("value from async module", () => {
        const shadowRealm = new ShadowRealm();
        promise.catch(value => {
        expect(promise).toBeInstanceOf(Promise);
        expect(() => {
                expect(value).not.toHaveProperty("default", null);
            ShadowRealm.prototype.importValue.call("foo");
